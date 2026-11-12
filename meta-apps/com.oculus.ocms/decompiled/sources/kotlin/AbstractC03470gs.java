package kotlin;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03470gs {
    public static final AbstractC03470gs A00;

    public abstract void A00(AccessibleObject accessibleObject);

    static {
        A00 = C03630hF.A00 < 9 ? new AbstractC03470gs() { // from class: X.0Kt
            @Override // kotlin.AbstractC03470gs
            public final void A00(AccessibleObject accessibleObject) throws SecurityException {
                accessibleObject.setAccessible(true);
            }
        } : new AbstractC03470gs() { // from class: X.0Ks
            public static Class A02;
            public final Object A00;
            public final Field A01;

            @Override // kotlin.AbstractC03470gs
            public final void A00(AccessibleObject accessibleObject) throws IllegalAccessException, SecurityException, IllegalArgumentException, InvocationTargetException {
                Field field;
                Object obj = this.A00;
                if (obj != null && (field = this.A01) != null) {
                    try {
                        Long l = (Long) AnonymousClass000.A0b(A02, Field.class, "objectFieldOffset", new Class[1], 0).invoke(obj, field);
                        Class cls = A02;
                        Class[] clsArr = new Class[3];
                        clsArr[0] = Object.class;
                        clsArr[1] = Long.TYPE;
                        Method methodA0b = AnonymousClass000.A0b(cls, Boolean.TYPE, "putBoolean", clsArr, 2);
                        Object[] objArrA1P = AnonymousClass000.A1P(accessibleObject, l, 3);
                        objArrA1P[2] = true;
                        methodA0b.invoke(obj, objArrA1P);
                        return;
                    } catch (Exception unused) {
                    }
                }
                try {
                    accessibleObject.setAccessible(true);
                } catch (SecurityException e) {
                    throw new C0QC(AnonymousClass000.A0Q("\nand sun.misc.Unsafe not found.\nEither write a custom type adapter, or make fields accessible, or include sun.misc.Unsafe.", AnonymousClass000.A0W(accessibleObject, "Gson couldn't modify fields for ")), e);
                }
            }

            {
                Field declaredField;
                Object obj = null;
                try {
                    Class<?> cls = Class.forName("sun.misc.Unsafe");
                    A02 = cls;
                    Field declaredField2 = cls.getDeclaredField("theUnsafe");
                    declaredField2.setAccessible(true);
                    obj = declaredField2.get(null);
                } catch (Exception unused) {
                }
                this.A00 = obj;
                try {
                    declaredField = AccessibleObject.class.getDeclaredField(C1R6.OVERRIDE_CMD);
                } catch (NoSuchFieldException unused2) {
                    declaredField = null;
                }
                this.A01 = declaredField;
            }
        };
    }
}
