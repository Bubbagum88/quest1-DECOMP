package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01410Dj extends C0k3 implements AnonymousClass145 {
    public static final C03810jI[] A04 = new C03810jI[0];
    public static final C03810jI[] A05 = new C03810jI[0];
    public Throwable A00;
    public final AnonymousClass143 A01;
    public final AtomicReference<C03810jI[]> A03 = new AtomicReference<>(A04);
    public final AtomicBoolean A02 = new AtomicBoolean();

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
    }

    @Override // kotlin.C0k3
    public final void A04(AnonymousClass145 anonymousClass145) {
        AtomicReference<C03810jI[]> atomicReference;
        C03810jI[] c03810jIArr;
        C03810jI[] c03810jIArr2;
        C03810jI c03810jI = new C03810jI(anonymousClass145, this);
        anonymousClass145.onSubscribe(c03810jI);
        do {
            atomicReference = this.A03;
            c03810jIArr = atomicReference.get();
            if (c03810jIArr == A05) {
                Throwable th = this.A00;
                if (th != null) {
                    anonymousClass145.onError(th);
                    return;
                } else {
                    anonymousClass145.onComplete();
                    return;
                }
            }
            int length = c03810jIArr.length;
            c03810jIArr2 = new C03810jI[length + 1];
            System.arraycopy(c03810jIArr, 0, c03810jIArr2, 0, length);
            c03810jIArr2[length] = c03810jI;
        } while (!atomicReference.compareAndSet(c03810jIArr, c03810jIArr2));
        if (c03810jI.get()) {
            A05(c03810jI);
        }
        if (this.A02.compareAndSet(false, true)) {
            this.A01.A9P(this);
        }
    }

    public final void A05(C03810jI c03810jI) {
        AtomicReference<C03810jI[]> atomicReference;
        C03810jI[] c03810jIArr;
        C03810jI[] c03810jIArr2;
        do {
            atomicReference = this.A03;
            c03810jIArr = atomicReference.get();
            int length = c03810jIArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (c03810jIArr[i] != c03810jI) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c03810jIArr2 = A04;
            } else {
                c03810jIArr2 = new C03810jI[length - 1];
                System.arraycopy(c03810jIArr, 0, c03810jIArr2, 0, i);
                AnonymousClass001.A14(i, length, c03810jIArr, c03810jIArr2);
            }
        } while (!atomicReference.compareAndSet(c03810jIArr, c03810jIArr2));
    }

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        for (C03810jI c03810jI : this.A03.getAndSet(A05)) {
            if (!c03810jI.get()) {
                c03810jI.downstream.onComplete();
            }
        }
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        this.A00 = th;
        for (C03810jI c03810jI : this.A03.getAndSet(A05)) {
            if (!c03810jI.get()) {
                c03810jI.downstream.onError(th);
            }
        }
    }

    public C01410Dj(AnonymousClass143 anonymousClass143) {
        this.A01 = anonymousClass143;
    }
}
