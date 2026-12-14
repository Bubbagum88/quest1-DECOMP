package X;

/* renamed from: X.028, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass028 extends C04M implements C08H, C0L0 {
    public final int arity;

    public AnonymousClass028(C0Gs c0Gs) {
        super(c0Gs);
        this.arity = 2;
    }

    @Override // X.C09C
    public final String toString() {
        if (this.completion != null) {
            return super.toString();
        }
        String A00 = C01800Ed.A00(this);
        C02940Rv.A03(A00);
        return A00;
    }

    @Override // X.C08H
    public final int getArity() {
        return this.arity;
    }
}
