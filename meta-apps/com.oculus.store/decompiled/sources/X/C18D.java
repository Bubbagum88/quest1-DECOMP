package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.18D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C18D {
    public static volatile C18J A01 = C18M.A01;
    public static final List A00 = new ArrayList();

    static {
        A01.ALy(5);
        AbstractC25841Lg.A00 = A01;
    }

    public static void A00(String str, String str2) {
        if (A01.ABi(6)) {
            A01.A4D(str, str2);
        }
    }

    public static void A01(String str, String str2) {
        if (A01.ABi(5)) {
            A01.AOE(str, str2);
        }
    }

    public static void A02(String str, String str2) {
        if (A01.ABi(6)) {
            A01.AOb(str, str2);
        }
    }

    public static void A03(String str, String str2, Throwable th) {
        if (A01.ABi(6)) {
            if (str2 == null) {
                str2 = "";
            }
            C18J c18j = A01;
            if (th == null) {
                c18j.A4D(str, str2);
            } else {
                c18j.A4E(str, str2, th);
            }
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        if (A01.ABi(6)) {
            A01.A4E(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Throwable th) {
        if (C18J.A00()) {
            if (str2 == null) {
                str2 = "";
            }
            A01.AOF(str, str2, th);
        }
    }

    public static void A06(String str, String str2, Throwable th) {
        if (C18J.A00()) {
            A01.AOF(str, str2, th);
        }
    }

    public static void A07(String str, String str2, Throwable th) {
        if (C18J.A01(A01)) {
            A01.AOc(str, str2, th);
        }
    }

    public static void A08(String str, String str2, Throwable th) {
        if (C18J.A01(A01)) {
            A01.AOc(str, str2, th);
        }
    }

    public static void A09(String str, String str2, Throwable th, Object... objArr) {
        if (C18J.A01(A01)) {
            A03(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0A(String str, String str2, Throwable th, Object... objArr) {
        if (C18J.A00()) {
            A05(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0B(String str, String str2, Throwable th, Object... objArr) {
        if (C18J.A01(A01)) {
            A07(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0C(String str, String str2, Object... objArr) {
        if (A01.ABi(6)) {
            A00(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0D(String str, String str2, Object... objArr) {
        if (A01.ABi(5)) {
            A01(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
