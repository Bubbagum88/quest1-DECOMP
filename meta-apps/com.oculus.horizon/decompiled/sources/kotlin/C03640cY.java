package kotlin;

import java.lang.reflect.Field;

/* renamed from: X.0cY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03640cY<T> {
    public final Field A00;

    public final void A00(T t, Object obj) throws IllegalAccessException, IllegalArgumentException {
        try {
            this.A00.set(t, obj);
        } catch (IllegalAccessException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public C03640cY(Field field) {
        this.A00 = field;
        field.setAccessible(true);
    }
}
