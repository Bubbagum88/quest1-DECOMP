package X;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.net.ssl.SSLSocket;

/* renamed from: X.1LT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LT extends C25791Lb {
    public final Class<?> A00;
    public final Class<?> A01;
    public final Method A02;
    public final Method A03;
    public final Method A04;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Method;Ljava/lang/reflect/Method;Ljava/lang/reflect/Method;Ljava/lang/Class<*>;Ljava/lang/Class<*>;)V */
    public C1LT(Class cls, Class cls2, Method method, Method method2, Method method3) {
        this.A03 = method;
        this.A02 = method2;
        this.A04 = method3;
        this.A00 = cls;
        this.A01 = cls2;
    }

    @Override // X.C25791Lb
    public final void A04(SSLSocket sSLSocket) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        try {
            this.A04.invoke(null, sSLSocket);
        } catch (IllegalAccessException | InvocationTargetException e) {
            throw C1LU.A00("failed to remove ALPN", e);
        }
    }
}
