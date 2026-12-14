package kotlin;

import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.09w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008209w<E> extends AtomicReferenceArray<E> implements InterfaceC03900jR<E> {
    public static final Integer A00 = Integer.getInteger("jctools.spsc.max.lookahead.step", 4096);
    public static final long serialVersionUID = -1296597691183856449L;
    public final AtomicLong consumerIndex;
    public final int lookAheadStep;
    public final int mask;
    public final AtomicLong producerIndex;
    public long producerLookAhead;

    public C008209w(int i) {
        super(1 << (32 - Integer.numberOfLeadingZeros(i - 1)));
        this.mask = length() - 1;
        this.producerIndex = new AtomicLong();
        this.consumerIndex = new AtomicLong();
        this.lookAheadStep = Math.min(i >> 2, A00.intValue());
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return AnonymousClass001.A1P((this.producerIndex.get() > this.consumerIndex.get() ? 1 : (this.producerIndex.get() == this.consumerIndex.get() ? 0 : -1)));
    }

    @Override // kotlin.AnonymousClass139
    public final boolean offer(E e) {
        if (e == null) {
            throw AnonymousClass001.A0O("Null is not a valid element");
        }
        int i = this.mask;
        long j = this.producerIndex.get();
        int i2 = ((int) j) & i;
        if (j >= this.producerLookAhead) {
            long j2 = this.lookAheadStep + j;
            if (get(((int) j2) & i) == null) {
                this.producerLookAhead = j2;
            } else if (get(i2) != null) {
                return false;
            }
        }
        lazySet(i2, e);
        this.producerIndex.lazySet(j + 1);
        return true;
    }

    @Override // kotlin.InterfaceC03900jR, kotlin.AnonymousClass139
    @Nullable
    public final E poll() {
        long j = this.consumerIndex.get();
        int i = this.mask & ((int) j);
        E e = get(i);
        if (e == null) {
            return null;
        }
        this.consumerIndex.lazySet(j + 1);
        lazySet(i, null);
        return e;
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
