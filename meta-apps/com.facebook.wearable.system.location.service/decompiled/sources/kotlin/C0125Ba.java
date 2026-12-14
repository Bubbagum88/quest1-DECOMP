package kotlin;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.Ba, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0125Ba<K> extends C3F<K> {
    public final /* synthetic */ BY A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0125Ba(BY by) {
        super(((C3I) by).A00);
        this.A00 = by;
    }

    @Override // kotlin.C3F
    public final K A00(int i) {
        return (K) ((C3I) this.A00).A02[i << 1];
    }

    @Override // kotlin.C3F
    public final void A01(int i) {
        this.A00.A07(i);
    }
}
