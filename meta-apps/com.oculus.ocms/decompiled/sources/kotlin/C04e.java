package kotlin;

import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager;
import com.squareup.okhttp.internal.DiskLruCache;

/* renamed from: X.04e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04e {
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
        A00 = new String[]{SettingsManager.DEFAULT_HW_DEVICE_ID, DiskLruCache.VERSION_1, "2", "3", "4", "5", "6", "7", "8", "9", "10"};
        A01 = new String[]{ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL, "-2", "-3", "-4", "-5", "-6", "-7", "-8", "-9", "-10"};
    }
}
