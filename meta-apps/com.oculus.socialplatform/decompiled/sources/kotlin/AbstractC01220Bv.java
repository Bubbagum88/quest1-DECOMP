package kotlin;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;

/* renamed from: X.0Bv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01220Bv {
    public static final AbstractC01220Bv A00;

    public abstract void A00(AccessibleObject accessibleObject);

    static {
        A00 = C008109v.A00 < 9 ? new AbstractC01220Bv() { // from class: X.0mJ
            @Override // kotlin.AbstractC01220Bv
            public final void A00(AccessibleObject accessibleObject) {
                accessibleObject.setAccessible(true);
            }
        } : new AbstractC01220Bv() { // from class: X.0mI
            public static Class A02;
            public final Object A00;
            public final Field A01;

            @Override // kotlin.AbstractC01220Bv
            public final void A00(AccessibleObject accessibleObject) {
                Field field;
                Object obj = this.A00;
                if (obj != null && (field = this.A01) != null) {
                    try {
                        A02.getMethod("putBoolean", Object.class, Long.TYPE, Boolean.TYPE).invoke(obj, accessibleObject, (Long) AnonymousClass001.A0P(field, obj, AnonymousClass001.A0l(Field.class, A02, "objectFieldOffset")), true);
                        return;
                    } catch (Exception unused) {
                    }
                }
                try {
                    accessibleObject.setAccessible(true);
                } catch (SecurityException e) {
                    throw new C04730nl(AnonymousClass001.A0Z("\nand sun.misc.Unsafe not found.\nEither write a custom type adapter, or make fields accessible, or include sun.misc.Unsafe.", AnonymousClass001.A0h(accessibleObject, "Gson couldn't modify fields for ")), e);
                }
            }

            {
                Field field;
                Object obj = null;
                try {
                    Class<?> cls = Class.forName("sun.misc.Unsafe");
                    A02 = cls;
                    Field declaredField = cls.getDeclaredField("theUnsafe");
                    declaredField.setAccessible(true);
                    obj = declaredField.get(null);
                } catch (Exception unused) {
                }
                this.A00 = obj;
                try {
                    field = AccessibleObject.class.getDeclaredField("override");
                } catch (NoSuchFieldException unused2) {
                    field = null;
                }
                this.A01 = field;
            }
        };
    }
}
