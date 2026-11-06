package X;

import android.util.Log;
import java.nio.Buffer;
import java.security.GeneralSecurityException;

/* renamed from: X.0d4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10410d4 {
    public static IllegalArgumentException A00(String str, int i) {
        return new IllegalArgumentException(A0C(str, i));
    }

    public static IllegalArgumentException A01(String str, String str2) {
        return new IllegalArgumentException(A0G(str, str2));
    }

    public static IllegalArgumentException A02(String str, String str2, int i) {
        return new IllegalArgumentException(A0K(str, str2, i));
    }

    public static IllegalArgumentException A03(String str, String str2, String str3) {
        return new IllegalArgumentException(A0O(str, str2, str3));
    }

    public static IllegalArgumentException A04(Buffer buffer, int i) {
        return new IllegalArgumentException(A0L("Buffer is too small. MinimumSize=", ", but got ", i, buffer.limit()));
    }

    public static IllegalStateException A05(String str, int i) {
        return new IllegalStateException(A0C(str, i));
    }

    public static IllegalStateException A06(String str, String str2) {
        return new IllegalStateException(A0G(str, str2));
    }

    public static IllegalStateException A07(String str, String str2, String str3) {
        return new IllegalStateException(A0O(str, str2, str3));
    }

    public static IndexOutOfBoundsException A08(String str, String str2, int i, int i2) {
        return new IndexOutOfBoundsException(A0L(str, str2, i, i2));
    }

    public static NumberFormatException A09(String str, String str2) {
        return new NumberFormatException(A0G(str, str2));
    }

    public static String A0A(int i, int i2, String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(i);
        sb.append(str);
        sb.append(i2);
        return sb.toString();
    }

    public static String A0B(String str, char c) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(c);
        return sb.toString();
    }

    public static String A0C(String str, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0D(String str, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(i);
        sb.append(str);
        return sb.toString();
    }

    public static String A0E(String str, long j) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(j);
        return sb.toString();
    }

    public static String A0F(String str, Object obj) {
        return A0G(str, obj.toString());
    }

    public static String A0G(String str, String str2) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        return sb.toString();
    }

    public static String A0H(String str, String str2, char c) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(c);
        return sb.toString();
    }

    public static String A0I(String str, String str2, char c) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(c);
        sb.append(str2);
        return sb.toString();
    }

    public static String A0J(String str, String str2, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(i);
        return sb.toString();
    }

    public static String A0K(String str, String str2, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        return sb.toString();
    }

    public static String A0L(String str, String str2, int i, int i2) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        sb.append(i2);
        return sb.toString();
    }

    public static String A0M(String str, String str2, long j) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(j);
        sb.append(str2);
        return sb.toString();
    }

    public static String A0N(String str, String str2, long j, long j2) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(j);
        sb.append(str2);
        sb.append(j2);
        return sb.toString();
    }

    public static String A0O(String str, String str2, String str3) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        return sb.toString();
    }

    public static String A0P(String str, String str2, String str3, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        sb.append(i);
        return sb.toString();
    }

    public static String A0Q(String str, String str2, String str3, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        sb.append(str3);
        return sb.toString();
    }

    public static String A0R(String str, String str2, String str3, int i, int i2) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        sb.append(i2);
        sb.append(str3);
        return sb.toString();
    }

    public static String A0S(String str, String str2, String str3, int i, int i2, int i3) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        sb.append(i2);
        sb.append(str3);
        sb.append(i3);
        return sb.toString();
    }

    public static String A0T(String str, String str2, String str3, long j) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(j);
        sb.append(str2);
        sb.append(str3);
        return sb.toString();
    }

    public static String A0U(String str, String str2, String str3, long j, long j2) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(j);
        sb.append(str2);
        sb.append(j2);
        sb.append(str3);
        return sb.toString();
    }

    public static String A0V(String str, String str2, String str3, String str4) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        sb.append(str4);
        return sb.toString();
    }

    public static String A0W(String str, String str2, String str3, String str4, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        sb.append(str3);
        sb.append(str4);
        return sb.toString();
    }

    public static String A0X(String str, String str2, String str3, String str4, int i) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        sb.append(i);
        sb.append(str4);
        return sb.toString();
    }

    public static String A0Y(String str, String str2, String str3, String str4, String str5) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        sb.append(str4);
        sb.append(str5);
        return sb.toString();
    }

    public static String A0Z(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        sb.append(str4);
        sb.append(str5);
        sb.append(str6);
        return sb.toString();
    }

    public static String A0a(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
        sb.append(str4);
        sb.append(str5);
        sb.append(str6);
        sb.append(str7);
        return sb.toString();
    }

    public static GeneralSecurityException A0b(EnumC48962Wm enumC48962Wm) {
        return new GeneralSecurityException(A0C("Unable to parse OutputPrefixType: ", enumC48962Wm.A01()));
    }

    public static void A0c(String str, int i, String str2) {
        AbstractC06100Pi.A04(str2, A0C(str, i));
    }

    public static void A0d(String str, String str2) {
        AbstractC25841Lg.A06("ReactNative", A0G(str, str2));
    }

    public static void A0e(String str, String str2, String str3) {
        AbstractC06100Pi.A04(str3, A0G(str, str2));
    }

    public static void A0f(String str, String str2, String str3) {
        Log.e(str3, A0G(str, str2));
    }

    public static void A0g(String str, String str2, String str3) {
        Log.w(str3, A0G(str, str2));
    }

    public static void A0h(String str, String str2, String str3, Throwable th) {
        Log.e(str3, A0G(str, str2), th);
    }

    public static void A0i(String str, String str2, StringBuilder sb) {
        sb.append(A0G(str, str2));
    }

    public static void A0j(String str, StringBuilder sb, int i) {
        sb.append(A0C(str, i));
    }

    public static void A0k(String str, StringBuilder sb, long j) {
        sb.append(A0E(str, j));
    }

    public static void A0l(String str, StringBuilder sb, boolean z) {
        StringBuilder sb2 = new StringBuilder();
        sb2.append(str);
        sb2.append(z);
        sb.append(sb2.toString());
    }
}
