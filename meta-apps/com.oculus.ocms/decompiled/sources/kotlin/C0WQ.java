package kotlin;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.0WQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WQ implements Serializable {
    public static final long serialVersionUID = 1;
    public Class<?>[] args;
    public Class<?> clazz;
    public String name;

    public C0WQ(Method method) {
        this.clazz = method.getDeclaringClass();
        this.name = method.getName();
        this.args = method.getParameterTypes();
    }
}
