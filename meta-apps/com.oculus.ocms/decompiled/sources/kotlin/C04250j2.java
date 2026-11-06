package kotlin;

import java.lang.reflect.Field;

/* renamed from: X.0j2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04250j2<T> {
    public final Field A00;

    public final void A00(T t, Object obj) throws IllegalAccessException, IllegalArgumentException {
        try {
            this.A00.set(t, obj);
        } catch (IllegalAccessException e) {
            throw AnonymousClass000.A0F(e);
        }
    }

    public C04250j2(Field field) {
        this.A00 = field;
        field.setAccessible(true);
    }
}
