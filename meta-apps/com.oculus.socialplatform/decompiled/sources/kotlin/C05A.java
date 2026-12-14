package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.05A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05A<T, U> extends C0BW<T, U> {
    public final C13M<? super T, ? extends U> A00;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(final InterfaceC068013t<? super U> interfaceC068013t) {
        InterfaceC068113u<T> interfaceC068113u = super.A00;
        final C13M<? super T, ? extends U> c13m = this.A00;
        interfaceC068113u.A9R(new AbstractC004805x<T, U>(interfaceC068013t, c13m) { // from class: X.00X
            public final C13M<? super T, ? extends U> A00;

            @Override // kotlin.InterfaceC068013t
            public final void onNext(T t) {
                if (this.A03) {
                    return;
                }
                if (super.A00 != 0) {
                    this.A04.onNext(null);
                    return;
                }
                try {
                    U apply = this.A00.apply(t);
                    C13F.A04(apply, "The mapper function returned a null value.");
                    this.A04.onNext(apply);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    this.A01.dispose();
                    onError(th);
                }
            }

            @Override // kotlin.AnonymousClass139
            @Nullable
            public final U poll() throws Exception {
                T poll = this.A02.poll();
                if (poll == null) {
                    return null;
                }
                U apply = this.A00.apply(poll);
                C13F.A04(apply, "The mapper function returned a null value.");
                return apply;
            }

            @Override // kotlin.InterfaceC03910jS
            public final int requestFusion(int i) {
                C0Dl<T> c0Dl = this.A02;
                if (c0Dl == null || (i & 4) != 0) {
                    return 0;
                }
                int requestFusion = c0Dl.requestFusion(i);
                if (requestFusion != 0) {
                    super.A00 = requestFusion;
                }
                return requestFusion;
            }

            {
                this.A00 = c13m;
            }
        });
    }

    public C05A(InterfaceC068113u<T> interfaceC068113u, C13M<? super T, ? extends U> c13m) {
        super(interfaceC068113u);
        this.A00 = c13m;
    }
}
