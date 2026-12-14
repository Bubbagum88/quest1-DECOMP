package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Iterator;
import java.util.RandomAccess;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class RingBuffer<T> extends AbstractList<T> implements RandomAccess {
    public final Object[] buffer;
    public final int capacity;
    public int size;
    public int startIndex;

    public RingBuffer(Object[] objArr, int i) {
        String A0S;
        Intrinsics.A03(objArr, 1);
        this.buffer = objArr;
        if (i >= 0) {
            int length = objArr.length;
            if (i <= length) {
                this.capacity = length;
                this.size = i;
                return;
            } else {
                StringBuilder A0n = AnonymousClass000.A0n("ring buffer filled size: ");
                A0n.append(i);
                A0S = AnonymousClass001.A0x(" cannot be larger than the buffer size: ", A0n, length);
            }
        } else {
            A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("ring buffer filled size should not be negative but it is "), i);
        }
        throw AnonymousClass000.A0X(A0S);
    }

    private final int forward(int i, int i2) {
        return (i + i2) % this.capacity;
    }

    public final void removeFirst(int i) {
        String A0S;
        if (i < 0) {
            A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("n shouldn't be negative but it is "), i);
        } else {
            if (i <= size()) {
                if (i > 0) {
                    int i2 = this.startIndex;
                    int i3 = this.capacity;
                    int i4 = (i2 + i) % i3;
                    Object[] objArr = this.buffer;
                    if (i2 > i4) {
                        ArraysKt___ArraysJvmKt.fill(objArr, (Object) null, i2, i3);
                        ArraysKt___ArraysJvmKt.fill(this.buffer, (Object) null, 0, i4);
                    } else {
                        ArraysKt___ArraysJvmKt.fill(objArr, (Object) null, i2, i4);
                    }
                    this.startIndex = i4;
                    this.size = size() - i;
                    return;
                }
                return;
            }
            int size = size();
            StringBuilder A0n = AnonymousClass000.A0n("n shouldn't be greater than the buffer size: n = ");
            A0n.append(i);
            A0S = AnonymousClass001.A0x(", size = ", A0n, size);
        }
        throw AnonymousClass000.A0X(A0S);
    }

    public final RingBuffer expanded(int i) {
        int i2 = this.capacity;
        int i3 = i2 + (i2 >> 1) + 1;
        if (i3 > i) {
            i3 = i;
        }
        return new RingBuffer(this.startIndex == 0 ? AnonymousClass003.A14(this.buffer, i3) : toArray(new Object[i3]), size());
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Object get(int i) {
        AbstractList.Companion.checkElementIndex$kotlin_stdlib(i, size());
        return this.buffer[(this.startIndex + i) % this.capacity];
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator iterator() {
        return new AbstractIterator() { // from class: kotlin.collections.RingBuffer$iterator$1
            public int count;
            public int index;

            {
                this.count = RingBuffer.this.size();
                this.index = RingBuffer.this.startIndex;
            }

            @Override // kotlin.collections.AbstractIterator
            public void computeNext() {
                int i = this.count;
                if (i == 0) {
                    done();
                    return;
                }
                RingBuffer ringBuffer = RingBuffer.this;
                Object[] objArr = ringBuffer.buffer;
                int i2 = this.index;
                setNext(objArr[i2]);
                this.index = (i2 + 1) % ringBuffer.capacity;
                this.count = i - 1;
            }
        };
    }

    @Override // java.util.Collection, java.util.List
    public final void add(Object obj) {
        if (isFull()) {
            throw AnonymousClass000.A0Z("ring buffer is full");
        }
        this.buffer[(this.startIndex + size()) % this.capacity] = obj;
        this.size = size() + 1;
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.size;
    }

    public final boolean isFull() {
        return AnonymousClass000.A1V(size(), this.capacity);
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public Object[] toArray(Object[] objArr) {
        if (AnonymousClass001.A0P(objArr) < size()) {
            objArr = AnonymousClass003.A14(objArr, size());
        }
        int size = size();
        int i = 0;
        int i2 = 0;
        for (int i3 = this.startIndex; i2 < size && i3 < this.capacity; i3++) {
            objArr[i2] = this.buffer[i3];
            i2++;
        }
        while (i2 < size) {
            objArr[i2] = this.buffer[i];
            i2++;
            i++;
        }
        if (objArr.length > size()) {
            objArr[size()] = null;
        }
        return objArr;
    }

    public RingBuffer(int i) {
        this(new Object[i], 0);
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
