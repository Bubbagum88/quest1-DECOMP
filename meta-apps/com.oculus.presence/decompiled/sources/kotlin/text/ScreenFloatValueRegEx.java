package kotlin.text;

import X.AnonymousClass000;
import X.C00170Hu;

/* loaded from: classes.dex */
public final class ScreenFloatValueRegEx {
    public static final ScreenFloatValueRegEx INSTANCE = new ScreenFloatValueRegEx();
    public static final Regex value;

    static {
        String A0k = AnonymousClass000.A0k("(\\p{Digit}+)", AnonymousClass000.A0n("[eE][+-]?"));
        StringBuilder A0o = AnonymousClass000.A0o("(0[xX]");
        A0o.append("(\\p{XDigit}+)");
        A0o.append("(\\.)?)|(0[xX]");
        A0o.append("(\\p{XDigit}+)");
        A0o.append("?(\\.)");
        A0o.append("(\\p{XDigit}+)");
        String A0l = AnonymousClass000.A0l(A0o, ')');
        StringBuilder A0o2 = AnonymousClass000.A0o("(");
        A0o2.append("(\\p{Digit}+)");
        A0o2.append("(\\.)?(");
        A0o2.append("(\\p{Digit}+)");
        A0o2.append("?)(");
        A0o2.append(A0k);
        A0o2.append(")?)|(\\.(");
        A0o2.append("(\\p{Digit}+)");
        A0o2.append(")(");
        A0o2.append(A0k);
        A0o2.append(")?)|((");
        A0o2.append(A0l);
        A0o2.append(")[pP][+-]?");
        A0o2.append("(\\p{Digit}+)");
        value = new Regex(C00170Hu.A0B("[\\x00-\\x20]*[+-]?(NaN|Infinity|((", AnonymousClass000.A0l(A0o2, ')'), ")[fFdD]?))[\\x00-\\x20]*"));
    }
}
