package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11092nF {
    public static AbstractC11092nF A00;

    public final void A03(String tag, String message, Throwable... throwables) {
        if (throwables.length >= 1) {
            Log.e(tag, message, throwables[0]);
        } else {
            Log.e(tag, message);
        }
    }

    public final void A04(String tag, String message, Throwable... throwables) {
        if (throwables.length >= 1) {
            Log.w(tag, message, throwables[0]);
        } else {
            Log.w(tag, message);
        }
    }

    public static synchronized AbstractC11092nF A00() {
        AbstractC11092nF abstractC11092nF;
        synchronized (AbstractC11092nF.class) {
            abstractC11092nF = A00;
            if (abstractC11092nF == null) {
                abstractC11092nF = new C2ns();
                A00 = abstractC11092nF;
            }
        }
        return abstractC11092nF;
    }

    public static String A01(@NonNull String tag) {
        int length = tag.length();
        StringBuilder A06 = AnonymousClass002.A06(23);
        A06.append("WM-");
        if (length >= 20) {
            tag = C1Gf.A0P(tag, 20);
        }
        return AnonymousClass001.A0Z(tag, A06);
    }

    public static void A02(AbstractC11092nF abstractC11092nF, String str, String str2, Throwable th) {
        abstractC11092nF.A03(str, str2, th);
    }
}
