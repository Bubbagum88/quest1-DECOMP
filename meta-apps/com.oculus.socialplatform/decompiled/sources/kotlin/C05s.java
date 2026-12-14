package kotlin;

/* renamed from: X.05s, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05s<T> extends C0CT<T, T> {
    public final long A00;
    public final C13L<? super Throwable> A01;

    @Override // kotlin.AbstractC04230k2
    public final void A02(C0xf<? super T> c0xf) {
        C0hn c0hn = new C0hn();
        c0xf.onSubscribe(c0hn);
        new C0CJ(this.A01, c0hn, super.A00, c0xf, this.A00).A00();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0k2<TT;>;JLX/13L<-Ljava/lang/Throwable;>;)V */
    public C05s(AbstractC04230k2 abstractC04230k2, C13L c13l, long j) {
        super(abstractC04230k2);
        this.A01 = c13l;
        this.A00 = j;
    }
}
