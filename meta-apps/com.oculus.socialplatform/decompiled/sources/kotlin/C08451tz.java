package kotlin;

import java.io.Serializable;
import java.lang.Enum;
import java.lang.reflect.Method;
import java.util.HashMap;

/* renamed from: X.1tz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08451tz<T extends Enum<T>> implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<T> _enumClass;
    public final T[] _enums;
    public final HashMap<String, T> _enumsById;

    public final int A03() {
        return this._enums.length - 1;
    }

    public final Class<T> A04() {
        return this._enumClass;
    }

    public final T A05(int i) {
        if (i < 0) {
            return null;
        }
        T[] tArr = this._enums;
        if (i < tArr.length) {
            return tArr[i];
        }
        return null;
    }

    public final T A06(String str) {
        return this._enumsById.get(str);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TT;>;[TT;Ljava/util/HashMap<Ljava/lang/String;TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C08451tz(Class cls, HashMap hashMap, Enum[] enumArr) {
        this._enumClass = cls;
        this._enums = enumArr;
        this._enumsById = hashMap;
    }

    public static C08451tz A00(Class cls) {
        Enum[] enumArr = (Enum[]) cls.getEnumConstants();
        if (enumArr == null) {
            throw AnonymousClass001.A0M(C1Gf.A0N(cls, "No enum constants for class "));
        }
        HashMap A0p = AnonymousClass001.A0p();
        for (Enum r1 : enumArr) {
            A0p.put(r1.name(), r1);
        }
        return new C08451tz(cls, A0p, enumArr);
    }

    public static C08451tz<?> A01(Class<?> cls) {
        Enum[] enumArr = (Enum[]) cls.getEnumConstants();
        HashMap A0p = AnonymousClass001.A0p();
        int length = enumArr.length;
        while (true) {
            length--;
            if (length < 0) {
                return new C08451tz<>(cls, A0p, enumArr);
            }
            Enum r1 = enumArr[length];
            A0p.put(r1.toString(), r1);
        }
    }

    public static C08451tz<?> A02(Class<?> cls, Method method) {
        Enum[] enumArr = (Enum[]) cls.getEnumConstants();
        HashMap A0p = AnonymousClass001.A0p();
        int length = enumArr.length;
        while (true) {
            length--;
            if (length < 0) {
                return new C08451tz<>(cls, A0p, enumArr);
            }
            Enum r1 = enumArr[length];
            try {
                Object A0F = C1Gf.A0F(r1, method);
                if (A0F != null) {
                    A0p.put(A0F.toString(), r1);
                }
            } catch (Exception e) {
                StringBuilder A0h = AnonymousClass001.A0h(r1, "Failed to access @JsonValue of Enum value ");
                A0h.append(": ");
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(e.getMessage(), A0h));
            }
        }
    }
}
