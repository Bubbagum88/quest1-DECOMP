package X;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.0aI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04240aI implements Serializable {
    public static final long serialVersionUID = 1;
    public Class clazz;
    public String name;

    public C04240aI(Field field) {
        this.clazz = field.getDeclaringClass();
        this.name = field.getName();
    }
}
