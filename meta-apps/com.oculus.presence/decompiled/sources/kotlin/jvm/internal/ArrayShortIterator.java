package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.ShortIterator;

/* loaded from: classes.dex */
public final class ArrayShortIterator extends ShortIterator {
    public final short[] array;
    public int index;

    public ArrayShortIterator(short[] sArr) {
        Intrinsics.A03(sArr, 1);
        this.array = sArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.ShortIterator
    public short nextShort() {
        try {
            short[] sArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return sArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
