package X;

import android.content.Context;

/* renamed from: X.0yl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0yl {
    public static float A00 = 0.1f;
    public static float A01 = 0.1f;
    public static float A02 = 1.0f;
    public static float A03 = 1.0f;
    public static boolean A04;

    public static void A00(Context context, C0xK c0xK, String str, String str2, String str3, String str4, String str5, boolean z) {
        C12410yk c12410yk = new C12410yk(context, 1.0f);
        c12410yk.A0A(AnonymousClass001.A09);
        c12410yk.A0F(str);
        c12410yk.A0E(str2);
        c12410yk.A0I(str3);
        c12410yk.A0D(str4);
        c12410yk.A0C(str5);
        c12410yk.A09(Boolean.valueOf(z));
        c12410yk.A0J(c0xK.toString());
        c12410yk.A03();
    }

    public static void A02(Context context, String str, long j, long j2, long j3, boolean z, boolean z2) {
        C12410yk c12410yk = new C12410yk(context, 1.0f);
        c12410yk.A0A(AnonymousClass001.A0H);
        c12410yk.A07(j);
        c12410yk.A06(j2);
        c12410yk.A05(j3);
        c12410yk.A0M(z);
        c12410yk.A0L(z2);
        boolean isEmpty = str.isEmpty();
        if (!isEmpty) {
            c12410yk.A0G(str);
        }
        c12410yk.A03();
        if (A04) {
            C0LX.A08(Long.valueOf(j), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(!isEmpty), "DeviceConfigTelemetryLogger", "Processed configs pushed by service with push id (%d), storage write success (%s), in automation (%s), has errors (%s)");
        }
    }

    public static void A01(Context context, String str) {
        C12410yk A002 = C12410yk.A00(context);
        A002.A0A(AnonymousClass001.A0J);
        A002.A0B(str);
        A002.A03();
        C0LX.A0U("DeviceConfigTelemetryLogger", "onFailure(%s)", str);
    }

    public static void A03(Context context, Throwable th) {
        C12410yk A002 = C12410yk.A00(context);
        A002.A0A(AnonymousClass001.A05);
        A002.A0K(th);
        A002.A03();
        C0LX.A0M("DeviceConfigTelemetryLogger", "threw an exception", th);
    }
}
