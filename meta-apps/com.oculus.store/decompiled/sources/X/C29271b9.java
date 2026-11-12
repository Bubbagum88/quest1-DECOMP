package X;

import java.lang.reflect.Modifier;
import java.util.List;
import java.util.Map;

/* renamed from: X.1b9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29271b9 {
    public final List A00;
    public final Map A01;

    public C29271b9(List list, Map map) {
        this.A01 = map;
        this.A00 = list;
    }

    public static String A00(Class<?> cls) {
        StringBuilder sbA0o;
        String strA0G;
        int modifiers = cls.getModifiers();
        if (Modifier.isInterface(modifiers)) {
            sbA0o = AnonymousClass000.A0o("Interfaces can't be instantiated! Register an InstanceCreator or a TypeAdapter for this type. Interface name: ");
            strA0G = cls.getName();
        } else {
            if (!Modifier.isAbstract(modifiers)) {
                return null;
            }
            sbA0o = AnonymousClass000.A0o("Abstract classes can't be instantiated! Adjust the R8 configuration or register an InstanceCreator or a TypeAdapter for this type. Class name: ");
            AnonymousClass001.A18(cls, sbA0o);
            sbA0o.append("\nSee ");
            strA0G = AbstractC10410d4.A0G("https://github.com/google/gson/blob/main/Troubleshooting.md#", "r8-abstract-class");
        }
        return AnonymousClass000.A0i(strA0G, sbA0o);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00c8  */
    /* JADX WARN: Type inference failed for: r0v0, types: [java.util.Map] */
    /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.Object, java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v16 */
    /* JADX WARN: Type inference failed for: r1v17, types: [java.lang.reflect.AccessibleObject, java.lang.reflect.Constructor] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> X.InterfaceC29601bj<T> A01(X.C29281bA<T> r7) throws java.lang.NoSuchMethodException, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29271b9.A01(X.1bA):X.1bj");
    }

    public final String toString() {
        return this.A01.toString();
    }
}
