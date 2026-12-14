package X;

import java.lang.reflect.Field;

/* renamed from: X.02i, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02i {
    public final Field A00;

    public final void A00(Object obj, Object obj2) {
        try {
            this.A00.set(obj, obj2);
        } catch (IllegalAccessException e) {
            throw new AssertionError(e);
        }
    }

    public C02i(Field field) {
        this.A00 = field;
        field.setAccessible(true);
    }
}
