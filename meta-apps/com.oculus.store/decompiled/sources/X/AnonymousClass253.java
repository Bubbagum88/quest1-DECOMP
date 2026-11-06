package X;

/* renamed from: X.253, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass253 implements InterfaceC28971af {
    public final int $t;
    public final Object A00;

    public AnonymousClass253(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC28971af
    public final /* bridge */ /* synthetic */ void AJz(Object obj) {
        if (this.$t != 0) {
            ((AnonymousClass211) this.A00).A01.release();
        } else {
            C12060fs.A0P(obj, 0);
            ((C439528q) this.A00).A01.AJz(obj);
        }
    }
}
