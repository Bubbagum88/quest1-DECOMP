package kotlin;

/* JADX INFO: Add missing generic type declarations: [V] */
/* loaded from: classes.dex */
public final class BZ<V> extends C3F<V> {
    public final /* synthetic */ BY A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BZ(BY by) {
        super(((C3I) by).A00);
        this.A00 = by;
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
