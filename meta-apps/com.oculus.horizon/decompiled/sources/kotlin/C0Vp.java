package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Vp, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Vp {
    public final X509TrustManager[] A00;

    public C0Vp(long j) {
        C0jL c0jL;
        X509TrustManager c0Vs;
        X509TrustManager[] x509TrustManagerArr = new X509TrustManager[1];
        this.A00 = x509TrustManagerArr;
        if (Build.VERSION.SDK_INT >= 24) {
            c0Vs = new C03620cW(j);
        } else {
            synchronized (C0jL.class) {
                c0jL = C0jL.A02;
                if (c0jL == null) {
                    c0jL = new C0jL();
                    C0jL.A02 = c0jL;
                }
            }
            c0Vs = new C0Vs(c0jL, j);
        }
        x509TrustManagerArr[0] = c0Vs;
    }

    public C0Vp(long j, boolean z) {
        X509TrustManager c03580cR;
        X509TrustManager[] x509TrustManagerArr = new X509TrustManager[1];
        this.A00 = x509TrustManagerArr;
        if (z && Build.VERSION.SDK_INT >= 24) {
            c03580cR = new C03620cW(j);
        } else {
            c03580cR = new C03580cR(null, j);
        }
        x509TrustManagerArr[0] = c03580cR;
    }
}
