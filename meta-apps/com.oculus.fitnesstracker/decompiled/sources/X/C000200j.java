package X;

import android.util.Log;
import com.facebook.react.bridge.ModuleHolder;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Map;

/* renamed from: X.00j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000200j {
    public static void A0P(String str, Map.Entry entry) {
        ReactSoftExceptionLogger.logSoftException("NativeModuleRegistry", new C06700g2(A0K(str, ((ModuleHolder) entry.getValue()).mName, "\", className = ", ((ModuleHolder) entry.getValue()).mReactModuleInfo.A00, ").")));
    }

    public static void A0Q(Throwable th) {
        Log.e(AndroidPanelApp.TAG, A0E("Received Invalid response: ", th.getMessage()));
    }

    public static C0QY A00(String str, String str2) {
        return new C0QY(A0E(str, str2));
    }

    public static C0QY A01(String str, String str2, int i) {
        return new C0QY(A07(i, str, str2));
    }

    public static C0OJ A02(String str, int i) {
        return new C0OJ(A0C(str, i));
    }

    public static C0OJ A03(String str, String str2, int i) {
        return new C0OJ(A07(i, str, str2));
    }

    public static C0LC A04(String str, String str2, String str3) {
        return new C0LC(A0H(str, str2, str3));
    }

    public static IllegalArgumentException A05(String str, String str2) {
        return new IllegalArgumentException(A0E(str, str2));
    }

    public static RuntimeException A06(String str, String str2) {
        return new RuntimeException(A0E(str, str2));
    }

    public static String A07(int i, String str, String str2) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(i);
        return AnonymousClass000.A0P(str2, A0g);
    }

    public static String A08(int i, String str, String str2) {
        return AnonymousClass000.A0Q(str2, AnonymousClass000.A0g(str), i);
    }

    public static String A09(int i, String str, String str2, String str3) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(i);
        A0g.append(str2);
        return AnonymousClass000.A0P(str3, A0g);
    }

    public static String A0A(Class cls, String str, String str2, String str3) {
        return A0J(str, str2, str3, cls.getName());
    }

    public static String A0B(String str, double d) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(d);
        return A0g.toString();
    }

    public static String A0C(String str, int i) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(i);
        return A0g.toString();
    }

    public static String A0D(String str, long j) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(j);
        return A0g.toString();
    }

    public static String A0E(String str, String str2) {
        return AnonymousClass000.A0P(str2, AnonymousClass000.A0g(str));
    }

    public static String A0F(String str, String str2, char c) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(c);
        return AnonymousClass000.A0P(str2, A0g);
    }

    public static String A0G(String str, String str2, int i, int i2) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(i);
        return AnonymousClass000.A0Q(str2, A0g, i2);
    }

    public static String A0H(String str, String str2, String str3) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(str2);
        return AnonymousClass000.A0P(str3, A0g);
    }

    public static String A0I(String str, String str2, String str3, int i, int i2) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(i);
        A0g.append(str2);
        A0g.append(i2);
        return AnonymousClass000.A0P(str3, A0g);
    }

    public static String A0J(String str, String str2, String str3, String str4) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(str2);
        A0g.append(str3);
        return AnonymousClass000.A0P(str4, A0g);
    }

    public static String A0K(String str, String str2, String str3, String str4, String str5) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(str2);
        A0g.append(str3);
        A0g.append(str4);
        return AnonymousClass000.A0P(str5, A0g);
    }

    public static String A0L(String str, String str2, String str3, String str4, String str5, String str6) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(str2);
        A0g.append(str3);
        A0g.append(str4);
        A0g.append(str5);
        return AnonymousClass000.A0P(str6, A0g);
    }

    public static String A0M(String str, String str2, String str3, Throwable th) {
        return A0J(str, str2, str3, th.getMessage());
    }

    public static String A0N(String str, Throwable th) {
        return A0E(str, th.getMessage());
    }

    public static String A0O(String str, boolean z) {
        StringBuilder A0g = AnonymousClass000.A0g(str);
        A0g.append(z);
        return A0g.toString();
    }
}
