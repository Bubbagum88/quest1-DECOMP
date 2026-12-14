package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.09S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09S<T> extends AbstractC04140jt<T> implements InterfaceC067813q<T> {
    public static final C02940hh[] A04 = new C02940hh[0];
    public static final C02940hh[] A05 = new C02940hh[0];
    public T A00;
    public Throwable A01;
    public final AtomicBoolean A02 = new AtomicBoolean();
    public final AtomicReference<C02940hh<T>[]> A03 = new AtomicReference<>(A04);

    @Override // kotlin.AbstractC04140jt
    public final void A0I(@NonNull InterfaceC067813q<? super T> interfaceC067813q) {
        AtomicReference<C02940hh<T>[]> atomicReference;
        C02940hh<T>[] c02940hhArr;
        C02940hh<T>[] c02940hhArr2;
        C02940hh<T> c02940hh = new C02940hh<>(interfaceC067813q, this);
        interfaceC067813q.onSubscribe(c02940hh);
        do {
            atomicReference = this.A03;
            c02940hhArr = atomicReference.get();
            if (c02940hhArr == A05) {
                Throwable th = this.A01;
                if (th != null) {
                    interfaceC067813q.onError(th);
                    return;
                } else {
                    interfaceC067813q.onSuccess(this.A00);
                    return;
                }
            }
            int length = c02940hhArr.length;
            c02940hhArr2 = new C02940hh[length + 1];
            System.arraycopy(c02940hhArr, 0, c02940hhArr2, 0, length);
            c02940hhArr2[length] = c02940hh;
        } while (!atomicReference.compareAndSet(c02940hhArr, c02940hhArr2));
        if (c02940hh.get() == null) {
            A0J(c02940hh);
        }
    }

    public final void A0J(@NonNull C02940hh<T> c02940hh) {
        AtomicReference<C02940hh<T>[]> atomicReference;
        C02940hh<T>[] c02940hhArr;
        C02940hh<T>[] c02940hhArr2;
        do {
            atomicReference = this.A03;
            c02940hhArr = atomicReference.get();
            int length = c02940hhArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (c02940hhArr[i] != c02940hh) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c02940hhArr2 = A04;
            } else {
                c02940hhArr2 = new C02940hh[length - 1];
                System.arraycopy(c02940hhArr, 0, c02940hhArr2, 0, i);
                AnonymousClass001.A14(i, length, c02940hhArr, c02940hhArr2);
            }
        } while (!atomicReference.compareAndSet(c02940hhArr, c02940hhArr2));
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(@NonNull Throwable th) {
        C13F.A04(th, "onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        if (!this.A02.compareAndSet(false, true)) {
            C12U.A07(th);
            return;
        }
        this.A01 = th;
        for (C02940hh<T> c02940hh : this.A03.getAndSet(A05)) {
            c02940hh.downstream.onError(th);
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(@NonNull InterfaceC067413f interfaceC067413f) {
        if (this.A03.get() == A05) {
            interfaceC067413f.dispose();
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(@NonNull T t) {
        C13F.A04(t, "onSuccess called with null. Null values are generally not allowed in 2.x operators and sources.");
        if (this.A02.compareAndSet(false, true)) {
            this.A00 = t;
            for (C02940hh<T> c02940hh : this.A03.getAndSet(A05)) {
                c02940hh.downstream.onSuccess(t);
            }
        }
    }
}
