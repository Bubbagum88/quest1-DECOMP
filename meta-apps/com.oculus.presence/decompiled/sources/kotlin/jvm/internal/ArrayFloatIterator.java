package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.FloatIterator;

/* loaded from: classes.dex */
public final class ArrayFloatIterator extends FloatIterator {
    public final float[] array;
    public int index;

    public ArrayFloatIterator(float[] fArr) {
        Intrinsics.A03(fArr, 1);
        this.array = fArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.FloatIterator
    public float nextFloat() {
        try {
            float[] fArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return fArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
