package kotlin;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.oculus.http.core.interceptor.ApiInterceptor;
import com.oculus.http.core.interceptor.GzipInterceptor;
import com.oculus.http.core.interceptor.NpeExceptionHandlerInterceptor;
import com.oculus.http.core.interceptor.RequestHeadersInterceptor;
import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.http.headers.RequestHeaders;
import java.net.Proxy;
import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.Yr, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0126Yr {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public Proxy A04;
    public ProxySelector A05;
    public List<C0162am> A06;
    public List<EnumC0174bT> A07;
    public SocketFactory A08;
    public HostnameVerifier A09;
    public SSLSocketFactory A0A;
    public InterfaceC0137Zk A0B;
    public InterfaceC0137Zk A0C;
    public YT A0D;
    public C0129Yu A0E;
    public InterfaceC0135Zi A0F;
    public C0125Ya A0G;
    public InterfaceC0134Zg A0H;
    public YS A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public final List<ZU> A0M;
    public final List<ZU> A0N;

    public static int A00(TimeUnit timeUnit, long j) {
        String str;
        if (j < 0) {
            str = " < 0";
        } else {
            if (timeUnit == null) {
                throw AnonymousClass00.A0B("unit == null");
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
        throw C0122Wf.A08("timeout", str);
    }

    public static C0126Yr A01(CharSequence charSequence, Yq yq) {
        C0126Yr c0126Yr = new C0126Yr(yq);
        if (CustomApiEndpointValidator.DISABLE_CERT_CHECK_URI_PATTERN.matcher(charSequence).matches()) {
            CustomApiEndpointValidator.A00(c0126Yr);
        }
        return c0126Yr;
    }

    public C0126Yr(Yq yq) {
        ArrayList A0P = AnonymousClass00.A0P();
        this.A0M = A0P;
        this.A0N = AnonymousClass00.A0P();
        this.A0G = yq.A0I;
        this.A04 = yq.A04;
        this.A07 = yq.A09;
        this.A06 = yq.A06;
        A0P.addAll(yq.A07);
        this.A0N.addAll(yq.A08);
        this.A05 = yq.A05;
        this.A0F = yq.A0H;
        this.A08 = yq.A0A;
        this.A0A = yq.A0C;
        this.A0I = yq.A0K;
        this.A09 = yq.A0B;
        this.A0D = yq.A0F;
        this.A0C = yq.A0E;
        this.A0B = yq.A0D;
        this.A0E = yq.A0G;
        this.A0H = yq.A0J;
        this.A0K = yq.A0M;
        this.A0J = yq.A0L;
        this.A0L = yq.A0N;
        this.A00 = yq.A00;
        this.A02 = yq.A02;
        this.A03 = yq.A03;
        this.A01 = yq.A01;
    }

    public static Yq A02(Context context, PackageInfo packageInfo, String str, SM sm, C0126Yr c0126Yr) {
        ApiInterceptor A00 = ApiInterceptor.A00(context, packageInfo, str, sm);
        List<ZU> list = c0126Yr.A0N;
        list.add(A00);
        list.add(new GzipInterceptor());
        list.add(new C0190cM());
        list.add(new NpeExceptionHandlerInterceptor());
        list.add(new RequestHeadersInterceptor(RequestHeaders.DEFAULT_REQUEST_HEADERS));
        return new Yq(c0126Yr);
    }

    public C0126Yr() {
        this.A0M = AnonymousClass00.A0P();
        this.A0N = AnonymousClass00.A0P();
        this.A0G = new C0125Ya();
        this.A07 = Yq.A0P;
        this.A06 = Yq.A0O;
        this.A05 = ProxySelector.getDefault();
        this.A0F = InterfaceC0135Zi.A00;
        this.A08 = SocketFactory.getDefault();
        this.A09 = new Zt();
        this.A0D = YT.A02;
        InterfaceC0137Zk interfaceC0137Zk = InterfaceC0137Zk.A00;
        this.A0C = interfaceC0137Zk;
        this.A0B = interfaceC0137Zk;
        this.A0E = new C0129Yu();
        this.A0H = InterfaceC0134Zg.A00;
        this.A0K = true;
        this.A0J = true;
        this.A0L = true;
        this.A00 = 10000;
        this.A02 = 10000;
        this.A03 = 10000;
        this.A01 = 0;
    }
}
