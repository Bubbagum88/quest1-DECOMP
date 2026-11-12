package kotlin;

import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.ocms.library.service.BinaryCheckUpdateIntentService;
import java.net.Proxy;
import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.1fj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fj {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public Proxy A04;
    public ProxySelector A05;
    public List<C06761fq> A06;
    public List<C1gZ> A07;
    public SocketFactory A08;
    public HostnameVerifier A09;
    public SSLSocketFactory A0A;
    public C1nt A0B;
    public C1nt A0C;
    public C06671fd A0D;
    public C06951gE A0E;
    public C1nv A0F;
    public C06651fa A0G;
    public C1nx A0H;
    public AbstractC07231hq A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public final List<InterfaceC07331kf> A0M;
    public final List<InterfaceC07331kf> A0N;

    public static int A00(TimeUnit timeUnit, long j) {
        String str;
        if (j < 0) {
            str = " < 0";
        } else {
            if (timeUnit == null) {
                throw AnonymousClass000.A0I("unit == null");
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
        throw C04780kz.A0h("timeout", str);
    }

    public static C1fj A01(CharSequence charSequence, C1fh c1fh) {
        C1fj c1fj = new C1fj(c1fh);
        if (CustomApiEndpointValidator.DISABLE_CERT_CHECK_URI_PATTERN.matcher(charSequence).matches()) {
            CustomApiEndpointValidator.A00(c1fj);
        }
        return c1fj;
    }

    public C1fj(C1fh c1fh) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        this.A0M = arrayListA0c;
        this.A0N = AnonymousClass000.A0c();
        this.A0G = c1fh.A0I;
        this.A04 = c1fh.A04;
        this.A07 = c1fh.A09;
        this.A06 = c1fh.A06;
        arrayListA0c.addAll(c1fh.A07);
        this.A0N.addAll(c1fh.A08);
        this.A05 = c1fh.A05;
        this.A0F = c1fh.A0H;
        this.A08 = c1fh.A0A;
        this.A0A = c1fh.A0C;
        this.A0I = c1fh.A0K;
        this.A09 = c1fh.A0B;
        this.A0D = c1fh.A0F;
        this.A0C = c1fh.A0E;
        this.A0B = c1fh.A0D;
        this.A0E = c1fh.A0G;
        this.A0H = c1fh.A0J;
        this.A0K = c1fh.A0M;
        this.A0J = c1fh.A0L;
        this.A0L = c1fh.A0N;
        this.A00 = c1fh.A00;
        this.A02 = c1fh.A02;
        this.A03 = c1fh.A03;
        this.A01 = c1fh.A01;
    }

    public C1fj() {
        this.A0M = AnonymousClass000.A0c();
        this.A0N = AnonymousClass000.A0c();
        this.A0G = new C06651fa();
        this.A07 = C1fh.A0P;
        this.A06 = C1fh.A0O;
        this.A05 = ProxySelector.getDefault();
        this.A0F = C1nv.A00;
        this.A08 = SocketFactory.getDefault();
        this.A09 = new C06631fX();
        this.A0D = C06671fd.A02;
        C1nt c1nt = C1nt.A00;
        this.A0C = c1nt;
        this.A0B = c1nt;
        this.A0E = new C06951gE();
        this.A0H = C1nx.A00;
        this.A0K = true;
        this.A0J = true;
        this.A0L = true;
        this.A00 = BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS;
        this.A02 = BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS;
        this.A03 = BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS;
        this.A01 = 0;
    }
}
