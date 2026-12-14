package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Ki, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ki {
    public static volatile C0Jb A01 = C0XK.A01;
    public static final List A00 = AnonymousClass000.A0v();

    static {
        A01.A63(5);
        C00200Ja.A00 = A01;
    }

    public static synchronized void A00(int i) {
        synchronized (C0Ki.class) {
            A01.A63(i);
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                ((C0Kj) it.next()).A4F(i);
            }
        }
    }

    public static void A02(String str, String str2) {
        if (A01.A3e(5)) {
            A01.A6w(str, str2);
        }
    }

    public static void A06(String str, String str2, Throwable th) {
        if (A01.A3e(5)) {
            A01.A6x(str, str2, th);
        }
    }

    public static void A07(String str, String str2, Throwable th) {
        if (A01.A3e(5)) {
            A01.A6x(str, str2, th);
        }
    }

    public static void A0A(String str, String str2, Throwable th, Object... objArr) {
        if (A01.A3e(5)) {
            A06(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0C(String str, String str2, Object... objArr) {
        if (A01.A3e(5)) {
            A02(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A01(String str, String str2) {
        if (C0Jb.A00()) {
            A01.A1l(str, str2);
        }
    }

    public static void A03(String str, String str2) {
        if (C0Jb.A00()) {
            A01.A75(str, str2);
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        if (C0Jb.A00()) {
            A01.A1m(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Throwable th) {
        if (C0Jb.A00()) {
            A01.A1m(str, str2, th);
        }
    }

    public static void A08(String str, String str2, Throwable th) {
        if (C0Jb.A00()) {
            A01.A76(str, str2, th);
        }
    }

    public static void A09(String str, String str2, Throwable th, Object... objArr) {
        if (C0Jb.A00()) {
            A04(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0B(String str, String str2, Object... objArr) {
        if (C0Jb.A00()) {
            A01(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
