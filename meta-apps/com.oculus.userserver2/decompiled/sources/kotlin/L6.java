package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public class L6 {
    public static final C3I<ClassLoader, C3I<String, Class<?>>> A01 = new C3I<>();
    public final /* synthetic */ Kr A00;

    public L6(Kr kr) {
        this.A00 = kr;
    }

    @NonNull
    public final Fragment A00(@NonNull String str) {
        try {
            ClassLoader classLoader = this.A00.A07.A01.getClassLoader();
            try {
                C3I<ClassLoader, C3I<String, Class<?>>> c3i = A01;
                C3I<String, Class<?>> c3i2 = c3i.get(classLoader);
                if (c3i2 == null) {
                    c3i2 = new C3I<>();
                    c3i.put(classLoader, c3i2);
                }
                Class<?> cls = c3i2.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    c3i2.put(str, cls);
                }
                return (Fragment) cls.getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (ClassCastException e) {
                throw new C0048Ca(e, C0Z.A04("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment"));
            } catch (ClassNotFoundException e2) {
                throw new C0048Ca(e2, C0Z.A04("Unable to instantiate fragment ", str, ": make sure class name exists"));
            }
        } catch (IllegalAccessException e3) {
            throw new C0048Ca(e3, C0Z.A04("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public"));
        } catch (InstantiationException e4) {
            throw new C0048Ca(e4, C0Z.A04("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public"));
        } catch (NoSuchMethodException e5) {
            throw new C0048Ca(e5, C0Z.A04("Unable to instantiate fragment ", str, ": could not find Fragment constructor"));
        } catch (InvocationTargetException e6) {
            throw new C0048Ca(e6, C0Z.A04("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception"));
        }
    }

    public L6() {
    }
}
