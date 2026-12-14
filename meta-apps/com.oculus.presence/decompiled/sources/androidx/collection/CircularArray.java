package androidx.collection;

import X.AnonymousClass000;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class CircularArray {
    public int mCapacityBitmask;
    public Object[] mElements;
    public int mHead;
    public int mTail;

    private void doubleCapacity() {
        Object[] objArr = this.mElements;
        int length = objArr.length;
        int i = this.mHead;
        int i2 = length - i;
        int i3 = length << 1;
        if (i3 < 0) {
            throw AnonymousClass003.A0P("Max array capacity exceeded");
        }
        Object[] objArr2 = new Object[i3];
        System.arraycopy(objArr, i, objArr2, 0, i2);
        System.arraycopy(this.mElements, 0, objArr2, i2, this.mHead);
        this.mElements = objArr2;
        this.mHead = 0;
        this.mTail = length;
        this.mCapacityBitmask = i3 - 1;
    }

    public void addFirst(Object obj) {
        int i = (this.mHead - 1) & this.mCapacityBitmask;
        this.mHead = i;
        this.mElements[i] = obj;
        if (i == this.mTail) {
            doubleCapacity();
        }
    }

    public void addLast(Object obj) {
        Object[] objArr = this.mElements;
        int i = this.mTail;
        objArr[i] = obj;
        int i2 = this.mCapacityBitmask & (i + 1);
        this.mTail = i2;
        if (i2 == this.mHead) {
            doubleCapacity();
        }
    }

    public Object get(int i) {
        if (i < 0 || i >= size()) {
            throw new ArrayIndexOutOfBoundsException();
        }
        return this.mElements[this.mCapacityBitmask & (this.mHead + i)];
    }

    public Object getFirst() {
        int i = this.mHead;
        if (i != this.mTail) {
            return this.mElements[i];
        }
        throw new ArrayIndexOutOfBoundsException();
    }

    public Object getLast() {
        int i = this.mHead;
        int i2 = this.mTail;
        if (i != i2) {
            return this.mElements[(i2 - 1) & this.mCapacityBitmask];
        }
        throw new ArrayIndexOutOfBoundsException();
    }

    public boolean isEmpty() {
        return AnonymousClass000.A1V(this.mHead, this.mTail);
    }

    public Object popFirst() {
        int i = this.mHead;
        if (i == this.mTail) {
            throw new ArrayIndexOutOfBoundsException();
        }
        Object[] objArr = this.mElements;
        Object obj = objArr[i];
        objArr[i] = null;
        this.mHead = (i + 1) & this.mCapacityBitmask;
        return obj;
    }

    public Object popLast() {
        int i = this.mHead;
        int i2 = this.mTail;
        if (i == i2) {
            throw new ArrayIndexOutOfBoundsException();
        }
        int i3 = this.mCapacityBitmask & (i2 - 1);
        Object[] objArr = this.mElements;
        Object obj = objArr[i3];
        objArr[i3] = null;
        this.mTail = i3;
        return obj;
    }

    public void removeFromEnd(int i) {
        if (i > 0) {
            if (i > size()) {
                throw new ArrayIndexOutOfBoundsException();
            }
            int i2 = this.mTail;
            int i3 = i < i2 ? i2 - i : 0;
            for (int i4 = i3; i4 < i2; i4++) {
                this.mElements[i4] = null;
            }
            int i5 = i2 - i3;
            int i6 = i - i5;
            this.mTail = i2 - i5;
            if (i6 > 0) {
                Object[] objArr = this.mElements;
                int length = objArr.length;
                this.mTail = length;
                int i7 = length - i6;
                for (int i8 = i7; i8 < length; i8++) {
                    objArr[i8] = null;
                }
                this.mTail = i7;
            }
        }
    }

    public void removeFromStart(int i) {
        if (i > 0) {
            if (i > size()) {
                throw new ArrayIndexOutOfBoundsException();
            }
            Object[] objArr = this.mElements;
            int length = objArr.length;
            int i2 = this.mHead;
            if (i < length - i2) {
                length = i2 + i;
            }
            while (i2 < length) {
                objArr[i2] = null;
                i2++;
            }
            int i3 = length - i2;
            int i4 = i - i3;
            this.mHead = this.mCapacityBitmask & (i2 + i3);
            if (i4 > 0) {
                int i5 = 0;
                do {
                    objArr[i5] = null;
                    i5++;
                } while (i5 < i4);
                this.mHead = i4;
            }
        }
    }

    public int size() {
        return (this.mTail - this.mHead) & this.mCapacityBitmask;
    }

    public CircularArray(int i) {
        String str;
        if (i < 1) {
            str = "capacity must be >= 1";
        } else {
            if (i <= 1073741824) {
                i = Integer.bitCount(i) != 1 ? Integer.highestOneBit(i - 1) << 1 : i;
                this.mCapacityBitmask = i - 1;
                this.mElements = new Object[i];
                return;
            }
            str = "capacity must be <= 2^30";
        }
        throw AnonymousClass000.A0X(str);
    }

    public void clear() {
        removeFromStart(size());
    }

    public CircularArray() {
        this(8);
    }
}
