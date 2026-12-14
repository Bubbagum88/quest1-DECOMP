package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03310iT<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final C03330iV[] A00 = new C03330iV[0];
    public static final C03330iV[] A01 = new C03330iV[0];
    public static final long serialVersionUID = -533785617179540163L;
    public final AnonymousClass131<T> buffer;
    public boolean done;
    public final AtomicReference<C03330iV[]> observers = new AtomicReference<>(A00);
    public final AtomicBoolean shouldConnect = new AtomicBoolean();

    public final void A00(C03330iV<T> c03330iV) {
        C03330iV[] c03330iVArr;
        C03330iV[] c03330iVArr2;
        do {
            c03330iVArr = this.observers.get();
            int length = c03330iVArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (!c03330iVArr[i].equals(c03330iV)) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c03330iVArr2 = A00;
            } else {
                c03330iVArr2 = new C03330iV[length - 1];
                System.arraycopy(c03330iVArr, 0, c03330iVArr2, 0, i);
                AnonymousClass001.A14(i, length, c03330iVArr, c03330iVArr2);
            }
        } while (!this.observers.compareAndSet(c03330iVArr, c03330iVArr2));
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.observers.set(A01);
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.done) {
            return;
        }
        this.done = true;
        AbstractC03340iW abstractC03340iW = (AbstractC03340iW) this.buffer;
        AnonymousClass132 anonymousClass132 = new AnonymousClass132(C12Z.complete());
        abstractC03340iW.tail.set(anonymousClass132);
        abstractC03340iW.tail = anonymousClass132;
        abstractC03340iW.size++;
        AnonymousClass132 anonymousClass1322 = abstractC03340iW.get();
        if (anonymousClass1322.value != null) {
            AnonymousClass132 anonymousClass1323 = new AnonymousClass132(null);
            anonymousClass1323.lazySet(anonymousClass1322.get());
            abstractC03340iW.set(anonymousClass1323);
        }
        for (C03330iV<T> c03330iV : this.observers.getAndSet(A01)) {
            this.buffer.A7z(c03330iV);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.done) {
            C12U.A07(th);
            return;
        }
        this.done = true;
        AbstractC03340iW abstractC03340iW = (AbstractC03340iW) this.buffer;
        AnonymousClass132 anonymousClass132 = new AnonymousClass132(C12Z.error(th));
        abstractC03340iW.tail.set(anonymousClass132);
        abstractC03340iW.tail = anonymousClass132;
        abstractC03340iW.size++;
        AnonymousClass132 anonymousClass1322 = abstractC03340iW.get();
        if (anonymousClass1322.value != null) {
            AnonymousClass132 anonymousClass1323 = new AnonymousClass132(null);
            anonymousClass1323.lazySet(anonymousClass1322.get());
            abstractC03340iW.set(anonymousClass1323);
        }
        for (C03330iV<T> c03330iV : this.observers.getAndSet(A01)) {
            this.buffer.A7z(c03330iV);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.done) {
            return;
        }
        AbstractC03340iW abstractC03340iW = (AbstractC03340iW) this.buffer;
        AnonymousClass132 anonymousClass132 = new AnonymousClass132(t);
        abstractC03340iW.tail.set(anonymousClass132);
        abstractC03340iW.tail = anonymousClass132;
        abstractC03340iW.size++;
        C0B6 c0b6 = (C0B6) abstractC03340iW;
        if (c0b6.size > c0b6.limit) {
            c0b6.size--;
            c0b6.set(c0b6.get().get());
        }
        for (C03330iV<T> c03330iV : this.observers.get()) {
            this.buffer.A7z(c03330iV);
        }
    }

    public C03310iT(AnonymousClass131<T> anonymousClass131) {
        this.buffer = anonymousClass131;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            for (C03330iV<T> c03330iV : this.observers.get()) {
                this.buffer.A7z(c03330iV);
            }
        }
    }
}
