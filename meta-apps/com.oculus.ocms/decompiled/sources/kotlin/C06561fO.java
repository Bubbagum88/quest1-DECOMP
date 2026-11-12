package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.net.Socket;
import java.security.cert.X509Certificate;
import java.util.Set;
import javax.net.ssl.X509TrustManager;

/* renamed from: X.1fO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06561fO extends C06581fR {
    public final Set<String> A00 = C04780kz.A11();
    public final C1kL A01;
    public final C1VT<Socket> A02;
    public final C1VT<Socket> A03;
    public final C1VT<Socket> A04;
    public final C1VT<Socket> A05;

    @Override // kotlin.C06581fR
    public final AbstractC07231hq A01(X509TrustManager x509TrustManager) throws IllegalAccessException, InstantiationException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
        try {
            Class<?> cls = Class.forName("android.net.http.X509TrustManagerExtensions");
            Object objNewInstance = cls.getConstructor(X509TrustManager.class).newInstance(x509TrustManager);
            Class[] clsArr = new Class[3];
            clsArr[0] = X509Certificate[].class;
            clsArr[1] = String.class;
            return new C07071gU(objNewInstance, AnonymousClass000.A0b(cls, String.class, "checkServerTrusted", clsArr, 2));
        } catch (Exception unused) {
            return super.A01(x509TrustManager);
        }
    }

    public C06561fO(C1VT c1vt, C1VT c1vt2, C1VT c1vt3, C1VT c1vt4) throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        Method method;
        Method methodA0b;
        Method method2 = null;
        try {
            Class<?> cls = Class.forName("dalvik.system.CloseGuard");
            Method method3 = cls.getMethod("get", new Class[0]);
            methodA0b = AnonymousClass000.A0b(cls, String.class, "open", new Class[1], 0);
            method = cls.getMethod("warnIfOpen", new Class[0]);
            method2 = method3;
        } catch (Exception unused) {
            method = method2;
            methodA0b = method2;
        }
        this.A01 = new C1kL(method2, methodA0b, method);
        this.A05 = c1vt;
        this.A04 = c1vt2;
        this.A02 = c1vt3;
        this.A03 = c1vt4;
    }
}
