package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0Vm, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Vm {
    public static final C03K<ClassLoader, C03K<String, Class<?>>> A01 = new C03K<>();
    public final /* synthetic */ AbstractC02780Vg A00;

    public C0Vm(AbstractC02780Vg abstractC02780Vg) {
        this.A00 = abstractC02780Vg;
    }

    @NonNull
    public final Fragment A00(@NonNull String str) throws ClassNotFoundException {
        try {
            ClassLoader classLoader = this.A00.A07.A01.getClassLoader();
            try {
                C03K<ClassLoader, C03K<String, Class<?>>> c03k = A01;
                C03K<String, Class<?>> c03k2 = c03k.get(classLoader);
                if (c03k2 == null) {
                    c03k2 = new C03K<>();
                    c03k.put(classLoader, c03k2);
                }
                Class<?> cls = c03k2.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    c03k2.put(str, cls);
                }
                return (Fragment) cls.getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (ClassCastException e) {
                final String strA0C = AnonymousClass008.A0C("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment");
                throw new RuntimeException(e, strA0C) { // from class: X.0CY
                };
            } catch (ClassNotFoundException e2) {
                final String strA0C2 = AnonymousClass008.A0C("Unable to instantiate fragment ", str, ": make sure class name exists");
                throw new RuntimeException(e2, strA0C2) { // from class: X.0CY
                };
            }
        } catch (IllegalAccessException e3) {
            final String strA0C3 = AnonymousClass008.A0C("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(e3, strA0C3) { // from class: X.0CY
            };
        } catch (InstantiationException e4) {
            final String strA0C4 = AnonymousClass008.A0C("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(e4, strA0C4) { // from class: X.0CY
            };
        } catch (NoSuchMethodException e5) {
            final String strA0C5 = AnonymousClass008.A0C("Unable to instantiate fragment ", str, ": could not find Fragment constructor");
            throw new RuntimeException(e5, strA0C5) { // from class: X.0CY
            };
        } catch (InvocationTargetException e6) {
            final String strA0C6 = AnonymousClass008.A0C("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception");
            throw new RuntimeException(e6, strA0C6) { // from class: X.0CY
            };
        }
    }

    public C0Vm() {
    }
}
