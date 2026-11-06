package X;

import com.google.gson.annotations.SerializedName;
import java.lang.Enum;
import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.Map;

/* renamed from: X.1av, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29131av<T extends Enum<T>> extends AbstractC29341bG<T> {
    public static final InterfaceC29451bS A03 = new C2fX(2);
    public final Map<String, T> A01 = AnonymousClass000.A0w();
    public final Map<String, T> A02 = AnonymousClass000.A0w();
    public final Map<T, String> A00 = AnonymousClass000.A0w();

    public C29131av(Class<T> cls) throws SecurityException {
        try {
            Field[] declaredFields = cls.getDeclaredFields();
            int i = 0;
            for (Field field : declaredFields) {
                if (field.isEnumConstant()) {
                    declaredFields[i] = field;
                    i++;
                }
            }
            Field[] fieldArr = (Field[]) Arrays.copyOf(declaredFields, i);
            AccessibleObject.setAccessible(fieldArr, true);
            for (Field field2 : fieldArr) {
                Enum r6 = (Enum) field2.get(null);
                String strName = r6.name();
                String string = r6.toString();
                SerializedName serializedName = (SerializedName) field2.getAnnotation(SerializedName.class);
                if (serializedName != null) {
                    strName = serializedName.value();
                    for (String str : serializedName.alternate()) {
                        this.A01.put(str, r6);
                    }
                }
                this.A01.put(strName, r6);
                this.A02.put(string, r6);
                this.A00.put(r6, strName);
            }
        } catch (IllegalAccessException e) {
            throw new AssertionError(e);
        }
    }
}
