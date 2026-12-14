package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.IntIterator;

/* loaded from: classes.dex */
public final class ArrayIntIterator extends IntIterator {
    public final int[] array;
    public int index;

    public ArrayIntIterator(int[] iArr) {
        Intrinsics.A03(iArr, 1);
        this.array = iArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.IntIterator
    public int nextInt() {
        try {
            int[] iArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return iArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
