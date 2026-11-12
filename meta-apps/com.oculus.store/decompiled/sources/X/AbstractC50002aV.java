package X;

import java.util.Arrays;

/* renamed from: X.2aV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC50002aV {
    public static <T extends Enum<T>> T A00(Class<T> cls, Object obj) {
        if (obj instanceof C50222as) {
            return (T) Enum.valueOf(cls, "UNDEFINED");
        }
        if (obj instanceof C50232at) {
            return null;
        }
        String str = (String) obj;
        if (str.equals("2-digit")) {
            return (T) Enum.valueOf(cls, "DIGIT2");
        }
        for (T t : cls.getEnumConstants()) {
            if (t.name().compareToIgnoreCase(str) == 0) {
                return t;
            }
        }
        return null;
    }

    public static Object A01(Integer num, Object obj, Object obj2, Object obj3, String str) throws C38591rr {
        Object objA00 = AbstractC50202aq.A00(obj, str);
        if (objA00 instanceof C50222as) {
            return obj3;
        }
        if (objA00 instanceof C50232at) {
            objA00 = "";
        }
        if (num == C1VU.A00 && !(objA00 instanceof Boolean)) {
            throw new C38591rr("Boolean option expected but not found");
        }
        if (num == C1VU.A01 && !(objA00 instanceof String)) {
            throw new C38591rr("String option expected but not found");
        }
        if ((obj2 instanceof C50222as) || Arrays.asList((Object[]) obj2).contains(objA00)) {
            return objA00;
        }
        throw new C38591rr("String option expected but not found");
    }
}
