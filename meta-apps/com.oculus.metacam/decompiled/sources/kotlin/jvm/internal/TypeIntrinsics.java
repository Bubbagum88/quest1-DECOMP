package kotlin.jvm.internal;

/* loaded from: classes.dex */
public class TypeIntrinsics {
    /* JADX WARN: Removed duplicated region for block: B:10:0x0016  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object beforeCheckcastToFunctionOfArity(java.lang.Object r2, int r3) {
        /*
            Method dump skipped, instructions count: 177
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.jvm.internal.TypeIntrinsics.beforeCheckcastToFunctionOfArity(java.lang.Object, int):java.lang.Object");
    }

    public static ClassCastException throwCce(ClassCastException classCastException) {
        Intrinsics.sanitizeStackTrace(classCastException, TypeIntrinsics.class.getName());
        throw classCastException;
    }

    public static void throwCce(Object obj, String str) {
        throwCce((obj == null ? "null" : obj.getClass().getName()) + " cannot be cast to " + str);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public static void throwCce(String str) {
        throwCce(new ClassCastException(str));
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }
}
