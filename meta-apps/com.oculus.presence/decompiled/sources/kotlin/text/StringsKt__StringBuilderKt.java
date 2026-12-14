package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt__StringBuilderKt extends StringsKt__StringBuilderJVMKt {
    public static final StringBuilder appendLine(StringBuilder sb, char c) {
        Intrinsics.A03(sb, 0);
        sb.append(c);
        sb.append('\n');
        return sb;
    }

    public static final String buildString(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        StringBuilder A0V = AnonymousClass003.A0V(i);
        function1.invoke(A0V);
        return AnonymousClass001.A0u(A0V);
    }

    public static final StringBuilder append(StringBuilder sb, Object... objArr) {
        AnonymousClass000.A1L(sb, objArr);
        for (Object obj : objArr) {
            sb.append(obj);
        }
        return sb;
    }

    public static final StringBuilder append(StringBuilder sb, Object obj) {
        Intrinsics.A03(sb, 0);
        sb.append(obj);
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb) {
        Intrinsics.A03(sb, 0);
        sb.append('\n');
        return sb;
    }

    public static final String buildString(Function1 function1) {
        Intrinsics.A03(function1, 0);
        StringBuilder A0z = AnonymousClass001.A0z();
        function1.invoke(A0z);
        return AnonymousClass001.A0u(A0z);
    }

    public static final StringBuilder append(StringBuilder sb, String... strArr) {
        AnonymousClass000.A1L(sb, strArr);
        for (String str : strArr) {
            sb.append(str);
        }
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, Object obj) {
        Intrinsics.A03(sb, 0);
        sb.append(obj);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, char[] cArr) {
        AnonymousClass000.A1L(sb, cArr);
        sb.append(cArr);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, String str) {
        Intrinsics.A03(sb, 0);
        sb.append(str);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, boolean z) {
        Intrinsics.A03(sb, 0);
        sb.append(z);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, CharSequence charSequence) {
        Intrinsics.A03(sb, 0);
        sb.append(charSequence);
        sb.append('\n');
        return sb;
    }
}
