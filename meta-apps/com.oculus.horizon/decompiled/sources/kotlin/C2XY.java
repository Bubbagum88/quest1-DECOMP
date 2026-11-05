package kotlin;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.2XY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XY implements Serializable {
    public static final long serialVersionUID = 1;
    public Class<?>[] args;
    public Class<?> clazz;
    public String name;

    public C2XY(Method method) {
        this.clazz = method.getDeclaringClass();
        this.name = method.getName();
        this.args = method.getParameterTypes();
    }
}
