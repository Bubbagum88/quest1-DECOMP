package kotlin;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07141gi {
    public final X509TrustManager[] A00;

    public C07141gi(long j, boolean z) {
        X509TrustManager[] x509TrustManagerArr = new X509TrustManager[1];
        this.A00 = x509TrustManagerArr;
        x509TrustManagerArr[0] = Build.VERSION.SDK_INT >= 24 ? new C07111gd(j) : new C07211gx(null, j);
    }

    public C07141gi(long j) {
        C07061gT c07061gT;
        X509TrustManager c06591fS;
        X509TrustManager[] x509TrustManagerArr = new X509TrustManager[1];
        this.A00 = x509TrustManagerArr;
        if (Build.VERSION.SDK_INT >= 24) {
            c06591fS = new C07111gd(j);
        } else {
            synchronized (C07061gT.class) {
                c07061gT = C07061gT.A02;
                if (c07061gT == null) {
                    c07061gT = new C07061gT();
                    C07061gT.A02 = c07061gT;
                }
            }
            c06591fS = new C06591fS(c07061gT, j);
        }
        x509TrustManagerArr[0] = c06591fS;
    }
}
