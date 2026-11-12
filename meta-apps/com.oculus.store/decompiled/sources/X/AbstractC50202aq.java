package X;

import java.util.AbstractMap;

/* renamed from: X.2aq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC50202aq {
    public static Object A01 = new C50222as();
    public static Object A00 = new C50232at();

    public static Object A00(Object obj, String str) {
        AbstractMap abstractMap = (AbstractMap) obj;
        if (!abstractMap.containsKey(str)) {
            return A01;
        }
        Object obj2 = abstractMap.get(str);
        return obj2 == null ? A00 : obj2;
    }
}
