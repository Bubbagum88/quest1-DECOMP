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

/* renamed from: X.0ZC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZC implements InterfaceC00920pm {
    public Object A00;
    public C00810pK A01;
    public final C0ZP A02;
    public final boolean A03;
    public volatile boolean A04;

    private C0qA A00(C00930pn c00930pn) {
        HostnameVerifier hostnameVerifier;
        C0q3 c0q3;
        SSLSocketFactory sSLSocketFactory = null;
        if (c00930pn.A03.equals("https")) {
            C0ZP c0zp = this.A02;
            sSLSocketFactory = c0zp.A0A;
            hostnameVerifier = c0zp.A09;
            c0q3 = c0zp.A0D;
        } else {
            hostnameVerifier = null;
            c0q3 = null;
        }
        String str = c00930pn.A02;
        int i = c00930pn.A00;
        C0ZP c0zp2 = this.A02;
        InterfaceC00970pu interfaceC00970pu = c0zp2.A0H;
        return new C0qA(str, c0zp2.A03, c0zp2.A07, c0zp2.A04, c0zp2.A08, hostnameVerifier, sSLSocketFactory, c0zp2.A0C, c0q3, interfaceC00970pu, i);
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
        C00810pK c00810pK = this.A01;
        if (c00810pK.A01 == null) {
            C0pM c0pM = c00810pK.A08;
            if (c0pM.A00 >= c0pM.A02.size() && c0pM.A01 >= c0pM.A03.size() && !(!c0pM.A06.isEmpty())) {
                return false;
            }
        }
        return true;
    }

    public static boolean A02(C00930pn c00930pn, C0pe c0pe) {
        C00930pn c00930pn2 = c0pe.A07.A03;
        return c00930pn2.A02.equals(c00930pn.A02) && c00930pn2.A00 == c00930pn.A00 && c00930pn2.A03.equals(c00930pn.A03);
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x006d, code lost:
    
        if (r21.A03 != false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x006f, code lost:
    
        r21.A01.A03();
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0074, code lost:
    
        return r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x01b8, code lost:
    
        r0 = "method.length() == 0";
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x015b, code lost:
    
        r0 = X.C00170Hu.A0B("method ", r13, r0);
     */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00f8  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x006b A[SYNTHETIC] */
    @Override // X.InterfaceC00920pm
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0pe A3X(X.C0ZE r22) {
        /*
            Method dump skipped, instructions count: 486
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZC.A3X(X.0ZE):X.0pe");
    }

    public C0ZC(C0ZP c0zp, boolean z) {
        this.A02 = c0zp;
        this.A03 = z;
    }
}
