package kotlin;

import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.04P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04P<T> extends C09R<T> {
    public static final C09Y[] A07 = new C09Y[0];
    public static final C09Y[] A08 = new C09Y[0];
    public long A00;
    public final AtomicReference<Throwable> A01;
    public final ReadWriteLock A02;
    public final AtomicReference<C09Y<T>[]> A03;
    public final AtomicReference<Object> A04;
    public final Lock A05;
    public final Lock A06;

    public static void A00(C04P c04p, Object obj) {
        Lock lock = c04p.A06;
        lock.lock();
        c04p.A00++;
        c04p.A04.lazySet(obj);
        lock.unlock();
    }

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
        AtomicReference<C09Y<T>[]> atomicReference;
        C09Y<T>[] c09yArr;
        C09Y<T>[] c09yArr2;
        C066112l<Object> c066112l;
        C09Y<T> c09y = new C09Y<>(interfaceC068013t, this);
        interfaceC068013t.onSubscribe(c09y);
        do {
            atomicReference = this.A03;
            c09yArr = atomicReference.get();
            if (c09yArr == A08) {
                Throwable th = this.A01.get();
                if (th == C12e.A00) {
                    interfaceC068013t.onComplete();
                    return;
                } else {
                    interfaceC068013t.onError(th);
                    return;
                }
            }
            int length = c09yArr.length;
            c09yArr2 = new C09Y[length + 1];
            System.arraycopy(c09yArr, 0, c09yArr2, 0, length);
            c09yArr2[length] = c09y;
        } while (!atomicReference.compareAndSet(c09yArr, c09yArr2));
        if (c09y.A07) {
            A0V(c09y);
            return;
        }
        if (c09y.A07) {
            return;
        }
        synchronized (c09y) {
            if (c09y.A07 || c09y.A04) {
                return;
            }
            C04P<T> c04p = c09y.A06;
            Lock lock = c04p.A05;
            lock.lock();
            c09y.A01 = c04p.A00;
            Object obj = c04p.A04.get();
            lock.unlock();
            c09y.A03 = AnonymousClass001.A1W(obj);
            c09y.A04 = true;
            if (obj == null || c09y.test(obj)) {
                return;
            }
            while (!c09y.A07) {
                synchronized (c09y) {
                    c066112l = c09y.A02;
                    if (c066112l == null) {
                        c09y.A03 = false;
                        return;
                    }
                    c09y.A02 = null;
                }
                for (Object[] objArr = c066112l.A02; objArr != null; objArr = objArr[4]) {
                    int i = 0;
                    do {
                        Object[] objArr2 = objArr[i];
                        if (objArr2 == null) {
                            break;
                        } else if (!c09y.test(objArr2)) {
                            i++;
                        }
                    } while (i < 4);
                }
            }
        }
    }

    @Nullable
    public final T A0U() {
        T t = (T) this.A04.get();
        if (C12Z.isComplete(t) || C12Z.isError(t)) {
            return null;
        }
        return t;
    }

    public final void A0V(C09Y<T> c09y) {
        AtomicReference<C09Y<T>[]> atomicReference;
        C09Y<T>[] c09yArr;
        C09Y<T>[] c09yArr2;
        do {
            atomicReference = this.A03;
            c09yArr = atomicReference.get();
            int length = c09yArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (c09yArr[i] != c09y) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c09yArr2 = A07;
            } else {
                c09yArr2 = new C09Y[length - 1];
                System.arraycopy(c09yArr, 0, c09yArr2, 0, i);
                AnonymousClass001.A14(i, length, c09yArr, c09yArr2);
            }
        } while (!atomicReference.compareAndSet(c09yArr, c09yArr2));
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A01.compareAndSet(null, C12e.A00)) {
            Object complete = C12Z.complete();
            AtomicReference<C09Y<T>[]> atomicReference = this.A03;
            C09Y<T>[] c09yArr = A08;
            C09Y<T>[] andSet = atomicReference.getAndSet(c09yArr);
            if (andSet != c09yArr) {
                A00(this, complete);
            }
            for (C09Y<T> c09y : andSet) {
                c09y.A00(complete, this.A00);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        C13F.A04(th, "onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        if (!this.A01.compareAndSet(null, th)) {
            C12U.A07(th);
            return;
        }
        Object error = C12Z.error(th);
        AtomicReference<C09Y<T>[]> atomicReference = this.A03;
        C09Y<T>[] c09yArr = A08;
        C09Y<T>[] andSet = atomicReference.getAndSet(c09yArr);
        if (andSet != c09yArr) {
            A00(this, error);
        }
        for (C09Y<T> c09y : andSet) {
            c09y.A00(error, this.A00);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        C13F.A04(t, "onNext called with null. Null values are generally not allowed in 2.x operators and sources.");
        if (this.A01.get() == null) {
            A00(this, t);
            for (C09Y<T> c09y : this.A03.get()) {
                c09y.A00(t, this.A00);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (this.A01.get() != null) {
            interfaceC067413f.dispose();
        }
    }

    public C04P() {
        ReentrantReadWriteLock reentrantReadWriteLock = new ReentrantReadWriteLock();
        this.A02 = reentrantReadWriteLock;
        this.A05 = reentrantReadWriteLock.readLock();
        this.A06 = reentrantReadWriteLock.writeLock();
        this.A03 = new AtomicReference<>(A07);
        this.A04 = new AtomicReference<>();
        this.A01 = new AtomicReference<>();
    }
}
