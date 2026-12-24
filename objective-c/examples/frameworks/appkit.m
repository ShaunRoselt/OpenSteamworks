#import <AppKit/AppKit.h>
#include "../../../c/examples/frameworks/lessons.h"

int main(void) {
    @autoreleasepool {
        NSApplication *app = NSApplication.sharedApplication;
        [app setActivationPolicy:NSApplicationActivationPolicyRegular];
        char result[4096];
        steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), result, sizeof result);
        NSAlert *alert = [NSAlert new];
        alert.messageText = @"OpenSteamworks";
        alert.informativeText = [NSString stringWithUTF8String:result] ?: @"Invalid UTF-8";
        [alert runModal];
    }
    return 0;
}
