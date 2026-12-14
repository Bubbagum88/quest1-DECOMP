package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03270iN<T, R> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<R> {
    public static final long serialVersionUID = 3837284832786408377L;
    public final int bufferSize;
    public volatile boolean done;
    public final long index;
    public final C03260iM<T, R> parent;
    public volatile AnonymousClass139<R> queue;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.index == this.parent.unique) {
            this.done = true;
            this.parent.A01();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        C03260iM<T, R> c03260iM = this.parent;
        if (this.index != c03260iM.unique || !c03260iM.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!c03260iM.delayErrors) {
            c03260iM.upstream.dispose();
        }
        this.done = true;
        c03260iM.A01();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(R r) {
        if (this.index == this.parent.unique) {
            if (r != null) {
                this.queue.offer(r);
            }
            this.parent.A01();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x0005: IPUT (r3 I:long), (r0 I:X.0iN) (LINE:5) X.0iN.index long, block:B:1:0x0000 */
    public C03270iN(C03260iM<T, R> c03260iM, long j, int i) {
        long j2;
        this.parent = c03260iM;
        this.index = j2;
        this.bufferSize = j;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            if (interfaceC067413f instanceof C0Dl) {
                InterfaceC03910jS interfaceC03910jS = (InterfaceC03910jS) interfaceC067413f;
                int requestFusion = interfaceC03910jS.requestFusion(7);
                if (requestFusion == 1) {
                    this.queue = interfaceC03910jS;
                    this.done = true;
                    this.parent.A01();
                    return;
                } else if (requestFusion == 2) {
                    this.queue = interfaceC03910jS;
                    return;
                }
            }
            this.queue = new C007909t(this.bufferSize);
        }
    }
}
