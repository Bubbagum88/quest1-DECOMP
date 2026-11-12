package X;

import com.facebook.yoga.YogaLogLevel;

/* renamed from: X.2Kw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46432Kw {
    public final YogaLogLevel fromInt(int i) {
        if (i == 0) {
            return YogaLogLevel.ERROR;
        }
        if (i == 1) {
            return YogaLogLevel.WARN;
        }
        if (i == 2) {
            return YogaLogLevel.INFO;
        }
        if (i == 3) {
            return YogaLogLevel.DEBUG;
        }
        if (i == 4) {
            return YogaLogLevel.VERBOSE;
        }
        if (i == 5) {
            return YogaLogLevel.FATAL;
        }
        throw AbstractC10410d4.A00("Unknown enum value: ", i);
    }
}
