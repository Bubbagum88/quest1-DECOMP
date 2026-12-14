package android.app;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum AppTransitionReasonEnum implements Internal.EnumLite {
    APP_TRANSITION_REASON_UNKNOWN(0),
    APP_TRANSITION_SPLASH_SCREEN(1),
    APP_TRANSITION_WINDOWS_DRAWN(2),
    APP_TRANSITION_TIMEOUT(3),
    APP_TRANSITION_SNAPSHOT(4),
    APP_TRANSITION_RECENTS_ANIM(5);

    private static final Internal.EnumLiteMap<AppTransitionReasonEnum> internalValueMap = new Internal.EnumLiteMap<AppTransitionReasonEnum>() { // from class: android.app.AppTransitionReasonEnum.1
    };
    private final int value;

    public static AppTransitionReasonEnum forNumber(int i) {
        if (i == 0) {
            return APP_TRANSITION_REASON_UNKNOWN;
        }
        if (i == 1) {
            return APP_TRANSITION_SPLASH_SCREEN;
        }
        if (i == 2) {
            return APP_TRANSITION_WINDOWS_DRAWN;
        }
        if (i == 3) {
            return APP_TRANSITION_TIMEOUT;
        }
        if (i == 4) {
            return APP_TRANSITION_SNAPSHOT;
        }
        if (i != 5) {
            return null;
        }
        return APP_TRANSITION_RECENTS_ANIM;
    }

    AppTransitionReasonEnum(int i) {
        this.value = i;
    }
}
