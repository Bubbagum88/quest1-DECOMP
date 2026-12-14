package X;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.1D7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D7 implements Serializable {
    public static final long serialVersionUID = 1;
    public Class clazz;
    public String name;

    public C1D7(Field field) {
        this.clazz = field.getDeclaringClass();
        this.name = field.getName();
    }
}
