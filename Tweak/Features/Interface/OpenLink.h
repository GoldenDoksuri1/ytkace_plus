#import <UIKit/UIKit.h>

// Adds the hold-to-open-a-link gesture to the top bar's search button (once).
void YTKACEAttachOpenLink(UIView *searchButton);
void YTKACEUpdateHomeOpenLinkMenu(UIView *tabItem, BOOL isHome);
BOOL YTKACEIsHomeOpenLinkGesture(UIGestureRecognizer *gesture);
BOOL YTKACEHomeOpenLinkOwnsTouchView(UIView *view);
CGRect YTKACEHomeOpenLinkPopoverAnchor(UIView *tab, UIWindow *window);
UIView *YTKACESelectedTabForHomeOpenLink(UIView *tab);
void YTKACECancelHomeOpenLinkTabSlide(UIView *tab);
UIVisualEffect *YTKACEMakeGlassEffect(BOOL interactive);
BOOL YTKACEOpenRegularVideo(NSString *videoID, UIView *view);
