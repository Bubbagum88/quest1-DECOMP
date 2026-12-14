package X;

import java.lang.reflect.Method;
import java.security.cert.X509Certificate;
import java.util.Set;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.14K, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14K extends C14M {
    public final Set A00 = C0S9.A0n();
    public final C15R A01;
    public final C135014l A02;
    public final C135014l A03;
    public final C135014l A04;
    public final C135014l A05;

    @Override // X.C14M
    public final C13P A00(X509TrustManager x509TrustManager) {
        try {
            Class<?> cls = Class.forName("android.net.http.X509TrustManagerExtensions");
            return new C13S(cls.getConstructor(X509TrustManager.class).newInstance(x509TrustManager), cls.getMethod("checkServerTrusted", X509Certificate[].class, String.class, String.class));
        } catch (Exception unused) {
            return super.A00(x509TrustManager);
        }
    }

    public C14K(C135014l c135014l, C135014l c135014l2, C135014l c135014l3, C135014l c135014l4) {
        Method method;
        Method method2;
        Method method3 = null;
        try {
            Class<?> cls = Class.forName("dalvik.system.CloseGuard");
            Method method4 = cls.getMethod("get", new Class[0]);
            method2 = C0S9.A0l(String.class, cls, "open");
            method = cls.getMethod("warnIfOpen", new Class[0]);
            method3 = method4;
        } catch (Exception unused) {
            method = method3;
            method2 = method3;
        }
        this.A01 = new C15R(method3, method2, method);
        this.A05 = c135014l;
        this.A04 = c135014l2;
        this.A02 = c135014l3;
        this.A03 = c135014l4;
    }
}
