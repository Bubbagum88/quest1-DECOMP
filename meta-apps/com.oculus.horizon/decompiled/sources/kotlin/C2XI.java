package kotlin;

import java.lang.reflect.Field;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.2XI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2XI {
    public static final C2XI A02 = new C2XI();
    public final Field A01 = A00(EnumSet.class);
    public final Field A00 = A00(EnumMap.class);

    public static Field A00(Class cls) {
        Field field;
        Field[] declaredFields = cls.getDeclaredFields();
        int length = declaredFields.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                field = null;
                for (Field field2 : declaredFields) {
                    if (field2.getType() == Class.class) {
                        if (field != null) {
                            return null;
                        }
                        field = field2;
                    }
                }
                if (field != null) {
                    break;
                }
            } else {
                field = declaredFields[i];
                if ("elementType".equals(field.getName()) && field.getType() == Class.class) {
                    break;
                }
                i++;
            }
        }
        try {
            field.setAccessible(true);
        } catch (Throwable unused) {
        }
        return field;
    }
}
