package X;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Constructor;
import java.lang.reflect.Executable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

/* renamed from: X.105, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass105 {
    public static final AbstractC15850nY A00;

    static {
        AbstractC15850nY c15840nX;
        try {
            c15840nX = new C15860nZ();
        } catch (ReflectiveOperationException unused) {
            c15840nX = new C15840nX();
        }
        A00 = c15840nX;
    }

    public static String A00(Exception exc) {
        if (!AnonymousClass002.A0k(exc).equals("java.lang.reflect.InaccessibleObjectException")) {
            return "";
        }
        String message = exc.getMessage();
        return AbstractC10410d4.A0G("\nSee ", AbstractC10410d4.A0G("https://github.com/google/gson/blob/main/Troubleshooting.md#", (message == null || !message.contains("to module com.google.gson")) ? "reflection-inaccessible" : "reflection-inaccessible-to-module-gson"));
    }

    public static String A01(AccessibleObject accessibleObject) {
        StringBuilder sbA0o;
        String strA02;
        String string = "'";
        if (accessibleObject instanceof Field) {
            sbA0o = AnonymousClass000.A0o("field '");
            Field field = (Field) accessibleObject;
            strA02 = AbstractC10410d4.A0O(field.getDeclaringClass().getName(), "#", field.getName());
        } else if (accessibleObject instanceof Method) {
            Executable executable = (Executable) accessibleObject;
            StringBuilder sbA0o2 = AnonymousClass000.A0o(executable.getName());
            A03(sbA0o2, executable);
            strA02 = sbA0o2.toString();
            sbA0o = AnonymousClass000.A0o("method '");
            AnonymousClass001.A18(executable.getDeclaringClass(), sbA0o);
            sbA0o.append("#");
        } else {
            if (!(accessibleObject instanceof Constructor)) {
                sbA0o = AnonymousClass000.A0o("<unknown AccessibleObject> ");
                string = accessibleObject.toString();
                return AnonymousClass000.A0i(string, sbA0o);
            }
            sbA0o = AnonymousClass000.A0o("constructor '");
            strA02 = A02((Constructor) accessibleObject);
        }
        sbA0o.append(strA02);
        return AnonymousClass000.A0i(string, sbA0o);
    }

    public static String A02(Constructor<?> constructor) {
        StringBuilder sbA0o = AnonymousClass000.A0o(constructor.getDeclaringClass().getName());
        A03(sbA0o, constructor);
        return sbA0o.toString();
    }

    public static void A03(StringBuilder sb, AccessibleObject accessibleObject) {
        sb.append('(');
        Class<?>[] parameterTypes = ((Executable) accessibleObject).getParameterTypes();
        for (int i = 0; i < parameterTypes.length; i++) {
            if (i > 0) {
                AnonymousClass000.A1Q(sb);
            }
            sb.append(parameterTypes[i].getSimpleName());
        }
        sb.append(')');
    }

    public static void A04(AccessibleObject accessibleObject) {
        try {
            accessibleObject.setAccessible(true);
        } catch (Exception e) {
            throw new C29651bp(AbstractC10410d4.A0V("Failed making ", A01(accessibleObject), " accessible; either increase its visibility or write a custom TypeAdapter for its declaring type.", A00(e)), e);
        }
    }
}
