package X;

import android.app.Application;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Cg, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Cg {
    public static final List<Class<?>> A00 = Arrays.asList(Application.class, C1IY.class);
    public static final List<Class<?>> A01 = Collections.singletonList(C1IY.class);

    public static final <T extends AbstractC45932Io> T A00(Class<T> cls, Constructor<T> constructor, Object... objArr) {
        try {
            return constructor.newInstance(Arrays.copyOf(objArr, objArr.length));
        } catch (IllegalAccessException e) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("Failed to access ", cls), e);
        } catch (InstantiationException e2) {
            throw AnonymousClass000.A0e(AnonymousClass000.A0i(" cannot be instantiated.", AnonymousClass000.A0n(cls, "A ")), e2);
        } catch (InvocationTargetException e3) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("An exception happened in constructor of ", cls), e3.getCause());
        }
    }

    public static final <T> Constructor<T> A01(Class<T> cls, List<? extends Class<?>> list) throws SecurityException {
        C12060fs.A0P(list, 1);
        Constructor<?>[] constructors = cls.getConstructors();
        C12060fs.A0P(constructors, 0);
        C12830hW c12830hW = new C12830hW(constructors);
        while (c12830hW.hasNext()) {
            Constructor<T> constructor = (Constructor) c12830hW.next();
            Class<?>[] parameterTypes = constructor.getParameterTypes();
            C12060fs.A0L(parameterTypes);
            List listA02 = AbstractC11460en.A02(parameterTypes);
            if (list.equals(listA02)) {
                return constructor;
            }
            if (list.size() == listA02.size() && listA02.containsAll(list)) {
                StringBuilder sbA0o = AnonymousClass000.A0o("Class ");
                sbA0o.append(cls.getSimpleName());
                throw AnonymousClass000.A0q(AnonymousClass002.A0l(list, " must have parameters in the proper order: ", sbA0o));
            }
        }
        return null;
    }
}
