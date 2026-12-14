package kotlin;

import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.09t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007909t<T> implements InterfaceC03900jR<T> {
    public static final int A08 = Integer.getInteger("jctools.spsc.max.lookahead.step", 4096).intValue();
    public static final Object A09 = new Object();
    public int A00;
    public long A01;
    public AtomicReferenceArray<Object> A02;
    public AtomicReferenceArray<Object> A03;
    public final int A04;
    public final int A05;
    public final AtomicLong A07 = new AtomicLong();
    public final AtomicLong A06 = new AtomicLong();

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return AnonymousClass001.A1P((this.A07.get() > this.A06.get() ? 1 : (this.A07.get() == this.A06.get() ? 0 : -1)));
    }

    @Override // kotlin.AnonymousClass139
    public final boolean offer(T t) {
        if (t == null) {
            throw AnonymousClass001.A0O("Null is not a valid element");
        }
        AtomicReferenceArray<Object> atomicReferenceArray = this.A03;
        AtomicLong atomicLong = this.A07;
        long j = atomicLong.get();
        int i = this.A05;
        int i2 = ((int) j) & i;
        if (j >= this.A01) {
            long j2 = this.A00 + j;
            if (atomicReferenceArray.get(((int) j2) & i) == null) {
                this.A01 = j2 - 1;
            } else {
                long j3 = 1 + j;
                if (atomicReferenceArray.get(((int) j3) & i) != null) {
                    long j4 = i;
                    AtomicReferenceArray<Object> atomicReferenceArray2 = new AtomicReferenceArray<>(atomicReferenceArray.length());
                    this.A03 = atomicReferenceArray2;
                    this.A01 = (j4 + j) - 1;
                    atomicReferenceArray2.lazySet(i2, t);
                    atomicReferenceArray.lazySet(atomicReferenceArray.length() - 1, atomicReferenceArray2);
                    atomicReferenceArray.lazySet(i2, A09);
                    atomicLong.lazySet(j3);
                    return true;
                }
            }
        }
        atomicReferenceArray.lazySet(i2, t);
        atomicLong.lazySet(j + 1);
        return true;
    }

    @Override // kotlin.InterfaceC03900jR, kotlin.AnonymousClass139
    @Nullable
    public final T poll() {
        AtomicReferenceArray<Object> atomicReferenceArray = this.A02;
        AtomicLong atomicLong = this.A06;
        long j = atomicLong.get();
        int i = this.A04;
        int i2 = ((int) j) & i;
        Object obj = atomicReferenceArray.get(i2);
        boolean A1Z = AnonymousClass001.A1Z(obj, A09);
        if (obj != null) {
            if (!A1Z) {
                atomicReferenceArray.lazySet(i2, null);
                atomicLong.lazySet(j + 1);
                return (T) obj;
            }
        } else if (!A1Z) {
            return null;
        }
        int i3 = i + 1;
        AtomicReferenceArray<Object> atomicReferenceArray2 = (AtomicReferenceArray) atomicReferenceArray.get(i3);
        atomicReferenceArray.lazySet(i3, null);
        this.A02 = atomicReferenceArray2;
        obj = (T) atomicReferenceArray2.get(i2);
        if (obj != null) {
            atomicReferenceArray2.lazySet(i2, null);
            atomicLong.lazySet(j + 1);
        }
        return (T) obj;
    }

    public C007909t(int i) {
        int numberOfLeadingZeros = 1 << (32 - Integer.numberOfLeadingZeros(Math.max(8, i) - 1));
        int i2 = numberOfLeadingZeros - 1;
        AtomicReferenceArray<Object> atomicReferenceArray = new AtomicReferenceArray<>(numberOfLeadingZeros + 1);
        this.A03 = atomicReferenceArray;
        this.A05 = i2;
        this.A00 = Math.min(numberOfLeadingZeros >> 2, A08);
        this.A02 = atomicReferenceArray;
        this.A04 = i2;
        this.A01 = i2 - 1;
        this.A07.lazySet(0L);
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        while (true) {
            if (poll() == null && isEmpty()) {
                return;
            }
        }
    }
}
