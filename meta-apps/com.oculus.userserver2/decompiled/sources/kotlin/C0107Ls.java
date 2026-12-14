package kotlin;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.Ls, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0107Ls<V> extends C3F<V> {
    public final /* synthetic */ C0106Lr A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0107Ls(C0106Lr c0106Lr) {
        super(((C3I) c0106Lr).A00);
        this.A00 = c0106Lr;
    }

    @Override // kotlin.C3F
    public final V A00(int i) {
        return (V) C3I.A02(this.A00, i);
    }

    @Override // kotlin.C3F
    public final void A01(int i) {
        this.A00.A07(i);
    }
}
