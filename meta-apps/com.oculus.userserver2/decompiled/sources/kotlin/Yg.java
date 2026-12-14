package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.http.core.interceptor.GzipInterceptor;
import java.io.IOException;
import java.util.Collections;
import java.util.List;

/* loaded from: classes2.dex */
public final class Yg implements ZU {
    public final InterfaceC0135Zi A00;

    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        Zd zd;
        C0131Yy c0131Yy = yk.A01;
        Yh yh = new Yh(c0131Yy);
        ZB zb = c0131Yy.A04;
        if (zb != null) {
            boolean z = zb instanceof ZI;
            if (!z && (zd = ((ZA) zb).A00) != null) {
                yh.A02(HttpRequestMultipart.CONTENT_TYPE, zd.toString());
            }
            long length = z ? ((ZI) zb).A00 : ((ZA) zb).A01.length();
            if (length != -1) {
                yh.A02("Content-Length", Long.toString(length));
                yh.A02.A02("Transfer-Encoding");
            } else {
                yh.A02("Transfer-Encoding", "chunked");
                yh.A02.A02("Content-Length");
            }
        }
        Z2 z2 = c0131Yy.A02;
        boolean z3 = false;
        if (z2.A00("Host") == null) {
            yh.A02("Host", Zr.A03(c0131Yy.A03, false));
        }
        if (z2.A00("Connection") == null) {
            yh.A02("Connection", "Keep-Alive");
        }
        if (z2.A00("Accept-Encoding") == null && z2.A00("Range") == null) {
            z3 = true;
            yh.A02("Accept-Encoding", "gzip");
        }
        InterfaceC0135Zi interfaceC0135Zi = this.A00;
        aO aOVar = c0131Yy.A03;
        List emptyList = Collections.emptyList();
        if (!emptyList.isEmpty()) {
            StringBuilder A0K = AnonymousClass00.A0K();
            int size = emptyList.size();
            for (int i = 0; i < size; i++) {
                if (i > 0) {
                    A0K.append("; ");
                }
                Z6 z6 = (Z6) emptyList.get(i);
                A0K.append(z6.A02);
                A0K.append('=');
                A0K.append(z6.A04);
            }
            yh.A02("Cookie", A0K.toString());
        }
        if (z2.A00(HttpRequestMultipart.USER_AGENT) == null) {
            yh.A02(HttpRequestMultipart.USER_AGENT, "okhttp/3.6.0");
        }
        Yo A00 = yk.A00(yh.A00());
        Z2 z22 = A00.A06;
        Z5.A01(interfaceC0135Zi, z22, aOVar);
        Ym ym = new Ym(A00);
        ym.A07 = c0131Yy;
        if (z3) {
            String A002 = z22.A00(GzipInterceptor.HEADER_CONTENT_ENCODING);
            if (A002 == null) {
                A002 = null;
            }
            if ("gzip".equalsIgnoreCase(A002) && Z5.A02(A00)) {
                C0155aW c0155aW = new C0155aW(A00.A0B.A02());
                C0128Yt A003 = C0128Yt.A00(z22);
                A003.A02(GzipInterceptor.HEADER_CONTENT_ENCODING);
                A003.A02("Content-Length");
                Z2 z23 = new Z2(A003);
                ym.A05 = C0128Yt.A00(z23);
                ym.A0B = new Z4(z23, new aQ(c0155aW));
            }
        }
        return ym.A00();
    }

    public Yg(InterfaceC0135Zi interfaceC0135Zi) {
        this.A00 = interfaceC0135Zi;
    }
}
