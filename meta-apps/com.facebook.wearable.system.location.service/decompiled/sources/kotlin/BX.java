package kotlin;

/* JADX INFO: Add missing generic type declarations: [E] */
/* loaded from: classes.dex */
public class BX<E> extends C3F<E> {
    public final /* synthetic */ C3B A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BX(C3B c3b) {
        super(c3b.A00);
        this.A00 = c3b;
    }

    @Override // kotlin.C3F
    public final E A00(int i) {
        return (E) this.A00.A02[i];
    }

    @Override // kotlin.C3F
    public final void A01(int i) {
        this.A00.A05(i);
    }
}
