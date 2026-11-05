package kotlin;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.03i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC002803i {
    public static final AbstractC002803i A00;

    public abstract void A00(AccessibleObject accessibleObject);

    static {
        A00 = C06Z.A00 < 9 ? new AbstractC002803i() { // from class: X.0FB
            @Override // kotlin.AbstractC002803i
            public final void A00(AccessibleObject accessibleObject) throws SecurityException {
                accessibleObject.setAccessible(true);
            }
        } : new AbstractC002803i() { // from class: X.0FA
            public static Class A02;
            public final Object A00;
            public final Field A01;

            @Override // kotlin.AbstractC002803i
            public final void A00(AccessibleObject accessibleObject) throws IllegalAccessException, SecurityException, IllegalArgumentException, InvocationTargetException {
                Field field;
                Object obj = this.A00;
                if (obj != null && (field = this.A01) != null) {
                    try {
                        Long l = (Long) AnonymousClass000.A0i(A02, Field.class, "objectFieldOffset", new Class[1], 0).invoke(obj, field);
                        Class cls = A02;
                        Class[] clsArr = new Class[3];
                        clsArr[0] = Object.class;
                        clsArr[1] = Long.TYPE;
                        Method methodA0i = AnonymousClass000.A0i(cls, Boolean.TYPE, "putBoolean", clsArr, 2);
                        Object[] objArrA1b = AnonymousClass000.A1b(accessibleObject, l, 3);
                        objArrA1b[2] = true;
                        methodA0i.invoke(obj, objArrA1b);
                        return;
                    } catch (Exception unused) {
                    }
                }
                try {
                    accessibleObject.setAccessible(true);
                } catch (SecurityException e) {
                    throw new C0KB(AnonymousClass000.A0U("\nand sun.misc.Unsafe not found.\nEither write a custom type adapter, or make fields accessible, or include sun.misc.Unsafe.", AnonymousClass000.A0d(accessibleObject, "Gson couldn't modify fields for ")), e);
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
                    declaredField = AccessibleObject.class.getDeclaredField("override");
                } catch (NoSuchFieldException unused2) {
                    declaredField = null;
                }
                this.A01 = declaredField;
            }
        };
    }
}
