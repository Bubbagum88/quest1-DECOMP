package kotlin;

import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.1ff, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06691ff implements InterfaceC07331kf {
    public Object A00;
    public C06711fl A01;
    public final C1fh A02;
    public final boolean A03;
    public volatile boolean A04;

    private C06661fc A00(C06611fV c06611fV) {
        HostnameVerifier hostnameVerifier;
        C06671fd c06671fd;
        SSLSocketFactory sSLSocketFactory = null;
        if (c06611fV.A03.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL)) {
            C1fh c1fh = this.A02;
            sSLSocketFactory = c1fh.A0C;
            hostnameVerifier = c1fh.A0B;
            c06671fd = c1fh.A0F;
        } else {
            hostnameVerifier = null;
            c06671fd = null;
        }
        String str = c06611fV.A02;
        int i = c06611fV.A00;
        C1fh c1fh2 = this.A02;
        C1nx c1nx = c1fh2.A0J;
        return new C06661fc(str, c1fh2.A04, c1fh2.A05, c1fh2.A09, c1fh2.A06, c1fh2.A0A, hostnameVerifier, sSLSocketFactory, c1fh2.A0E, c06671fd, c1nx, i);
    }

    private boolean A01(IOException iOException, boolean z) throws IOException {
        this.A01.A04(iOException);
        if (!this.A02.A0N || (iOException instanceof ProtocolException)) {
            return false;
        }
        if (iOException instanceof InterruptedIOException) {
            if (!(iOException instanceof SocketTimeoutException) || z) {
                return false;
            }
        } else if (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException)) {
            return false;
        }
        C06711fl c06711fl = this.A01;
        if (c06711fl.A01 == null) {
            C06681fe c06681fe = c06711fl.A09;
            if (c06681fe.A00 >= c06681fe.A02.size() && c06681fe.A01 >= c06681fe.A03.size() && !(!c06681fe.A06.isEmpty())) {
                return false;
            }
        }
        return true;
    }

    public static boolean A02(C06611fV c06611fV, C06781fs c06781fs) {
        C06611fV c06611fV2 = c06781fs.A07.A03;
        return c06611fV2.A02.equals(c06611fV.A02) && c06611fV2.A00 == c06611fV.A00 && c06611fV2.A03.equals(c06611fV.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:116:0x017c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0121  */
    @Override // kotlin.InterfaceC07331kf
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C06781fs A3v(kotlin.InterfaceC06741fo r18) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 440
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06691ff.A3v(X.1fo):X.1fs");
    }

    public C06691ff(C1fh c1fh, boolean z) {
        this.A02 = c1fh;
        this.A03 = z;
    }
}
