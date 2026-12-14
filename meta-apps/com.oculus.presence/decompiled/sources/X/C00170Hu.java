package X;

import androidx.fragment.app.Fragment;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.errorreporting.lacrima.mixer.ReportType;

/* renamed from: X.0Hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00170Hu {
    public static Fragment.InstantiationException A00(Exception exc, String str, String str2) {
        return new Fragment.InstantiationException(A0B("Unable to instantiate fragment ", str, str2), exc);
    }

    public static IllegalArgumentException A01(int i) {
        return new IllegalArgumentException(A09("Requested element count ", " is less than zero.", i));
    }

    public static IndexOutOfBoundsException A02(int i, int i2) {
        return new IndexOutOfBoundsException(A0A("toIndex: ", ", size: ", i, i2));
    }

    public static void A0I(CollectorDataMap collectorDataMap, ReportFieldString reportFieldString, ReportType reportType, String str) {
        collectorDataMap.put(reportFieldString, A0B(ReportAssembler.LOG_TYPE_PREFIX, str, reportType.getName()));
    }

    public static String A03(String str, char c, String str2) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(c);
        return AnonymousClass000.A0k(str2, A0n);
    }

    public static String A04(String str, char c, String str2) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(str2);
        return AnonymousClass000.A0l(A0n, c);
    }

    public static String A05(String str, int i) {
        return AnonymousClass003.A0S(AnonymousClass000.A0n(str), i);
    }

    public static String A06(String str, int i, char c) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(i);
        return AnonymousClass000.A0l(A0n, c);
    }

    public static String A07(String str, long j) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(j);
        return A0n.toString();
    }

    public static String A08(String str, String str2) {
        return AnonymousClass000.A0k(str2, AnonymousClass000.A0n(str));
    }

    public static String A09(String str, String str2, int i) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(i);
        return AnonymousClass000.A0k(str2, A0n);
    }

    public static String A0A(String str, String str2, int i, int i2) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(i);
        return AnonymousClass001.A0x(str2, A0n, i2);
    }

    public static String A0B(String str, String str2, String str3) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(str2);
        return AnonymousClass000.A0k(str3, A0n);
    }

    public static String A0C(String str, String str2, String str3, int i, int i2) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(i);
        A0n.append(str2);
        A0n.append(i2);
        return AnonymousClass000.A0k(str3, A0n);
    }

    public static String A0D(String str, String str2, String str3, String str4) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(str2);
        A0n.append(str3);
        return AnonymousClass000.A0k(str4, A0n);
    }

    public static String A0E(String str, String str2, String str3, String str4, String str5) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        AnonymousClass004.A01(str2, str3, str4, A0n);
        return AnonymousClass000.A0k(str5, A0n);
    }

    public static String A0F(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        AnonymousClass004.A01(str2, str3, str4, A0n);
        A0n.append(str5);
        return AnonymousClass000.A0k(str6, A0n);
    }

    public static String A0G(String str, Throwable th) {
        return A08(str, th.getMessage());
    }

    public static String A0H(String str, boolean z) {
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(z);
        return A0n.toString();
    }
}
