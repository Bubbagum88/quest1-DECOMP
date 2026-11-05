package kotlin;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.2Xy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11792Xy implements Serializable {
    public static final long serialVersionUID = 1;
    public Class<?> clazz;
    public String name;

    public C11792Xy(Field field) {
        this.clazz = field.getDeclaringClass();
        this.name = field.getName();
    }
}
