package X;

/* renamed from: X.027, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass027 extends C04P implements C08H, C0L0 {
    public final int arity;

    @Override // X.C09C
    public String toString() {
        if (this.completion != null) {
            return super.toString();
        }
        String A00 = C01800Ed.A00(this);
        C02940Rv.A03(A00);
        return A00;
    }

    public AnonymousClass027(int i, C0Gs c0Gs) {
        super(c0Gs);
        this.arity = i;
    }

    @Override // X.C08H
    public int getArity() {
        return this.arity;
    }
}
