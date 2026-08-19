#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

// Swift's try/catch can only catch Swift Errors. Some AVFoundation/CoreAudio
// APIs raise a raw Objective-C NSException instead (e.g. AVAudioPlayer or
// AVAudioFile initializers given a malformed/incompatible file), which Swift
// cannot intercept at all - left uncaught, it terminates the whole process.
// This bridges @try/@catch (which only Objective-C can express) so Swift can
// safely attempt a risky call and get a normal NSError back instead of a
// crash.
@interface ExceptionCatcher : NSObject

+ (BOOL)catchException:(void (^)(void))tryBlock error:(NSError * _Nullable * _Nonnull)error;

@end

NS_ASSUME_NONNULL_END
