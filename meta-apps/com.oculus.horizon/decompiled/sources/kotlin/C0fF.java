package kotlin;

import java.net.Proxy;
import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.0fF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fF {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public Proxy A04;
    public ProxySelector A05;
    public List<C04380ee> A06;
    public List<C0fG> A07;
    public SocketFactory A08;
    public HostnameVerifier A09;
    public SSLSocketFactory A0A;
    public InterfaceC04250eP A0B;
    public InterfaceC04250eP A0C;
    public C0eY A0D;
    public C04360ec A0E;
    public InterfaceC04400eg A0F;
    public C04410eh A0G;
    public InterfaceC04420ei A0H;
    public AbstractC04960gO A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public final List<InterfaceC04590f5> A0M;
    public final List<InterfaceC04590f5> A0N;

    public static int A00(TimeUnit timeUnit, long j) {
        String str;
        if (j < 0) {
            str = " < 0";
        } else {
            if (timeUnit == null) {
                throw AnonymousClass000.A0K("unit == null");
            }
            long millis = timeUnit.toMillis(j);
            if (millis > 2147483647L) {
                str = " too large.";
            } else {
                if (millis != 0 || j <= 0) {
                    return (int) millis;
                }
                str = " too small.";
            }
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("timeout")));
    }

    public final void A01(C0eY c0eY) {
        if (c0eY == null) {
            throw AnonymousClass000.A0K("certificatePinner == null");
        }
        this.A0D = c0eY;
    }

    public C0fF(C0BX c0bx) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        this.A0M = arrayListA0j;
        this.A0N = AnonymousClass000.A0j();
        this.A0G = c0bx.A0I;
        this.A04 = c0bx.A04;
        this.A07 = c0bx.A09;
        this.A06 = c0bx.A06;
        arrayListA0j.addAll(c0bx.A07);
        this.A0N.addAll(c0bx.A08);
        this.A05 = c0bx.A05;
        this.A0F = c0bx.A0H;
        this.A08 = c0bx.A0A;
        this.A0A = c0bx.A0C;
        this.A0I = c0bx.A0K;
        this.A09 = c0bx.A0B;
        this.A0D = c0bx.A0F;
        this.A0C = c0bx.A0E;
        this.A0B = c0bx.A0D;
        this.A0E = c0bx.A0G;
        this.A0H = c0bx.A0J;
        this.A0K = c0bx.A0M;
        this.A0J = c0bx.A0L;
        this.A0L = c0bx.A0N;
        this.A00 = c0bx.A00;
        this.A02 = c0bx.A02;
        this.A03 = c0bx.A03;
        this.A01 = c0bx.A01;
    }

    public C0fF() {
        this.A0M = AnonymousClass000.A0j();
        this.A0N = AnonymousClass000.A0j();
        this.A0G = new C04410eh();
        this.A07 = C0BX.A0P;
        this.A06 = C0BX.A0O;
        this.A05 = ProxySelector.getDefault();
        this.A0F = InterfaceC04400eg.A00;
        this.A08 = SocketFactory.getDefault();
        this.A09 = new C04990gR();
        this.A0D = C0eY.A02;
        InterfaceC04250eP interfaceC04250eP = InterfaceC04250eP.A00;
        this.A0C = interfaceC04250eP;
        this.A0B = interfaceC04250eP;
        this.A0E = new C04360ec();
        this.A0H = InterfaceC04420ei.A00;
        this.A0K = true;
        this.A0J = true;
        this.A0L = true;
        this.A00 = 10000;
        this.A02 = 10000;
        this.A03 = 10000;
        this.A01 = 0;
    }
}
