package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.04O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04O<T> extends C09R<T> {
    public Throwable A00;
    public final AtomicReference<C0hi<T>[]> A01 = new AtomicReference<>(A02);
    public static final C0hi[] A03 = new C0hi[0];
    public static final C0hi[] A02 = new C0hi[0];

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
        AtomicReference<C0hi<T>[]> atomicReference;
        C0hi<T>[] c0hiArr;
        C0hi<T>[] c0hiArr2;
        C0hi<T> c0hi = new C0hi<>(interfaceC068013t, this);
        interfaceC068013t.onSubscribe(c0hi);
        do {
            atomicReference = this.A01;
            c0hiArr = atomicReference.get();
            if (c0hiArr == A03) {
                Throwable th = this.A00;
                if (th != null) {
                    interfaceC068013t.onError(th);
                    return;
                } else {
                    interfaceC068013t.onComplete();
                    return;
                }
            }
            int length = c0hiArr.length;
            c0hiArr2 = new C0hi[length + 1];
            System.arraycopy(c0hiArr, 0, c0hiArr2, 0, length);
            c0hiArr2[length] = c0hi;
        } while (!atomicReference.compareAndSet(c0hiArr, c0hiArr2));
        if (c0hi.get()) {
            A0U(c0hi);
        }
    }

    public final void A0U(C0hi<T> c0hi) {
        AtomicReference<C0hi<T>[]> atomicReference;
        C0hi<T>[] c0hiArr;
        C0hi<T>[] c0hiArr2;
        do {
            atomicReference = this.A01;
            c0hiArr = atomicReference.get();
            if (c0hiArr == A03 || c0hiArr == (c0hiArr2 = A02)) {
                return;
            }
            int length = c0hiArr.length;
            for (int i = 0; i < length; i++) {
                if (c0hiArr[i] == c0hi) {
                    if (i < 0) {
                        return;
                    }
                    if (length != 1) {
                        c0hiArr2 = new C0hi[length - 1];
                        System.arraycopy(c0hiArr, 0, c0hiArr2, 0, i);
                        AnonymousClass001.A14(i, length, c0hiArr, c0hiArr2);
                    }
                }
            }
            return;
        } while (!atomicReference.compareAndSet(c0hiArr, c0hiArr2));
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        AtomicReference<C0hi<T>[]> atomicReference = this.A01;
        C0hi<T>[] c0hiArr = atomicReference.get();
        C0hi<T>[] c0hiArr2 = A03;
        if (c0hiArr != c0hiArr2) {
            C0hi<T>[] andSet = atomicReference.getAndSet(c0hiArr2);
            for (C0hi<T> c0hi : andSet) {
                if (!c0hi.get()) {
                    c0hi.downstream.onComplete();
                }
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        C13F.A04(th, "onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        AtomicReference<C0hi<T>[]> atomicReference = this.A01;
        C0hi<T>[] c0hiArr = atomicReference.get();
        C0hi<T>[] c0hiArr2 = A03;
        if (c0hiArr == c0hiArr2) {
            C12U.A07(th);
            return;
        }
        this.A00 = th;
        C0hi<T>[] andSet = atomicReference.getAndSet(c0hiArr2);
        for (C0hi<T> c0hi : andSet) {
            if (c0hi.get()) {
                C12U.A07(th);
            } else {
                c0hi.downstream.onError(th);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        C13F.A04(t, "onNext called with null. Null values are generally not allowed in 2.x operators and sources.");
        for (C0hi<T> c0hi : this.A01.get()) {
            if (!c0hi.get()) {
                c0hi.downstream.onNext(t);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (this.A01.get() == A03) {
            interfaceC067413f.dispose();
        }
    }
}
