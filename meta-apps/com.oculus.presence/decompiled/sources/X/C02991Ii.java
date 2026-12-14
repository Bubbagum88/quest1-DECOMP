package X;

import java.io.Serializable;
import java.lang.reflect.Constructor;

/* renamed from: X.1Ii, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02991Ii implements Serializable {
    public static final long serialVersionUID = 1;
    public Class[] args;
    public Class clazz;

    public C02991Ii(Constructor constructor) {
        this.clazz = constructor.getDeclaringClass();
        this.args = constructor.getParameterTypes();
    }
}
