package kotlin;

import kotlin.SinceKotlin;

/* renamed from: X.2Eg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Eg {
    @SinceKotlin(version = "1.3")
    public static final String A00(C2T6 c2t6) {
        String obj = c2t6.getClass().getGenericInterfaces()[0].toString();
        return obj.startsWith("kotlin.jvm.functions.") ? obj.substring(21) : obj;
    }
}
