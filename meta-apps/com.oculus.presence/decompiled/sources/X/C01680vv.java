package X;

import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.quicklog.JNIMethodsBridge;

/* renamed from: X.0vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01680vv {
    public static final String[] A00;
    public static final String[] A01;

    static {
        for (int i = 0; i < 10; i++) {
            int i2 = 0;
            do {
                int i3 = 0;
                do {
                    i3++;
                } while (i3 < 10);
                i2++;
            } while (i2 < 10);
        }
        int i4 = 0;
        do {
            i4++;
        } while (i4 < 4000);
        A00 = new String[]{"0", "1", JNIMethodsBridge.INT, JNIMethodsBridge.DOUBLE, JNIMethodsBridge.BOOL, JNIMethodsBridge.STRING_ARRAY, JNIMethodsBridge.INT_ARRAY, JNIMethodsBridge.DOUBLE_ARRAY, JNIMethodsBridge.BOOL_ARRAY, "9", "10"};
        A01 = new String[]{ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL, "-2", "-3", "-4", "-5", "-6", "-7", "-8", "-9", "-10"};
    }
}
