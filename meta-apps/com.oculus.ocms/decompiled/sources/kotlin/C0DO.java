package kotlin;

import java.lang.reflect.Field;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.0DO, reason: invalid class name */
/* loaded from: classes.dex */
public class C0DO {
    public static final C0DO A02 = new C0DO();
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
