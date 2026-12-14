package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.collect.Multiset;
import com.google.common.collect.Multisets;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public class ObjectCountHashMap<K> {

    @VisibleForTesting
    public transient long[] entries;
    public transient Object[] keys;
    public transient float loadFactor;
    public transient int modCount;
    public transient int size;
    public transient int[] table;
    public transient int threshold;
    public transient int[] values;

    public static long swapNext(long j, int i) {
        return (j & (-4294967296L)) | (i & 4294967295L);
    }

    public int nextIndexAfterRemove(int i, int i2) {
        return i - 1;
    }

    public class MapEntry extends Multisets.AbstractEntry<K> {

        @NullableDecl
        public final K key;
        public int lastKnownIndex;

        public MapEntry(int i) {
            this.key = (K) ObjectCountHashMap.this.keys[i];
            this.lastKnownIndex = i;
        }

        /* JADX WARN: Code restructure failed: missing block: B:6:0x0015, code lost:
        
            if (com.google.common.base.Objects.equal(r4.key, r2.keys[r3]) != false) goto L9;
         */
        @Override // com.google.common.collect.Multisets.AbstractEntry
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public int getCount() {
            /*
                r4 = this;
                int r3 = r4.lastKnownIndex
                r0 = -1
                if (r3 == r0) goto L17
                com.google.common.collect.ObjectCountHashMap r2 = com.google.common.collect.ObjectCountHashMap.this
                int r0 = r2.size
                if (r3 >= r0) goto L17
                K r1 = r4.key
                java.lang.Object[] r0 = r2.keys
                r0 = r0[r3]
                boolean r0 = com.google.common.base.Objects.equal(r1, r0)
                if (r0 != 0) goto L21
            L17:
                com.google.common.collect.ObjectCountHashMap r2 = com.google.common.collect.ObjectCountHashMap.this
                K r0 = r4.key
                int r0 = r2.indexOf(r0)
                r4.lastKnownIndex = r0
            L21:
                int r1 = r4.lastKnownIndex
                r0 = -1
                if (r1 != r0) goto L28
                r0 = 0
                return r0
            L28:
                int[] r0 = r2.values
                r0 = r0[r1]
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ObjectCountHashMap.MapEntry.getCount():int");
        }

        @Override // com.google.common.collect.Multisets.AbstractEntry
        public K getElement() {
            return this.key;
        }
    }

    public ObjectCountHashMap() {
        init(3, 1.0f);
    }

    public ObjectCountHashMap(int i) {
        this(i, 1.0f);
    }

    public ObjectCountHashMap(int i, float f) {
        init(i, f);
    }

    public ObjectCountHashMap(ObjectCountHashMap<? extends K> objectCountHashMap) {
        init(objectCountHashMap.size, 1.0f);
        int firstIndex = objectCountHashMap.firstIndex();
        while (firstIndex != -1) {
            put(objectCountHashMap.getKey(firstIndex), objectCountHashMap.getValue(firstIndex));
            firstIndex = objectCountHashMap.nextIndex(firstIndex);
        }
    }

    public void clear() {
        this.modCount++;
        Arrays.fill(this.keys, 0, this.size, (Object) null);
        Arrays.fill(this.values, 0, this.size, 0);
        Arrays.fill(this.table, -1);
        Arrays.fill(this.entries, -1L);
        this.size = 0;
    }

    public int firstIndex() {
        return this.size == 0 ? -1 : 0;
    }

    public int get(@NullableDecl Object obj) {
        int indexOf = indexOf(obj);
        if (indexOf == -1) {
            return 0;
        }
        return this.values[indexOf];
    }

    public Multiset.Entry<K> getEntry(int i) {
        Preconditions.checkElementIndex(i, this.size);
        return new MapEntry(i);
    }

    public K getKey(int i) {
        Preconditions.checkElementIndex(i, this.size);
        return (K) this.keys[i];
    }

    public int getValue(int i) {
        Preconditions.checkElementIndex(i, this.size);
        return this.values[i];
    }

    public int indexOf(@NullableDecl Object obj) {
        int smearedHash = Hashing.smearedHash(obj);
        int i = this.table[(r1.length - 1) & smearedHash];
        while (i != -1) {
            long j = this.entries[i];
            if (((int) (j >>> 32)) == smearedHash && Objects.equal(obj, this.keys[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    public void init(int i, float f) {
        Preconditions.checkArgument(i >= 0, "Initial capacity must be non-negative");
        Preconditions.checkArgument(f > 0.0f, "Illegal load factor");
        int closedTableSize = Hashing.closedTableSize(i, f);
        int[] iArr = new int[closedTableSize];
        Arrays.fill(iArr, -1);
        this.table = iArr;
        this.loadFactor = f;
        this.keys = new Object[i];
        this.values = new int[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.entries = jArr;
        this.threshold = Math.max(1, (int) (closedTableSize * f));
    }

    public void insertEntry(int i, @NullableDecl K k, int i2, int i3) {
        this.entries[i] = (i3 << 32) | 4294967295L;
        this.keys[i] = k;
        this.values[i] = i2;
    }

    public void moveLastEntry(int i) {
        int i2 = this.size - 1;
        if (i < i2) {
            Object[] objArr = this.keys;
            objArr[i] = objArr[i2];
            int[] iArr = this.values;
            iArr[i] = iArr[i2];
            objArr[i2] = null;
            iArr[i2] = 0;
            long[] jArr = this.entries;
            long j = jArr[i2];
            jArr[i] = j;
            jArr[i2] = -1;
            int[] iArr2 = this.table;
            int length = ((int) (j >>> 32)) & (iArr2.length - 1);
            int i3 = iArr2[length];
            if (i3 == i2) {
                iArr2[length] = i;
                return;
            }
            while (true) {
                long j2 = jArr[i3];
                int i4 = (int) j2;
                if (i4 == i2) {
                    jArr[i3] = swapNext(j2, i);
                    return;
                }
                i3 = i4;
            }
        } else {
            this.keys[i] = null;
            this.values[i] = 0;
            this.entries[i] = -1;
        }
    }

    public int nextIndex(int i) {
        int i2 = i + 1;
        if (i2 >= this.size) {
            return -1;
        }
        return i2;
    }

    @CanIgnoreReturnValue
    public int put(@NullableDecl K k, int i) {
        CollectPreconditions.checkPositive(i, "count");
        long[] jArr = this.entries;
        Object[] objArr = this.keys;
        int[] iArr = this.values;
        int smearedHash = Hashing.smearedHash(k);
        int[] iArr2 = this.table;
        int length = (iArr2.length - 1) & smearedHash;
        int i2 = this.size;
        int i3 = iArr2[length];
        if (i3 == -1) {
            iArr2[length] = i2;
        } else {
            while (true) {
                long j = jArr[i3];
                if (((int) (j >>> 32)) == smearedHash && Objects.equal(k, objArr[i3])) {
                    int i4 = iArr[i3];
                    iArr[i3] = i;
                    return i4;
                }
                int i5 = (int) j;
                if (i5 == -1) {
                    jArr[i3] = swapNext(j, i2);
                    break;
                }
                i3 = i5;
            }
        }
        if (i2 == Integer.MAX_VALUE) {
            throw new IllegalStateException("Cannot contain more than Integer.MAX_VALUE elements!");
        }
        int i6 = i2 + 1;
        int length2 = this.entries.length;
        if (i6 > length2) {
            int max = Math.max(1, length2 >>> 1) + length2;
            if (max < 0) {
                max = Integer.MAX_VALUE;
            }
            if (max != length2) {
                resizeEntries(max);
            }
        }
        insertEntry(i2, k, i, smearedHash);
        this.size = i6;
        if (i2 >= this.threshold) {
            int length3 = this.table.length;
            int i7 = length3 * 2;
            if (length3 >= 1073741824) {
                this.threshold = Integer.MAX_VALUE;
            } else {
                int i8 = ((int) (i7 * this.loadFactor)) + 1;
                int[] iArr3 = new int[i7];
                Arrays.fill(iArr3, -1);
                long[] jArr2 = this.entries;
                int length4 = iArr3.length - 1;
                for (int i9 = 0; i9 < this.size; i9++) {
                    int i10 = (int) (jArr2[i9] >>> 32);
                    int i11 = i10 & length4;
                    int i12 = iArr3[i11];
                    iArr3[i11] = i9;
                    jArr2[i9] = (i10 << 32) | (4294967295L & i12);
                }
                this.threshold = i8;
                this.table = iArr3;
            }
        }
        this.modCount++;
        return 0;
    }

    public static int remove(@NullableDecl ObjectCountHashMap objectCountHashMap, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = objectCountHashMap.table[length];
        if (i2 == -1) {
            return 0;
        }
        int i3 = -1;
        while (true) {
            if (((int) (objectCountHashMap.entries[i2] >>> 32)) == i && Objects.equal(obj, objectCountHashMap.keys[i2])) {
                int i4 = objectCountHashMap.values[i2];
                if (i3 == -1) {
                    objectCountHashMap.table[length] = (int) objectCountHashMap.entries[i2];
                } else {
                    long[] jArr = objectCountHashMap.entries;
                    jArr[i3] = swapNext(jArr[i3], (int) jArr[i2]);
                }
                objectCountHashMap.moveLastEntry(i2);
                objectCountHashMap.size--;
                objectCountHashMap.modCount++;
                return i4;
            }
            int i5 = (int) objectCountHashMap.entries[i2];
            if (i5 == -1) {
                return 0;
            }
            i3 = i2;
            i2 = i5;
        }
    }

    @CanIgnoreReturnValue
    public int removeEntry(int i) {
        return remove(this, this.keys[i], (int) (this.entries[i] >>> 32));
    }

    public void resizeEntries(int i) {
        this.keys = Arrays.copyOf(this.keys, i);
        this.values = Arrays.copyOf(this.values, i);
        long[] jArr = this.entries;
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, i);
        if (i > length) {
            Arrays.fill(copyOf, length, i, -1L);
        }
        this.entries = copyOf;
    }

    public void setValue(int i, int i2) {
        Preconditions.checkElementIndex(i, this.size);
        this.values[i] = i2;
    }
}
