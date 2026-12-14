package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.04U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04U<T> extends C09f<T> {
    public Throwable A00;
    public final AtomicReference<C02950hj<T>[]> A01 = new AtomicReference<>(A02);
    public static final C02950hj[] A03 = new C02950hj[0];
    public static final C02950hj[] A02 = new C02950hj[0];

    @Override // kotlin.AbstractC04230k2
    public final void A02(C0xf<? super T> c0xf) {
        AtomicReference<C02950hj<T>[]> atomicReference;
        C02950hj<T>[] c02950hjArr;
        C02950hj<T>[] c02950hjArr2;
        C02950hj<T> c02950hj = new C02950hj<>(this, c0xf);
        c0xf.onSubscribe(c02950hj);
        do {
            atomicReference = this.A01;
            c02950hjArr = atomicReference.get();
            if (c02950hjArr == A03) {
                Throwable th = this.A00;
                if (th != null) {
                    c0xf.onError(th);
                    return;
                } else {
                    c0xf.onComplete();
                    return;
                }
            }
            int length = c02950hjArr.length;
            c02950hjArr2 = new C02950hj[length + 1];
            System.arraycopy(c02950hjArr, 0, c02950hjArr2, 0, length);
            c02950hjArr2[length] = c02950hj;
        } while (!atomicReference.compareAndSet(c02950hjArr, c02950hjArr2));
        if (c02950hj.get() == Long.MIN_VALUE) {
            A03(c02950hj);
        }
    }

    public final void A03(C02950hj<T> c02950hj) {
        AtomicReference<C02950hj<T>[]> atomicReference;
        C02950hj<T>[] c02950hjArr;
        C02950hj<T>[] c02950hjArr2;
        do {
            atomicReference = this.A01;
            c02950hjArr = atomicReference.get();
            if (c02950hjArr == A03 || c02950hjArr == (c02950hjArr2 = A02)) {
                return;
            }
            int length = c02950hjArr.length;
            for (int i = 0; i < length; i++) {
                if (c02950hjArr[i] == c02950hj) {
                    if (i < 0) {
                        return;
                    }
                    if (length != 1) {
                        c02950hjArr2 = new C02950hj[length - 1];
                        System.arraycopy(c02950hjArr, 0, c02950hjArr2, 0, i);
                        AnonymousClass001.A14(i, length, c02950hjArr, c02950hjArr2);
                    }
                }
            }
            return;
        } while (!atomicReference.compareAndSet(c02950hjArr, c02950hjArr2));
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        AtomicReference<C02950hj<T>[]> atomicReference = this.A01;
        C02950hj<T>[] c02950hjArr = atomicReference.get();
        C02950hj<T>[] c02950hjArr2 = A03;
        if (c02950hjArr != c02950hjArr2) {
            for (C02950hj<T> c02950hj : atomicReference.getAndSet(c02950hjArr2)) {
                if (c02950hj.get() != Long.MIN_VALUE) {
                    c02950hj.downstream.onComplete();
                }
            }
        }
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        C13F.A04(th, "onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        AtomicReference<C02950hj<T>[]> atomicReference = this.A01;
        C02950hj<T>[] c02950hjArr = atomicReference.get();
        C02950hj<T>[] c02950hjArr2 = A03;
        if (c02950hjArr == c02950hjArr2) {
            C12U.A07(th);
            return;
        }
        this.A00 = th;
        for (C02950hj<T> c02950hj : atomicReference.getAndSet(c02950hjArr2)) {
            if (c02950hj.get() != Long.MIN_VALUE) {
                c02950hj.downstream.onError(th);
            } else {
                C12U.A07(th);
            }
        }
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        long j;
        long j2;
        C13F.A04(t, "onNext called with null. Null values are generally not allowed in 2.x operators and sources.");
        for (C02950hj<T> c02950hj : this.A01.get()) {
            long j3 = c02950hj.get();
            if (j3 != Long.MIN_VALUE) {
                if (j3 != 0) {
                    c02950hj.downstream.onNext(t);
                    do {
                        j = c02950hj.get();
                        if (j != Long.MIN_VALUE && j != RecyclerView.FOREVER_NS) {
                            j2 = j - 1;
                            if (j2 < 0) {
                                C12U.A07(AnonymousClass001.A0N(C03K.A04("More produced than requested: ", j2)));
                                j2 = 0;
                            }
                        }
                    } while (!c02950hj.compareAndSet(j, j2));
                } else {
                    c02950hj.cancel();
                    c02950hj.downstream.onError(new C13Z("Could not emit value due to lack of requests"));
                }
            }
        }
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (this.A01.get() == A03) {
            c0xe.cancel();
        } else {
            c0xe.request(RecyclerView.FOREVER_NS);
        }
    }
}
