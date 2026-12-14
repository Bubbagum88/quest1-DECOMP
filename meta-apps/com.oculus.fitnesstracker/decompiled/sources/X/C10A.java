package X;

import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.10A, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10A {
    public volatile AtomicReferenceArray A00;

    public final Object A00(int i) {
        AtomicReferenceArray atomicReferenceArray = this.A00;
        if (i < atomicReferenceArray.length()) {
            return atomicReferenceArray.get(i);
        }
        return null;
    }

    public final void A01(int i, Object obj) {
        AtomicReferenceArray atomicReferenceArray = this.A00;
        int length = atomicReferenceArray.length();
        if (i < length) {
            atomicReferenceArray.set(i, obj);
            return;
        }
        int i2 = i + 1;
        int i3 = length << 1;
        if (i2 < i3) {
            i2 = i3;
        }
        AtomicReferenceArray atomicReferenceArray2 = new AtomicReferenceArray(i2);
        for (int i4 = 0; i4 < length; i4++) {
            atomicReferenceArray2.set(i4, atomicReferenceArray.get(i4));
        }
        atomicReferenceArray2.set(i, obj);
        this.A00 = atomicReferenceArray2;
    }

    public C10A(int i) {
        this.A00 = new AtomicReferenceArray(i);
    }
}
