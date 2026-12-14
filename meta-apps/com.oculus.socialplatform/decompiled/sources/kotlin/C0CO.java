package kotlin;

/* renamed from: X.0CO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CO<T, U> extends C0hn implements InterfaceC04220k1<T> {
    public static final long serialVersionUID = -5604623027276966720L;
    public final C0xf<? super T> downstream;
    public final C09f<U> processor;
    public long produced;
    public final C0xe receiver;

    public final void A03(U u) {
        A02(C04V.INSTANCE);
        long j = this.produced;
        if (j != 0) {
            this.produced = 0L;
            A01(j);
        }
        this.receiver.request(1L);
        this.processor.onNext(u);
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        this.produced++;
        this.downstream.onNext(t);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0CO(C0xf<? super T> c0xf, C09f<U> c09f, C0xe c0xe) {
        this.downstream = c09f;
        this.processor = c0xf;
        this.receiver = c0xe;
    }

    @Override // kotlin.C0hn, kotlin.C0xe
    public final void cancel() {
        super.cancel();
        this.receiver.cancel();
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        A02(c0xe);
    }
}
