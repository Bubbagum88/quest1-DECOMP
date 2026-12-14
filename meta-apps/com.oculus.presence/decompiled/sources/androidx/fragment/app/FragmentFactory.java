package androidx.fragment.app;

import X.C00170Hu;
import androidx.collection.SimpleArrayMap;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public class FragmentFactory {
    public static final SimpleArrayMap sClassCacheMap = new SimpleArrayMap();

    public static Class loadClass(ClassLoader classLoader, String str) {
        SimpleArrayMap simpleArrayMap = sClassCacheMap;
        SimpleArrayMap simpleArrayMap2 = (SimpleArrayMap) simpleArrayMap.get(classLoader);
        if (simpleArrayMap2 == null) {
            simpleArrayMap2 = new SimpleArrayMap();
            simpleArrayMap.put(classLoader, simpleArrayMap2);
        }
        Class cls = (Class) simpleArrayMap2.get(str);
        if (cls != null) {
            return cls;
        }
        Class<?> cls2 = Class.forName(str, false, classLoader);
        simpleArrayMap2.put(str, cls2);
        return cls2;
    }

    public Fragment instantiate(ClassLoader classLoader, String str) {
        try {
            return (Fragment) loadFragmentClass(classLoader, str).getConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (IllegalAccessException | InstantiationException e) {
            throw C00170Hu.A00(e, str, ": make sure class name exists, is public, and has an empty constructor that is public");
        } catch (NoSuchMethodException e2) {
            throw C00170Hu.A00(e2, str, ": could not find Fragment constructor");
        } catch (InvocationTargetException e3) {
            throw C00170Hu.A00(e3, str, ": calling Fragment constructor caused an exception");
        }
    }

    public static boolean isFragmentClass(ClassLoader classLoader, String str) {
        try {
            return Fragment.class.isAssignableFrom(loadClass(classLoader, str));
        } catch (ClassNotFoundException unused) {
            return false;
        }
    }

    public static Class loadFragmentClass(ClassLoader classLoader, String str) {
        try {
            return loadClass(classLoader, str);
        } catch (ClassCastException e) {
            throw C00170Hu.A00(e, str, ": make sure class is a valid subclass of Fragment");
        } catch (ClassNotFoundException e2) {
            throw C00170Hu.A00(e2, str, ": make sure class name exists");
        }
    }
}
