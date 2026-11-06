package X;

import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1FR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1FR {
    public static final Map<Class<?>, ViewManagerPropertyUpdater$ViewManagerSetter<?, ?>> A01 = new ConcurrentHashMap();
    public static final Map A00 = new ConcurrentHashMap();

    public static final <T> T A00(Class<?> cls) {
        String name = cls.getName();
        try {
            return (T) Class.forName(AbstractC10410d4.A0G(name, "$$PropsSetter")).newInstance();
        } catch (ClassNotFoundException unused) {
            StringBuilder sb = new StringBuilder("Could not find generated setter for ");
            sb.append(cls);
            AbstractC25841Lg.A06("ViewManagerPropertyUpdater", sb.toString());
            return null;
        } catch (IllegalAccessException e) {
            throw new RuntimeException(AbstractC10410d4.A0G("Unable to instantiate methods getter for ", name), e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(AbstractC10410d4.A0G("Unable to instantiate methods getter for ", name), e2);
        }
    }
}
