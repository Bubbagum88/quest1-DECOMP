package X;

import android.content.Context;
import android.util.TypedValue;
import com.oculus.os.SettingsManager;

/* renamed from: X.0EP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EP {
    public static int A00;
    public static boolean A01;

    public static void A00(Context context) {
        int i;
        int i2 = new SettingsManager().getInt("font_size", 0);
        if (i2 != -1) {
            i = 2;
            if (i2 != 1) {
                if (i2 != 2) {
                    i = 6;
                    if (i2 != 3) {
                        i = 0;
                    }
                } else {
                    i = 4;
                }
            }
        } else {
            i = -2;
        }
        A00 = Math.round(TypedValue.applyDimension(2, i, AnonymousClass001.A06(context)));
        A01 = true;
    }
}
