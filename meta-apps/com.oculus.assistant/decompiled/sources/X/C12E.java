package X;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;

/* renamed from: X.12E, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C12E {
    public static final C12E A00;

    static {
        A00 = C10M.A00 < 9 ? new C12E() { // from class: X.12G
        } : new C12F();
    }

    public final void A00(AccessibleObject accessibleObject) {
        Field field;
        if (!(this instanceof C12F)) {
            accessibleObject.setAccessible(true);
            return;
        }
        C12F c12f = (C12F) this;
        Object obj = c12f.A00;
        if (obj != null && (field = c12f.A01) != null) {
            try {
                C12F.A02.getMethod("putBoolean", Object.class, Long.TYPE, Boolean.TYPE).invoke(obj, accessibleObject, (Long) C0S9.A0X(field, obj, C0S9.A0l(Field.class, C12F.A02, "objectFieldOffset")), true);
                return;
            } catch (Exception unused) {
            }
        }
        try {
            accessibleObject.setAccessible(true);
        } catch (SecurityException e) {
            throw new C12L(AnonymousClass000.A0G("\nand sun.misc.Unsafe not found.\nEither write a custom type adapter, or make fields accessible, or include sun.misc.Unsafe.", AnonymousClass000.A0M(accessibleObject, "Gson couldn't modify fields for ")), e);
        }
    }
}
