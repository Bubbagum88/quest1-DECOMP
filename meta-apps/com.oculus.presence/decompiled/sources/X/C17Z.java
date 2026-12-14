package X;

/* renamed from: X.17Z, reason: invalid class name */
/* loaded from: classes2.dex */
public class C17Z extends C18K implements C16g {
    public final boolean A00;

    public C17Z(C17C c17c) {
        C18L c18l;
        C18L c18l2;
        A0F(c17c);
        C1Ab c1Ab = (C17Y) this._parentHandle;
        C18K c18k = null;
        if ((c1Ab instanceof C18a) && (c18l2 = (C18L) c1Ab) != null) {
            c18k = c18l2.A08();
        }
        boolean z = false;
        while (c18k != null) {
            if ((c18k instanceof C17Z) && !((C17Z) c18k).A00) {
                C1Ab c1Ab2 = (C17Y) c18k._parentHandle;
                if (!(c1Ab2 instanceof C18a) || (c18l = (C18L) c1Ab2) == null) {
                    break;
                } else {
                    c18k = c18l.A08();
                }
            } else {
                z = true;
                break;
            }
        }
        this.A00 = z;
    }
}
