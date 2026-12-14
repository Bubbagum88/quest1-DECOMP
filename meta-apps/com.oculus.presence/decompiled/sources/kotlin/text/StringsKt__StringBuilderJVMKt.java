package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt__StringBuilderJVMKt extends StringsKt__RegexExtensionsKt {
    public static final StringBuilder appendLine(StringBuilder sb, double d) {
        Intrinsics.A03(sb, 0);
        sb.append(d);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder clear(StringBuilder sb) {
        Intrinsics.A03(sb, 0);
        sb.setLength(0);
        return sb;
    }

    public static final StringBuilder deleteAt(StringBuilder sb, int i) {
        Intrinsics.A03(sb, 0);
        sb.deleteCharAt(i);
        return sb;
    }

    public static final StringBuilder deleteRange(StringBuilder sb, int i, int i2) {
        Intrinsics.A03(sb, 0);
        sb.delete(i, i2);
        return sb;
    }

    public static final void set(StringBuilder sb, int i, char c) {
        Intrinsics.A03(sb, 0);
        sb.setCharAt(i, c);
    }

    public static final StringBuilder appendRange(StringBuilder sb, char[] cArr, int i, int i2) {
        AnonymousClass000.A1L(sb, cArr);
        sb.append(cArr, i, i2 - i);
        return sb;
    }

    public static final StringBuilder insertRange(StringBuilder sb, int i, char[] cArr, int i2, int i3) {
        AnonymousClass000.A1M(sb, cArr);
        sb.insert(i, cArr, i2, i3 - i2);
        return sb;
    }

    public static final StringBuilder setRange(StringBuilder sb, int i, int i2, String str) {
        AnonymousClass002.A1F(sb, str);
        sb.replace(i, i2, str);
        return sb;
    }

    public static final void toCharArray(StringBuilder sb, char[] cArr, int i, int i2, int i3) {
        AnonymousClass000.A1L(sb, cArr);
        sb.getChars(i2, i3, cArr, i);
    }

    public static /* synthetic */ void toCharArray$default(StringBuilder sb, char[] cArr, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = sb.length();
        }
        AnonymousClass000.A1L(sb, cArr);
        sb.getChars(A06, i3, cArr, A07);
    }

    public static final StringBuilder appendln(StringBuilder sb) {
        Intrinsics.A03(sb, 0);
        sb.append(SystemProperties.LINE_SEPARATOR);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, long j) {
        Intrinsics.A03(sb, 0);
        sb.append(j);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, double d) {
        Intrinsics.A03(sb, 0);
        sb.append(d);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, char c) {
        Intrinsics.A03(sb, 0);
        sb.append(c);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, float f) {
        Intrinsics.A03(sb, 0);
        sb.append(f);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, CharSequence charSequence) {
        Intrinsics.A03(sb, 0);
        sb.append(charSequence);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, StringBuilder sb2) {
        Intrinsics.A03(sb, 0);
        sb.append((CharSequence) sb2);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, Object obj) {
        Intrinsics.A03(sb, 0);
        sb.append(obj);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, String str) {
        Intrinsics.A03(sb, 0);
        sb.append(str);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, StringBuffer stringBuffer) {
        Intrinsics.A03(sb, 0);
        sb.append(stringBuffer);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, boolean z) {
        Intrinsics.A03(sb, 0);
        sb.append(z);
        appendln(sb);
        return sb;
    }

    public static final Appendable appendln(Appendable appendable) {
        Intrinsics.A03(appendable, 0);
        Appendable append = appendable.append(SystemProperties.LINE_SEPARATOR);
        Intrinsics.A01(append);
        return append;
    }

    public static final Appendable appendln(Appendable appendable, char c) {
        Intrinsics.A03(appendable, 0);
        Appendable append = appendable.append(c);
        Intrinsics.A01(append);
        return appendln(append);
    }

    public static final Appendable appendln(Appendable appendable, CharSequence charSequence) {
        Intrinsics.A03(appendable, 0);
        Appendable append = appendable.append(charSequence);
        Intrinsics.A01(append);
        return appendln(append);
    }

    public static final StringBuilder appendln(StringBuilder sb, char[] cArr) {
        AnonymousClass000.A1L(sb, cArr);
        sb.append(cArr);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, byte b) {
        AnonymousClass003.A0n(sb, b);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, int i) {
        AnonymousClass003.A0n(sb, i);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendln(StringBuilder sb, short s) {
        AnonymousClass003.A0n(sb, s);
        appendln(sb);
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, short s) {
        AnonymousClass003.A0n(sb, s);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendRange(StringBuilder sb, CharSequence charSequence, int i, int i2) {
        AnonymousClass000.A1L(sb, charSequence);
        sb.append(charSequence, i, i2);
        return sb;
    }

    public static final StringBuilder insertRange(StringBuilder sb, int i, CharSequence charSequence, int i2, int i3) {
        AnonymousClass000.A1M(sb, charSequence);
        sb.insert(i, charSequence, i2, i3);
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, StringBuffer stringBuffer) {
        Intrinsics.A03(sb, 0);
        sb.append(stringBuffer);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, int i) {
        AnonymousClass003.A0n(sb, i);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, StringBuilder sb2) {
        Intrinsics.A03(sb, 0);
        sb.append((CharSequence) sb2);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, byte b) {
        AnonymousClass003.A0n(sb, b);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, long j) {
        Intrinsics.A03(sb, 0);
        sb.append(j);
        sb.append('\n');
        return sb;
    }

    public static final StringBuilder appendLine(StringBuilder sb, float f) {
        Intrinsics.A03(sb, 0);
        sb.append(f);
        sb.append('\n');
        return sb;
    }
}
