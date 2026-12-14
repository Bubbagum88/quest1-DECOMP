package X;

import com.google.android.gms.common.Feature;
import com.oculus.presence.modules.msysinfra.OculusAnalytics;
import java.util.Arrays;

/* renamed from: X.1gO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03681gO {
    public final Feature A00;
    public final C1h4 A01;

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof C03681gO)) {
            return false;
        }
        C03681gO c03681gO = (C03681gO) obj;
        return C1Ye.A00(this.A01, c03681gO.A01) && C1Ye.A00(this.A00, c03681gO.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }

    public final String toString() {
        C1Bs c1Bs = new C1Bs(this);
        c1Bs.A00(this.A01, "key");
        c1Bs.A00(this.A00, OculusAnalytics.FEATURE);
        return c1Bs.toString();
    }
}
