#import "ExceptionCatcher.h"

@implementation ExceptionCatcher

+ (BOOL)catchException:(void (^)(void))tryBlock error:(NSError * _Nullable * _Nonnull)error {
    @try {
        tryBlock();
        return YES;
    }
    @catch (NSException *exception) {
        *error = [NSError errorWithDomain:exception.name
                                      code:0
                                  userInfo:@{
                                      NSLocalizedDescriptionKey: exception.reason ?: @"Unknown native audio exception"
                                  }];
        return NO;
    }
}

@end
