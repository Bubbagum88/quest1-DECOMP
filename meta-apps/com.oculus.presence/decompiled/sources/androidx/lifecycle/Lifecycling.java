package androidx.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import androidx.lifecycle.Lifecycle;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class Lifecycling {
    public static final int GENERATED_CALLBACK = 2;
    public static final int REFLECTIVE_CALLBACK = 1;
    public static Map sCallbackCache = AnonymousClass001.A11();
    public static Map sClassToAdapters = AnonymousClass001.A11();

    public static String getAdapterName(String str) {
        return AnonymousClass000.A0k("_LifecycleAdapter", AnonymousClass000.A0n(str.replace(".", SessionManager.SEPARATOR)));
    }

    public static int getObserverConstructorType(Class cls) {
        Number number = (Number) sCallbackCache.get(cls);
        if (number != null) {
            return number.intValue();
        }
        int resolveObserverCallbackType = resolveObserverCallbackType(cls);
        AnonymousClass001.A1P(cls, sCallbackCache, resolveObserverCallbackType);
        return resolveObserverCallbackType;
    }

    public static boolean isLifecycleParent(Class cls) {
        return cls != null && LifecycleObserver.class.isAssignableFrom(cls);
    }

    public static LifecycleEventObserver lifecycleEventObserver(Object obj) {
        FullLifecycleObserver fullLifecycleObserver;
        LifecycleEventObserver lifecycleEventObserver;
        boolean z = obj instanceof FullLifecycleObserver;
        if (obj instanceof LifecycleEventObserver) {
            if (!z) {
                return (LifecycleEventObserver) obj;
            }
            fullLifecycleObserver = (FullLifecycleObserver) obj;
            lifecycleEventObserver = (LifecycleEventObserver) obj;
        } else {
            if (!z) {
                Class<?> cls = obj.getClass();
                if (getObserverConstructorType(cls) != 2) {
                    return new ReflectiveGenericLifecycleObserver(obj);
                }
                List list = (List) sClassToAdapters.get(cls);
                if (list.size() == 1) {
                    return new SingleGeneratedAdapterObserver(createGeneratedAdapter((Constructor) list.get(0), obj));
                }
                GeneratedAdapter[] generatedAdapterArr = new GeneratedAdapter[list.size()];
                for (int i = 0; i < list.size(); i++) {
                    generatedAdapterArr[i] = createGeneratedAdapter((Constructor) list.get(i), obj);
                }
                return new CompositeGeneratedAdaptersObserver(generatedAdapterArr);
            }
            fullLifecycleObserver = (FullLifecycleObserver) obj;
            lifecycleEventObserver = null;
        }
        return new FullLifecycleObserverAdapter(fullLifecycleObserver, lifecycleEventObserver);
    }

    public static GeneratedAdapter createGeneratedAdapter(Constructor constructor, Object obj) {
        try {
            return (GeneratedAdapter) constructor.newInstance(obj);
        } catch (IllegalAccessException e) {
            throw new RuntimeException(e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(e2);
        } catch (InvocationTargetException e3) {
            throw new RuntimeException(e3);
        }
    }

    public static Constructor generatedConstructor(Class cls) {
        try {
            Package r0 = cls.getPackage();
            String canonicalName = cls.getCanonicalName();
            String name = r0 != null ? r0.getName() : "";
            boolean isEmpty = name.isEmpty();
            if (!isEmpty) {
                canonicalName = AnonymousClass003.A0R(name.length(), canonicalName);
            }
            String adapterName = getAdapterName(canonicalName);
            if (!isEmpty) {
                adapterName = C00170Hu.A0B(name, ".", adapterName);
            }
            Constructor<?> declaredConstructor = Class.forName(adapterName).getDeclaredConstructor(cls);
            if (declaredConstructor.isAccessible()) {
                return declaredConstructor;
            }
            declaredConstructor.setAccessible(true);
            return declaredConstructor;
        } catch (ClassNotFoundException unused) {
            return null;
        } catch (NoSuchMethodException e) {
            throw new RuntimeException(e);
        }
    }

    public static GenericLifecycleObserver getCallback(Object obj) {
        final LifecycleEventObserver lifecycleEventObserver = lifecycleEventObserver(obj);
        return new GenericLifecycleObserver() { // from class: androidx.lifecycle.Lifecycling.1
            @Override // androidx.lifecycle.LifecycleEventObserver
            public void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
                LifecycleEventObserver.this.onStateChanged(lifecycleOwner, event);
            }
        };
    }

    public static int resolveObserverCallbackType(Class cls) {
        ArrayList A0X;
        if (cls.getCanonicalName() != null) {
            Constructor generatedConstructor = generatedConstructor(cls);
            if (generatedConstructor != null) {
                sClassToAdapters.put(cls, Collections.singletonList(generatedConstructor));
                return 2;
            }
            if (!ClassesInfoCache.sInstance.hasLifecycleMethods(cls)) {
                Class superclass = cls.getSuperclass();
                if (isLifecycleParent(superclass)) {
                    A0X = getObserverConstructorType(superclass) != 1 ? AnonymousClass003.A0X((Collection) sClassToAdapters.get(superclass)) : null;
                }
                Class<?>[] interfaces = cls.getInterfaces();
                int length = interfaces.length;
                int i = 0;
                while (true) {
                    if (i < length) {
                        Class<?> cls2 = interfaces[i];
                        if (isLifecycleParent(cls2)) {
                            if (getObserverConstructorType(cls2) == 1) {
                                break;
                            }
                            if (A0X == null) {
                                A0X = AnonymousClass000.A0v();
                            }
                            A0X.addAll((Collection) sClassToAdapters.get(cls2));
                        }
                        i++;
                    } else if (A0X != null) {
                        sClassToAdapters.put(cls, A0X);
                        return 2;
                    }
                }
            }
        }
        return 1;
    }
}
