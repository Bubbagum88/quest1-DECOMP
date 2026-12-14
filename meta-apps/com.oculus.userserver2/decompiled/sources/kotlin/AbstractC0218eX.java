package kotlin;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;

/* renamed from: X.eX, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC0218eX {
    public static final AbstractC0218eX A00;

    static {
        A00 = aE.A00 < 9 ? new C0219eY() : new C0207eL();
    }

    public final void A00(AccessibleObject accessibleObject) {
        Field field;
        if (!(this instanceof C0207eL)) {
            accessibleObject.setAccessible(true);
            return;
        }
        C0207eL c0207eL = (C0207eL) this;
        Object obj = c0207eL.A00;
        if (obj != null && (field = c0207eL.A01) != null) {
            try {
                C0207eL.A02.getMethod("putBoolean", Object.class, Long.TYPE, Boolean.TYPE).invoke(obj, accessibleObject, (Long) C0122Wf.A0F(Field.class, C0207eL.A02, "objectFieldOffset").invoke(obj, field), true);
                return;
            } catch (Exception unused) {
            }
        }
        try {
            accessibleObject.setAccessible(true);
        } catch (SecurityException e) {
            StringBuilder A0N = AnonymousClass00.A0N("Gson couldn't modify fields for ");
            A0N.append(accessibleObject);
            throw new C0269k7(AnonymousClass00.A0G("\nand sun.misc.Unsafe not found.\nEither write a custom type adapter, or make fields accessible, or include sun.misc.Unsafe.", A0N), e);
        }
    }
}
