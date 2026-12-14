package X;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.xplat.fbglog.FbGlog;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0H2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H2 {
    public static volatile C0GG A01 = C0EK.A01;
    public static final List A00 = AnonymousClass000.A0i();

    static {
        A01.A7f(5);
        C0GF.A00 = A01;
    }

    public static synchronized void A00(int i) {
        synchronized (C0H2.class) {
            A01.A7f(i);
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                it.next();
                FbGlog.setLogLevel(i);
            }
        }
    }

    public static void A01(String str, String str2) {
        if (C0GG.A00(A01)) {
            A01.A2C(str, str2);
        }
    }

    public static void A02(String str, String str2) {
        if (A01.A4j(5)) {
            A01.A8X(str, str2);
        }
    }

    public static void A03(String str, String str2, Throwable th) {
        if (C0GG.A00(A01)) {
            A01.A2D(str, str2, th);
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        if (C0GG.A00(A01)) {
            A01.A2D(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Throwable th) {
        if (A01.A4j(5)) {
            A01.A8Y(str, str2, th);
        }
    }

    public static void A06(String str, String str2, Throwable th) {
        if (C0GG.A00(A01)) {
            A01.A8e(str, str2, th);
        }
    }

    public static void A07(String str, String str2, Throwable th, Object... objArr) {
        if (C0GG.A00(A01)) {
            A03(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A08(String str, String str2, Object... objArr) {
        if (C0GG.A00(A01)) {
            A01(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A09(String str, String str2, Object... objArr) {
        if (A01.A4j(5)) {
            A02(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
