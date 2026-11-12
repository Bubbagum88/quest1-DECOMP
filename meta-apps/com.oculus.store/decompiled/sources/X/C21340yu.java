package X;

import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Proxy;

/* renamed from: X.0yu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21340yu {
    public static <T> T A00(Class<T> cls, InvocationHandler invocationHandler) {
        if (invocationHandler == null) {
            return null;
        }
        return cls.cast(Proxy.newProxyInstance(C21340yu.class.getClassLoader(), new Class[]{cls}, invocationHandler));
    }
}
