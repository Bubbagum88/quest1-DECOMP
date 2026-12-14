package kotlin;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0jH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03800jH extends AtomicInteger implements AnonymousClass145 {
    public static final long serialVersionUID = -7965400327305809232L;
    public final AnonymousClass145 downstream;
    public int index;
    public final C04060jl sd = new C04060jl();
    public final AnonymousClass143[] sources;

    public final void A00() {
        if (EnumC04080jn.isDisposed(this.sd.get()) || getAndIncrement() != 0) {
            return;
        }
        AnonymousClass143[] anonymousClass143Arr = this.sources;
        while (!EnumC04080jn.isDisposed(this.sd.get())) {
            int i = this.index;
            this.index = i + 1;
            if (i == anonymousClass143Arr.length) {
                this.downstream.onComplete();
                return;
            } else {
                anonymousClass143Arr[i].A9P(this);
                if (decrementAndGet() == 0) {
                    return;
                }
            }
        }
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.replace(this.sd, interfaceC067413f);
    }

    public C03800jH(AnonymousClass145 anonymousClass145, AnonymousClass143[] anonymousClass143Arr) {
        this.downstream = anonymousClass145;
        this.sources = anonymousClass143Arr;
    }

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        A00();
    }
}
