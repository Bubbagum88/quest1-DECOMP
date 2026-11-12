package X;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1My, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26271My {
    public static final int A00;
    public static final AtomicReference<C1ND>[] A01;
    public static final C1ND A02 = new C1ND(new byte[0], 0, 0, false, false);

    static {
        int iHighestOneBit = Integer.highestOneBit((Runtime.getRuntime().availableProcessors() * 2) - 1);
        A00 = iHighestOneBit;
        AtomicReference<C1ND>[] atomicReferenceArr = new AtomicReference[iHighestOneBit];
        for (int i = 0; i < iHighestOneBit; i++) {
            atomicReferenceArr[i] = new AtomicReference<>();
        }
        A01 = atomicReferenceArr;
    }

    public static final C1ND A00() {
        AtomicReference<C1ND> atomicReference = A01[(int) (Thread.currentThread().getId() & (A00 - 1))];
        C1ND c1nd = A02;
        C1ND andSet = atomicReference.getAndSet(c1nd);
        if (andSet != c1nd) {
            if (andSet != null) {
                atomicReference.set(andSet.A02);
                andSet.A02 = null;
                andSet.A00 = 0;
                return andSet;
            }
            atomicReference.set(null);
        }
        return new C1ND();
    }

    public static final void A01(C1ND c1nd) {
        int i;
        if (c1nd.A02 != null || c1nd.A03 != null) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (c1nd.A05) {
            return;
        }
        AtomicReference<C1ND> atomicReference = A01[(int) (Thread.currentThread().getId() & (A00 - 1))];
        C1ND c1nd2 = A02;
        C1ND andSet = atomicReference.getAndSet(c1nd2);
        if (andSet != c1nd2) {
            if (andSet != null) {
                i = andSet.A00;
                if (i >= 65536) {
                    atomicReference.set(andSet);
                    return;
                }
            } else {
                i = 0;
            }
            c1nd.A02 = andSet;
            c1nd.A01 = 0;
            c1nd.A00 = i + 8192;
            atomicReference.set(c1nd);
        }
    }
}
