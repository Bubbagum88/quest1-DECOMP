package kotlin;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.0Vh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02790Vh implements Serializable {
    public static final long serialVersionUID = 1;
    public Class<?> clazz;
    public String name;

    public C02790Vh(Field field) {
        this.clazz = field.getDeclaringClass();
        this.name = field.getName();
    }
}
