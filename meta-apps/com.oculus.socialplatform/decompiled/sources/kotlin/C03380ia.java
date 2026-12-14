package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ia, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03380ia<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final C03390ib[] A04 = new C03390ib[0];
    public static final C03390ib[] A05 = new C03390ib[0];
    public final AtomicReference<C03380ia<T>> A01;
    public final AtomicReference<InterfaceC067413f> A02 = new AtomicReference<>();
    public final AtomicReference<C03390ib<T>[]> A03 = new AtomicReference<>(A04);
    public final AtomicBoolean A00 = new AtomicBoolean();

    public final void A00(C03390ib<T> c03390ib) {
        AtomicReference<C03390ib<T>[]> atomicReference;
        C03390ib<T>[] c03390ibArr;
        C03390ib<T>[] c03390ibArr2;
        do {
            atomicReference = this.A03;
            c03390ibArr = atomicReference.get();
            int length = c03390ibArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (!c03390ibArr[i].equals(c03390ib)) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c03390ibArr2 = A04;
            } else {
                c03390ibArr2 = new C03390ib[length - 1];
                System.arraycopy(c03390ibArr, 0, c03390ibArr2, 0, i);
                AnonymousClass001.A14(i, length, c03390ibArr, c03390ibArr2);
            }
        } while (!atomicReference.compareAndSet(c03390ibArr, c03390ibArr2));
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        AtomicReference<C03390ib<T>[]> atomicReference = this.A03;
        C03390ib<T>[] c03390ibArr = A05;
        if (atomicReference.getAndSet(c03390ibArr) != c03390ibArr) {
            this.A01.compareAndSet(this, null);
            EnumC04080jn.dispose(this.A02);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.A01.compareAndSet(this, null);
        for (C03390ib<T> c03390ib : this.A03.getAndSet(A05)) {
            c03390ib.child.onComplete();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.A01.compareAndSet(this, null);
        C03390ib<T>[] andSet = this.A03.getAndSet(A05);
        int length = andSet.length;
        if (length == 0) {
            C12U.A07(th);
            return;
        }
        int i = 0;
        do {
            andSet[i].child.onError(th);
            i++;
        } while (i < length);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        for (C03390ib<T> c03390ib : this.A03.get()) {
            c03390ib.child.onNext(t);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this.A02, interfaceC067413f);
    }

    public C03380ia(AtomicReference<C03380ia<T>> atomicReference) {
        this.A01 = atomicReference;
    }
}
