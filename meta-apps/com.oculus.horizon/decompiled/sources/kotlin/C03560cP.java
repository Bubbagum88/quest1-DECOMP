package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0cP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03560cP extends C0Vp {
    public C03560cP(long j, boolean z, boolean z2) {
        super(j, z);
        if (z2) {
            X509TrustManager[] x509TrustManagerArr = this.A00;
            x509TrustManagerArr[0] = new C03520cJ((C0Vq) x509TrustManagerArr[0]);
        }
    }
}
