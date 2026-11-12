package X;

import java.io.ObjectInputStream;
import java.io.ObjectStreamClass;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

/* renamed from: X.1bM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29401bM {
    public static final AbstractC29401bM A00;

    static {
        AbstractC29401bM c29431bQ;
        try {
            try {
                try {
                    Class<?> cls = Class.forName("sun.misc.Unsafe");
                    Field declaredField = cls.getDeclaredField("theUnsafe");
                    declaredField.setAccessible(true);
                    c29431bQ = new C29441bR(declaredField.get(null), cls.getMethod("allocateInstance", Class.class));
                } catch (Exception unused) {
                    Method declaredMethod = ObjectInputStream.class.getDeclaredMethod("newInstance", Class.class, Class.class);
                    declaredMethod.setAccessible(true);
                    c29431bQ = new C29431bQ(declaredMethod);
                }
            } catch (Exception unused2) {
                Method declaredMethod2 = ObjectStreamClass.class.getDeclaredMethod("getConstructorId", Class.class);
                declaredMethod2.setAccessible(true);
                int iIntValue = ((Integer) declaredMethod2.invoke(null, Object.class)).intValue();
                Method declaredMethod3 = ObjectStreamClass.class.getDeclaredMethod("newInstance", Class.class, Integer.TYPE);
                declaredMethod3.setAccessible(true);
                c29431bQ = new C29421bO(declaredMethod3, iIntValue);
            }
        } catch (Exception unused3) {
            c29431bQ = new AbstractC29401bM() { // from class: X.1bN
            };
        }
        A00 = c29431bQ;
    }

    public static void A00(Class<?> cls) {
        String strA00 = C29271b9.A00(cls);
        if (strA00 != null) {
            throw new AssertionError(AbstractC10410d4.A0G("UnsafeAllocator is used for non-instantiable type: ", strA00));
        }
    }
}
