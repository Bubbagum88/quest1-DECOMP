package kotlin;

import android.util.Base64;
import android.util.Log;
import java.io.File;

/* renamed from: X.03x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003303x {
    public static String A0G(byte[] bArr) {
        return A09("/tmp/", "/", Base64.encodeToString(bArr, 0));
    }

    public static void A0H(Object obj, String str, String str2) {
        ((C0Rd) obj).log(A0B("[", str, "] ", str2));
    }

    public static void A0I(File[] fileArr, int i) {
        File file = fileArr[i];
        Log.i("MultiDex", "Trying to delete old file " + file.getPath() + " of size " + file.length());
        if (file.delete()) {
            Log.i("MultiDex", A02("Deleted old file ", file.getPath()));
        } else {
            Log.w("MultiDex", A02("Failed to delete old file ", file.getPath()));
        }
    }

    public static String A00(int i, String str) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(i);
        return sbA0e.toString();
    }

    public static String A01(long j, String str) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(j);
        return sbA0e.toString();
    }

    public static String A02(String str, String str2) {
        return AnonymousClass000.A0U(str2, AnonymousClass000.A0e(str));
    }

    public static String A03(String str, String str2, char c) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(str2);
        return AnonymousClass000.A0Y(sbA0e, c);
    }

    public static String A04(String str, String str2, char c) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(c);
        return AnonymousClass000.A0U(str2, sbA0e);
    }

    public static String A05(String str, String str2, int i) {
        return AnonymousClass000.A0V(str2, AnonymousClass000.A0e(str), i);
    }

    public static String A06(String str, String str2, int i) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(i);
        return AnonymousClass000.A0U(str2, sbA0e);
    }

    public static String A07(String str, String str2, int i, int i2) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(i);
        return AnonymousClass000.A0V(str2, sbA0e, i2);
    }

    public static String A08(String str, String str2, long j) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(j);
        return AnonymousClass000.A0U(str2, sbA0e);
    }

    public static String A09(String str, String str2, String str3) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(str2);
        return AnonymousClass000.A0U(str3, sbA0e);
    }

    public static String A0A(String str, String str2, String str3, int i, int i2) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(i);
        sbA0e.append(str2);
        sbA0e.append(i2);
        return AnonymousClass000.A0U(str3, sbA0e);
    }

    public static String A0B(String str, String str2, String str3, String str4) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(str2);
        sbA0e.append(str3);
        return AnonymousClass000.A0U(str4, sbA0e);
    }

    public static String A0C(String str, String str2, String str3, String str4, char c) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        AnonymousClass002.A00(str2, str3, str4, sbA0e);
        return AnonymousClass000.A0Y(sbA0e, c);
    }

    public static String A0D(String str, String str2, String str3, String str4, String str5) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        AnonymousClass002.A00(str2, str3, str4, sbA0e);
        return AnonymousClass000.A0U(str5, sbA0e);
    }

    public static String A0E(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        AnonymousClass002.A00(str2, str3, str4, sbA0e);
        sbA0e.append(str5);
        return AnonymousClass000.A0U(str6, sbA0e);
    }

    public static String A0F(String str, boolean z) {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append(z);
        return sbA0e.toString();
    }
}
