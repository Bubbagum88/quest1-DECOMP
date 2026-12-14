package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocketFactory;

/* loaded from: classes2.dex */
public final class Ye implements ZU {
    public Object A00;
    public Yf A01;
    public final Yq A02;
    public final boolean A03;
    public volatile boolean A04;

    private YU A00(aO aOVar) {
        HostnameVerifier hostnameVerifier;
        YT yt;
        SSLSocketFactory sSLSocketFactory = null;
        if (aOVar.A03.equals("https")) {
            Yq yq = this.A02;
            sSLSocketFactory = yq.A0C;
            hostnameVerifier = yq.A0B;
            yt = yq.A0F;
        } else {
            hostnameVerifier = null;
            yt = null;
        }
        String str = aOVar.A02;
        int i = aOVar.A00;
        Yq yq2 = this.A02;
        InterfaceC0134Zg interfaceC0134Zg = yq2.A0J;
        return new YU(str, yq2.A04, yq2.A05, yq2.A09, yq2.A06, yq2.A0A, hostnameVerifier, sSLSocketFactory, yq2.A0E, yt, interfaceC0134Zg, i);
    }

    private boolean A01(IOException iOException, boolean z) {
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
        Yf yf = this.A01;
        if (yf.A01 == null) {
            Xq xq = yf.A08;
            if (xq.A00 >= xq.A02.size() && xq.A01 >= xq.A03.size() && !(!xq.A06.isEmpty())) {
                return false;
            }
        }
        return true;
    }

    public static boolean A02(aO aOVar, Yo yo) {
        aO aOVar2 = yo.A07.A03;
        return aOVar2.A02.equals(aOVar.A02) && aOVar2.A00 == aOVar.A00 && aOVar2.A03.equals(aOVar.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x006e A[SYNTHETIC] */
    @Override // kotlin.ZU
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.Yo A1X(kotlin.Yk r18) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 424
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Ye.A1X(X.Yk):X.Yo");
    }

    public Ye(Yq yq, boolean z) {
        this.A02 = yq;
        this.A03 = z;
    }
}
