package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.LongIterator;

/* loaded from: classes.dex */
public final class ArrayLongIterator extends LongIterator {
    public final long[] array;
    public int index;

    public ArrayLongIterator(long[] jArr) {
        Intrinsics.A03(jArr, 1);
        this.array = jArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.LongIterator
    public long nextLong() {
        try {
            long[] jArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return jArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
