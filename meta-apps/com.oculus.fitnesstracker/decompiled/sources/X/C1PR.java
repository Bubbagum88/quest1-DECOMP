package X;

import com.oculus.fitnesstracker.healthtech.HealthtechSDK;

/* renamed from: X.1PR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PR {
    public static void A00(C1Sa c1Sa, AnonymousClass045 anonymousClass045, Throwable th) {
        C1S8 c1s8 = new C1S8(c1Sa, th);
        C0H2.A07("OculusHealthtechClient", "Healthtech Error: %s %s", c1s8, c1s8.error.name(), c1s8.getMessage());
        HealthtechSDK.AnonymousClass1 anonymousClass1 = (HealthtechSDK.AnonymousClass1) C1AB.A00.get();
        if (anonymousClass1 != null) {
            anonymousClass1.onError("OculusHealthtechClient", c1s8.error, c1s8);
        }
        anonymousClass045.setException(c1s8);
    }
}
