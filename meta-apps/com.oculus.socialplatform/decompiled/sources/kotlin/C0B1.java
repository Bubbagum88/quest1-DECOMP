package kotlin;

import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0B1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B1<T> extends AbstractC04140jt<T> implements InterfaceC067813q<T> {
    public static final C03230iJ[] A05 = new C03230iJ[0];
    public static final C03230iJ[] A06 = new C03230iJ[0];
    public T A00;
    public Throwable A01;
    public final InterfaceC067613o<? extends T> A02;
    public final AtomicInteger A03 = new AtomicInteger();
    public final AtomicReference<C03230iJ<T>[]> A04 = new AtomicReference<>(A05);

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
    }

    @Override // kotlin.AbstractC04140jt
    public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
        AtomicReference<C03230iJ<T>[]> atomicReference;
        C03230iJ<T>[] c03230iJArr;
        C03230iJ<T>[] c03230iJArr2;
        C03230iJ<T> c03230iJ = new C03230iJ<>(interfaceC067813q, this);
        interfaceC067813q.onSubscribe(c03230iJ);
        do {
            atomicReference = this.A04;
            c03230iJArr = atomicReference.get();
            if (c03230iJArr == A06) {
                Throwable th = this.A01;
                if (th != null) {
                    interfaceC067813q.onError(th);
                    return;
                } else {
                    interfaceC067813q.onSuccess(this.A00);
                    return;
                }
            }
            int length = c03230iJArr.length;
            c03230iJArr2 = new C03230iJ[length + 1];
            System.arraycopy(c03230iJArr, 0, c03230iJArr2, 0, length);
            c03230iJArr2[length] = c03230iJ;
        } while (!atomicReference.compareAndSet(c03230iJArr, c03230iJArr2));
        if (c03230iJ.get()) {
            A0J(c03230iJ);
        }
        if (this.A03.getAndIncrement() == 0) {
            this.A02.A9S(this);
        }
    }

    public final void A0J(C03230iJ<T> c03230iJ) {
        AtomicReference<C03230iJ<T>[]> atomicReference;
        C03230iJ<T>[] c03230iJArr;
        C03230iJ<T>[] c03230iJArr2;
        do {
            atomicReference = this.A04;
            c03230iJArr = atomicReference.get();
            int length = c03230iJArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (c03230iJArr[i] != c03230iJ) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c03230iJArr2 = A05;
            } else {
                c03230iJArr2 = new C03230iJ[length - 1];
                System.arraycopy(c03230iJArr, 0, c03230iJArr2, 0, i);
                AnonymousClass001.A14(i, length, c03230iJArr, c03230iJArr2);
            }
        } while (!atomicReference.compareAndSet(c03230iJArr, c03230iJArr2));
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.A01 = th;
        for (C03230iJ<T> c03230iJ : this.A04.getAndSet(A06)) {
            if (!c03230iJ.get()) {
                c03230iJ.downstream.onError(th);
            }
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        this.A00 = t;
        for (C03230iJ<T> c03230iJ : this.A04.getAndSet(A06)) {
            if (!c03230iJ.get()) {
                c03230iJ.downstream.onSuccess(t);
            }
        }
    }

    public C0B1(InterfaceC067613o<? extends T> interfaceC067613o) {
        this.A02 = interfaceC067613o;
    }
}
