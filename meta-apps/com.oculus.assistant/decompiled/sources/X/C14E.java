package X;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.14E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14E implements C15T {
    public Object A00;
    public C14I A01;
    public final C14H A02;
    public final boolean A03;
    public volatile boolean A04;

    private C132913o A00(C132713m c132713m) {
        HostnameVerifier hostnameVerifier;
        C13N c13n;
        SSLSocketFactory sSLSocketFactory = null;
        if (c132713m.A03.equals("https")) {
            C14H c14h = this.A02;
            sSLSocketFactory = c14h.A0B;
            hostnameVerifier = c14h.A0A;
            c13n = c14h.A0E;
        } else {
            hostnameVerifier = null;
            c13n = null;
        }
        String str = c132713m.A02;
        int i = c132713m.A00;
        C14H c14h2 = this.A02;
        C15W c15w = c14h2.A0I;
        return new C132913o(str, c14h2.A04, c14h2.A08, c14h2.A05, c14h2.A09, hostnameVerifier, sSLSocketFactory, c14h2.A0D, c13n, c15w, i);
    }

    private boolean A01(IOException iOException, boolean z) {
        this.A01.A04(iOException);
        if (!this.A02.A0L || (iOException instanceof ProtocolException)) {
            return false;
        }
        if (iOException instanceof InterruptedIOException) {
            if (!(iOException instanceof SocketTimeoutException) || z) {
                return false;
            }
        } else if (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException)) {
            return false;
        }
        C14I c14i = this.A01;
        if (c14i.A01 == null) {
            C14L c14l = c14i.A09;
            if (c14l.A00 >= c14l.A02.size() && c14l.A01 >= c14l.A03.size() && !(!c14l.A06.isEmpty())) {
                return false;
            }
        }
        return true;
    }

    public static boolean A02(C132713m c132713m, C14Y c14y) {
        C132713m c132713m2 = c14y.A07.A03;
        return c132713m2.A02.equals(c132713m.A02) && c132713m2.A00 == c132713m.A00 && c132713m2.A03.equals(c132713m.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00b9  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x006f A[SYNTHETIC] */
    @Override // X.C15T
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C14Y A3b(X.C134314e r16) {
        /*
            Method dump skipped, instructions count: 434
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14E.A3b(X.14e):X.14Y");
    }

    public C14E(C14H c14h, boolean z) {
        this.A02 = c14h;
        this.A03 = z;
    }
}
