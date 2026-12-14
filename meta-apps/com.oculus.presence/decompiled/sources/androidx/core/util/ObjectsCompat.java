package androidx.core.util;

import X.AnonymousClass001;
import java.util.Objects;

/* loaded from: classes.dex */
public class ObjectsCompat {
    public static Object requireNonNull(Object obj, String str) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass001.A0l(str);
    }

    public static String toString(Object obj, String str) {
        return obj != null ? obj.toString() : str;
    }

    public static boolean equals(Object obj, Object obj2) {
        return Objects.equals(obj, obj2);
    }

    public static int hash(Object... objArr) {
        return Objects.hash(objArr);
    }

    public static int hashCode(Object obj) {
        return AnonymousClass001.A08(obj);
    }

    public static Object requireNonNull(Object obj) {
        if (obj != null) {
            return obj;
        }
        throw null;
    }
}
