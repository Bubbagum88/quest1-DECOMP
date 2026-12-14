package X;

/* renamed from: X.0gm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06520gm extends AbstractC07430jz implements C0KC {
    public final C0Gs A00;

    public C06520gm(C0Gs c0Gs, C0Iu c0Iu) {
        super(c0Iu, true);
        this.A00 = c0Gs;
    }

    @Override // X.C0KC
    public final C0KC getCallerFrame() {
        C0Gs c0Gs = this.A00;
        if (c0Gs instanceof C0KC) {
            return (C0KC) c0Gs;
        }
        return null;
    }
}
