package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.DoubleIterator;

/* loaded from: classes.dex */
public final class ArrayDoubleIterator extends DoubleIterator {
    public final double[] array;
    public int index;

    public ArrayDoubleIterator(double[] dArr) {
        Intrinsics.A03(dArr, 1);
        this.array = dArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.DoubleIterator
    public double nextDouble() {
        try {
            double[] dArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return dArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
