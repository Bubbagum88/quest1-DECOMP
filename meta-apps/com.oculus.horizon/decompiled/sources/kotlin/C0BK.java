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

/* renamed from: X.0BK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BK implements InterfaceC04590f5 {
    public Object A00;
    public C04720fb A01;
    public final C0BX A02;
    public final boolean A03;
    public volatile boolean A04;

    private C04180eG A00(C0f3 c0f3) {
        HostnameVerifier hostnameVerifier;
        C0eY c0eY;
        SSLSocketFactory sSLSocketFactory = null;
        if (c0f3.A03.equals("https")) {
            C0BX c0bx = this.A02;
            sSLSocketFactory = c0bx.A0C;
            hostnameVerifier = c0bx.A0B;
            c0eY = c0bx.A0F;
        } else {
            hostnameVerifier = null;
            c0eY = null;
        }
        String str = c0f3.A02;
        int i = c0f3.A00;
        C0BX c0bx2 = this.A02;
        InterfaceC04420ei interfaceC04420ei = c0bx2.A0J;
        return new C04180eG(str, c0bx2.A04, c0bx2.A05, c0bx2.A09, c0bx2.A06, c0bx2.A0A, hostnameVerifier, sSLSocketFactory, c0bx2.A0E, c0eY, interfaceC04420ei, i);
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
        C04720fb c04720fb = this.A01;
        if (c04720fb.A01 == null) {
            C04690fY c04690fY = c04720fb.A09;
            if (c04690fY.A00 >= c04690fY.A02.size() && c04690fY.A01 >= c04690fY.A03.size() && !(!c04690fY.A06.isEmpty())) {
                return false;
            }
        }
        return true;
    }

    public static boolean A02(C0f3 c0f3, C04660fM c04660fM) {
        C0f3 c0f32 = c04660fM.A07.A03;
        return c0f32.A02.equals(c0f3.A02) && c0f32.A00 == c0f3.A00 && c0f32.A03.equals(c0f3.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:116:0x017b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x011e  */
    @Override // kotlin.InterfaceC04590f5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C04660fM intercept(kotlin.InterfaceC04580f4 r18) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 440
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BK.intercept(X.0f4):X.0fM");
    }

    public C0BK(C0BX c0bx, boolean z) {
        this.A02 = c0bx;
        this.A03 = z;
    }
}
