package kotlin;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.Nx, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0169Nx implements Serializable {
    public static final long serialVersionUID = 1;
    public Class<?>[] args;
    public Class<?> clazz;
    public String name;

    public C0169Nx(Method method) {
        this.clazz = method.getDeclaringClass();
        this.name = method.getName();
        this.args = method.getParameterTypes();
    }
}
