package kotlin;

import com.oculus.http.core.interceptor.ApiInterceptor;
import com.oculus.http.core.interceptor.GzipInterceptor;
import com.oculus.http.core.interceptor.NpeExceptionHandlerInterceptor;
import com.oculus.http.core.interceptor.RequestHeadersInterceptor;
import com.oculus.http.headers.RequestHeaders;
import java.io.IOException;
import java.util.List;

/* renamed from: X.1F6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1F6 implements InterfaceC07331kf {
    public final C1FD A00;

    public static C1fh A00(String str, String str2, InterfaceC03370bJ interfaceC03370bJ, C1fj c1fj, int i) {
        ApiInterceptor apiInterceptor = new ApiInterceptor(str, str2, interfaceC03370bJ, i);
        List<InterfaceC07331kf> list = c1fj.A0N;
        list.add(apiInterceptor);
        list.add(new GzipInterceptor());
        list.add(new C1F6());
        list.add(new NpeExceptionHandlerInterceptor());
        list.add(new RequestHeadersInterceptor(RequestHeaders.DEFAULT_REQUEST_HEADERS));
        return new C1fh(c1fj);
    }

    @Override // kotlin.InterfaceC07331kf
    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
        this.A00.A00.getAndIncrement();
        C07001gN c07001gN = interfaceC06741fo.A01;
        synchronized (C1FK.class) {
        }
        try {
            C06781fs c06781fsA00 = interfaceC06741fo.A00(c07001gN);
            synchronized (C1FK.class) {
            }
            return c06781fsA00;
        } catch (IOException e) {
            synchronized (C1FK.class) {
                throw e;
            }
        }
    }

    public C1F6() {
        C1FD c1fd;
        synchronized (C1FD.class) {
            c1fd = C1FD.A01;
            if (c1fd == null) {
                c1fd = new C1FD();
                C1FD.A01 = c1fd;
            }
        }
        this.A00 = c1fd;
    }
}
