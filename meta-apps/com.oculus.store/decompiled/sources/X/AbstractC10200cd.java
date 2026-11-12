package X;

import android.content.Context;
import android.telephony.TelephonyManager;

/* renamed from: X.0cd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10200cd {
    public static void A00(Context context, C10160cZ c10160cZ) {
        try {
            TelephonyManager telephonyManager = (TelephonyManager) context.getSystemService("phone");
            telephonyManager.getClass();
            C10240ch c10240ch = new C10240ch(c10160cZ);
            telephonyManager.registerTelephonyCallback(c10160cZ.A04, c10240ch);
            telephonyManager.unregisterTelephonyCallback(c10240ch);
        } catch (RuntimeException unused) {
            C10160cZ.A03(c10160cZ, 5);
        }
    }
}
