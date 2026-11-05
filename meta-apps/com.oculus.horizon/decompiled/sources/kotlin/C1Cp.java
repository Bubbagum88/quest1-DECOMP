package kotlin;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.oculus.http.core.interceptor.ApiInterceptor;
import com.oculus.http.core.interceptor.GzipInterceptor;
import com.oculus.http.core.interceptor.NpeExceptionHandlerInterceptor;
import com.oculus.http.core.interceptor.RequestHeadersInterceptor;
import com.oculus.http.headers.RequestHeaders;
import java.io.IOException;
import java.util.List;
import javax.inject.Provider;

/* renamed from: X.1Cp, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Cp implements InterfaceC04590f5 {
    public final C1Cr A00;

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        this.A00.A00.getAndIncrement();
        C0fJ c0fJ = ((C0BM) interfaceC04580f4).A01;
        synchronized (C1Cs.class) {
        }
        try {
            C04660fM c04660fMA6N = interfaceC04580f4.A6N(c0fJ);
            synchronized (C1Cs.class) {
            }
            return c04660fMA6N;
        } catch (IOException e) {
            synchronized (C1Cs.class) {
                throw e;
            }
        }
    }

    public C1Cp() {
        C1Cr c1Cr;
        synchronized (C1Cr.class) {
            c1Cr = C1Cr.A01;
            if (c1Cr == null) {
                c1Cr = new C1Cr();
                C1Cr.A01 = c1Cr;
            }
        }
        this.A00 = c1Cr;
    }

    public static C0BX A00(Context context, PackageInfo packageInfo, String str, Provider provider, C0fF c0fF) {
        ApiInterceptor apiInterceptorA00 = ApiInterceptor.A00(context, packageInfo, str, provider);
        List<InterfaceC04590f5> list = c0fF.A0N;
        list.add(apiInterceptorA00);
        list.add(new GzipInterceptor());
        list.add(new C1Cp());
        list.add(new NpeExceptionHandlerInterceptor());
        list.add(new RequestHeadersInterceptor(RequestHeaders.DEFAULT_REQUEST_HEADERS));
        return new C0BX(c0fF);
    }

    public static void A01(Object obj, List list) {
        list.add(obj);
        list.add(new C1Cp());
        list.add(new NpeExceptionHandlerInterceptor());
    }
}
