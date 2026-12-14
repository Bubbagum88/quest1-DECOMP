package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.ByteIterator;

/* loaded from: classes.dex */
public final class ArrayByteIterator extends ByteIterator {
    public final byte[] array;
    public int index;

    public ArrayByteIterator(byte[] bArr) {
        Intrinsics.A03(bArr, 1);
        this.array = bArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.ByteIterator
    public byte nextByte() {
        try {
            byte[] bArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return bArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
