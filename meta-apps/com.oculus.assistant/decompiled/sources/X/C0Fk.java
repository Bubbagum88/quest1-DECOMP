package X;

/* renamed from: X.0Fk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fk {
    public static final C0G0 A00;

    static {
        StringBuilder A0O = AnonymousClass000.A0O("(");
        A0O.append("(\\p{Digit}+)");
        A0O.append("(\\.)?(");
        A0O.append("(\\p{Digit}+)");
        A0O.append("?)(");
        A0O.append("[eE][+-]?(\\p{Digit}+)");
        A0O.append(")?)|(\\.(");
        A0O.append("(\\p{Digit}+)");
        A0O.append(")(");
        A0O.append("[eE][+-]?(\\p{Digit}+)");
        A0O.append(")?)|((");
        A0O.append("(0[xX](\\p{XDigit}+)(\\.)?)|(0[xX](\\p{XDigit}+)?(\\.)(\\p{XDigit}+))");
        A0O.append(")[pP][+-]?");
        A0O.append("(\\p{Digit}+)");
        A00 = new C0G0(AnonymousClass002.A07("[\\x00-\\x20]*[+-]?(NaN|Infinity|((", AnonymousClass000.A0J(A0O, ')'), ")[fFdD]?))[\\x00-\\x20]*"));
    }
}
