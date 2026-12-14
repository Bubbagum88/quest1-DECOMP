package kotlin;

/* renamed from: X.Md, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0143Md {
    public static IllegalStateException A01() {
        return new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }

    public static NullPointerException A02(String str) {
        return new NullPointerException(str);
    }

    public static String A03(Object obj, StringBuilder sb) {
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
        return sb.toString();
    }

    public static String A04(StringBuilder sb) {
        sb.append(']');
        return sb.toString();
    }

    public static void A06(Throwable th, ET et) {
        et.A1c(new Ez(th));
    }

    public static IllegalArgumentException A00(Object obj) {
        return new IllegalArgumentException(obj.toString());
    }

    public static void A05(Object obj, StringBuilder sb) {
        sb.append(obj.getClass().getSimpleName());
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }
}
