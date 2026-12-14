package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Qs {
    public final X509TrustManager[] A00;

    public Qs(long j) {
        this.A00 = new X509TrustManager[]{new G1(j)};
    }
}
