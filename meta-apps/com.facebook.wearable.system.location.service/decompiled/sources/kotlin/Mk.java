package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Mk {
    public static float A00 = 0.1f;
    public static float A01 = 0.1f;
    public static float A02 = 1.0f;
    public static float A03 = 1.0f;

    public static Mm A00(Context context) {
        return new Mm(context, A02);
    }

    public static void A02(Context context, String str) {
        Mm mm = new Mm(context, A02);
        mm.A08(AnonymousClass02.A05);
        mm.A09(str);
        mm.A01();
        C0132Jh.A01("DeviceConfigTelemetryLogger", str);
    }

    public static void A04(Context context, Throwable th) {
        Mm A002 = A00(context);
        A002.A08(AnonymousClass02.A05);
        A002.A0I(th);
        A002.A01();
        C0132Jh.A03("DeviceConfigTelemetryLogger", "threw an exception", th);
    }

    public static void A01(Context context, AE ae, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, String str5, boolean z) {
        Mm mm = new Mm(context, 1.0f);
        mm.A08(AnonymousClass02.A09);
        mm.A0D(str);
        mm.A0C(str2);
        mm.A0G(str3);
        mm.A0B(str4);
        mm.A0A(str5);
        mm.A07(Boolean.valueOf(z));
        mm.A0H(ae.toString());
        mm.A01();
    }

    public static void A03(Context context, String str, long j, long j2, long j3, boolean z, boolean z2) {
        Mm mm = new Mm(context, 1.0f);
        mm.A08(AnonymousClass02.A0D);
        mm.A05(j);
        mm.A04(j2);
        mm.A03(j3);
        mm.A0K(z);
        mm.A0J(z2);
        if (!str.isEmpty()) {
            mm.A0E(str);
        }
        mm.A01();
    }
}
