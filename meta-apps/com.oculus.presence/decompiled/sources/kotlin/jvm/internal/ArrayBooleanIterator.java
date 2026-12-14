package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.BooleanIterator;

/* loaded from: classes.dex */
public final class ArrayBooleanIterator extends BooleanIterator {
    public final boolean[] array;
    public int index;

    public ArrayBooleanIterator(boolean[] zArr) {
        Intrinsics.A03(zArr, 1);
        this.array = zArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.BooleanIterator
    public boolean nextBoolean() {
        try {
            boolean[] zArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return zArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
