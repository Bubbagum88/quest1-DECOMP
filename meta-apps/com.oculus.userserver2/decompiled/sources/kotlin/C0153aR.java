package kotlin;

import java.lang.reflect.Method;
import java.net.Socket;
import java.security.cert.X509Certificate;
import java.util.HashSet;
import java.util.Set;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.aR, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0153aR extends C0151aI {
    public final Set<String> A00 = new HashSet();
    public final C0189cJ A01;
    public final C0195ce<Socket> A02;
    public final C0195ce<Socket> A03;
    public final C0195ce<Socket> A04;
    public final C0195ce<Socket> A05;

    @Override // kotlin.C0151aI
    public final YS A01(X509TrustManager x509TrustManager) {
        try {
            Class<?> cls = Class.forName("android.net.http.X509TrustManagerExtensions");
            return new Z3(cls.getConstructor(X509TrustManager.class).newInstance(x509TrustManager), cls.getMethod("checkServerTrusted", X509Certificate[].class, String.class, String.class));
        } catch (Exception unused) {
            return super.A01(x509TrustManager);
        }
    }

    public C0153aR(C0195ce c0195ce, C0195ce c0195ce2, C0195ce c0195ce3, C0195ce c0195ce4) {
        Method method;
        Method method2;
        Method method3 = null;
        try {
            Class<?> cls = Class.forName("dalvik.system.CloseGuard");
            Method method4 = cls.getMethod("get", new Class[0]);
            method2 = C0122Wf.A0F(String.class, cls, "open");
            method = cls.getMethod("warnIfOpen", new Class[0]);
            method3 = method4;
        } catch (Exception unused) {
            method = method3;
            method2 = method3;
        }
        this.A01 = new C0189cJ(method3, method2, method);
        this.A05 = c0195ce;
        this.A04 = c0195ce2;
        this.A02 = c0195ce3;
        this.A03 = c0195ce4;
    }
}
