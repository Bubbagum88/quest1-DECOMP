package kotlin.jvm.internal;

import X.AnonymousClass001;
import kotlin.collections.CharIterator;

/* loaded from: classes.dex */
public final class ArrayCharIterator extends CharIterator {
    public final char[] array;
    public int index;

    public ArrayCharIterator(char[] cArr) {
        Intrinsics.A03(cArr, 1);
        this.array = cArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // kotlin.collections.CharIterator
    public char nextChar() {
        try {
            char[] cArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return cArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }
}
