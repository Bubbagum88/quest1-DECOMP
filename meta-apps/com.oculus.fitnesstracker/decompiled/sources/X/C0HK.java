package X;

/* renamed from: X.0HK, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0HK {
    BEGIN_DRAG,
    END_DRAG,
    SCROLL,
    MOMENTUM_BEGIN,
    MOMENTUM_END;

    public static String getJSEventName(C0HK c0hk) {
        switch (c0hk) {
            case BEGIN_DRAG:
                return "topScrollBeginDrag";
            case END_DRAG:
                return "topScrollEndDrag";
            case SCROLL:
                return "topScroll";
            case MOMENTUM_BEGIN:
                return "topMomentumScrollBegin";
            case MOMENTUM_END:
                return "topMomentumScrollEnd";
            default:
                throw AnonymousClass000.A0E(AnonymousClass000.A0O("Unsupported ScrollEventType: ", c0hk));
        }
    }
}
