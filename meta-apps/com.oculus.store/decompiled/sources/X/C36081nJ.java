package X;

import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.1nJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36081nJ<T> {
    public volatile AtomicReferenceArray<T> A00;

    public final T A00(int i) {
        AtomicReferenceArray<T> atomicReferenceArray = this.A00;
        if (i < atomicReferenceArray.length()) {
            return atomicReferenceArray.get(i);
        }
        return null;
    }

    public final void A01(int i, T t) {
        AtomicReferenceArray<T> atomicReferenceArray = this.A00;
        int length = atomicReferenceArray.length();
        if (i < length) {
            atomicReferenceArray.set(i, t);
            return;
        }
        int i2 = i + 1;
        int i3 = length * 2;
        if (i2 < i3) {
            i2 = i3;
        }
        AtomicReferenceArray<T> atomicReferenceArray2 = new AtomicReferenceArray<>(i2);
        for (int i4 = 0; i4 < length; i4++) {
            atomicReferenceArray2.set(i4, atomicReferenceArray.get(i4));
        }
        atomicReferenceArray2.set(i, t);
        this.A00 = atomicReferenceArray2;
    }
}
