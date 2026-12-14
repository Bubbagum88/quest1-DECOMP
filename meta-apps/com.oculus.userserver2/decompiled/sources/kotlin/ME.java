package kotlin;

import java.lang.reflect.Field;

/* loaded from: classes.dex */
public final class ME<T> {
    public final Field A00;

    public final void A00(T t, Object obj) {
        try {
            this.A00.set(t, obj);
        } catch (IllegalAccessException e) {
            throw new AssertionError(e);
        }
    }

    public ME(Field field) {
        this.A00 = field;
        field.setAccessible(true);
    }
}
