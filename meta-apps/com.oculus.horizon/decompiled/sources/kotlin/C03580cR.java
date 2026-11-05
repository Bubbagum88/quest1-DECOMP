package kotlin;

import android.annotation.TargetApi;
import android.net.http.X509TrustManagerExtensions;
import com.facebook.infer.annotation.Nullsafe;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import javax.annotation.Nullable;

@TargetApi(17)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0cR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03580cR extends C0Vs implements C0Vq {
    public final X509TrustManagerExtensions A00;

    @Override // kotlin.C0Vq
    public final void A1h(String str, String str2, X509Certificate[] x509CertificateArr) throws CertificateException {
        A01(this.A00.checkServerTrusted(x509CertificateArr, str, str2));
    }

    public C03580cR(C0jL c0jL, @Nullable long j) {
        super(c0jL, j);
        this.A00 = new X509TrustManagerExtensions(this.A02);
    }
}
