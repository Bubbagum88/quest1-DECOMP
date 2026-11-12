package X;

import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Modifier;

/* renamed from: X.1zO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41751zO {
    public static final <T extends AbstractC45932Io> T A00(Class<T> cls) throws IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        try {
            Constructor<T> declaredConstructor = cls.getDeclaredConstructor(new Class[0]);
            if (!Modifier.isPublic(declaredConstructor.getModifiers())) {
                throw AnonymousClass000.A0d(AnonymousClass003.A0c("Cannot create an instance of ", cls));
            }
            try {
                T tNewInstance = declaredConstructor.newInstance(new Object[0]);
                C12060fs.A0O(tNewInstance);
                return tNewInstance;
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e);
            } catch (InstantiationException e2) {
                throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e2);
            }
        } catch (NoSuchMethodException e3) {
            throw AnonymousClass000.A0e(AnonymousClass003.A0c("Cannot create an instance of ", cls), e3);
        }
    }
}
