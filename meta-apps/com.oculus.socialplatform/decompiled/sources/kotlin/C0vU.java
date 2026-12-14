package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0vU, reason: invalid class name */
/* loaded from: classes.dex */
public class C0vU {
    public static final C03d<ClassLoader, C03d<String, Class<?>>> A01 = new C03d<>();
    public final /* synthetic */ C0vN A00;

    public C0vU(C0vN c0vN) {
        this.A00 = c0vN;
    }

    @NonNull
    public final Fragment A00(@NonNull String str) {
        try {
            ClassLoader classLoader = this.A00.A07.A01.getClassLoader();
            try {
                C03d<ClassLoader, C03d<String, Class<?>>> c03d = A01;
                C03d<String, Class<?>> c03d2 = c03d.get(classLoader);
                if (c03d2 == null) {
                    c03d2 = new C03d<>();
                    c03d.put(classLoader, c03d2);
                }
                Class<?> cls = c03d2.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    c03d2.put(str, cls);
                }
                return (Fragment) cls.getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (ClassCastException e) {
                final String A0C = C03K.A0C("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment");
                throw new RuntimeException(e, A0C) { // from class: X.0D7
                };
            } catch (ClassNotFoundException e2) {
                final String A0C2 = C03K.A0C("Unable to instantiate fragment ", str, ": make sure class name exists");
                throw new RuntimeException(e2, A0C2) { // from class: X.0D7
                };
            }
        } catch (IllegalAccessException e3) {
            final String A0C3 = C03K.A0C("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(e3, A0C3) { // from class: X.0D7
            };
        } catch (InstantiationException e4) {
            final String A0C4 = C03K.A0C("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(e4, A0C4) { // from class: X.0D7
            };
        } catch (NoSuchMethodException e5) {
            final String A0C5 = C03K.A0C("Unable to instantiate fragment ", str, ": could not find Fragment constructor");
            throw new RuntimeException(e5, A0C5) { // from class: X.0D7
            };
        } catch (InvocationTargetException e6) {
            final String A0C6 = C03K.A0C("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception");
            throw new RuntimeException(e6, A0C6) { // from class: X.0D7
            };
        }
    }

    public C0vU() {
    }
}
