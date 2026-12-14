package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass060;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.common.collect.CompactHashSet;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public class CompactHashSet<E> extends AbstractSet<E> implements Serializable {
    public transient float A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;
    public transient int[] A04;
    public transient long[] A05;
    public transient Object[] A06;

    public CompactHashSet(int i) {
        A00(2);
    }

    private final void A00(int i) {
        int A00 = AnonymousClass060.A00(1.0f, i);
        int[] iArr = new int[A00];
        Arrays.fill(iArr, -1);
        this.A04 = iArr;
        this.A00 = 1.0f;
        this.A06 = new Object[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A05 = jArr;
        this.A03 = Math.max(1, (int) (A00 * 1.0f));
    }

    public static boolean A01(CompactHashSet compactHashSet, Object obj, int i) {
        long[] jArr;
        long j;
        int length = (r1.length - 1) & i;
        int i2 = compactHashSet.A04[length];
        if (i2 == -1) {
            return false;
        }
        int i3 = -1;
        while (true) {
            if (((int) (compactHashSet.A05[i2] >>> 32)) == i && Objects.equal(obj, compactHashSet.A06[i2])) {
                if (i3 == -1) {
                    int[] iArr = compactHashSet.A04;
                    jArr = compactHashSet.A05;
                    iArr[length] = (int) jArr[i2];
                } else {
                    jArr = compactHashSet.A05;
                    AnonymousClass000.A0f(jArr, (int) jArr[i2], i3, jArr[i3]);
                }
                int size = compactHashSet.size() - 1;
                Object[] objArr = compactHashSet.A06;
                if (i2 < size) {
                    objArr[i2] = objArr[size];
                    objArr[size] = null;
                    long j2 = jArr[size];
                    jArr[i2] = j2;
                    jArr[size] = -1;
                    int[] iArr2 = compactHashSet.A04;
                    int length2 = ((int) (j2 >>> 32)) & (iArr2.length - 1);
                    int i4 = iArr2[length2];
                    if (i4 == size) {
                        iArr2[length2] = i2;
                    } else {
                        while (true) {
                            j = jArr[i4];
                            int i5 = (int) j;
                            if (i5 == size) {
                                break;
                            }
                            i4 = i5;
                        }
                        AnonymousClass000.A0f(jArr, i2, i4, j);
                    }
                } else {
                    objArr[i2] = null;
                    jArr[i2] = -1;
                }
                compactHashSet.A02--;
                compactHashSet.A01++;
                return true;
            }
            int i6 = (int) compactHashSet.A05[i2];
            if (i6 == -1) {
                return false;
            }
            i3 = i2;
            i2 = i6;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0097, code lost:
    
        if (r3 != r2) goto L12;
     */
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean add(java.lang.Object r12) {
        /*
            r11 = this;
            long[] r10 = r11.A05
            java.lang.Object[] r9 = r11.A06
            int r0 = X.AnonymousClass000.A02(r12)
            int r8 = X.AnonymousClass060.A01(r0)
            int[] r1 = r11.A04
            int r0 = r1.length
            int r0 = r0 + (-1)
            r0 = r0 & r8
            int r7 = r11.A02
            r6 = r1[r0]
            r5 = -1
            if (r6 != r5) goto L9a
            r1[r0] = r7
        L1b:
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r7 == r0) goto Lb7
            int r4 = r7 + 1
            long[] r6 = r11.A05
            int r2 = r6.length
            if (r4 <= r2) goto L4c
            int r1 = r2 >>> 1
            r0 = 1
            int r3 = java.lang.Math.max(r0, r1)
            int r3 = r3 + r2
            if (r3 >= 0) goto L97
            r3 = 2147483647(0x7fffffff, float:NaN)
        L34:
            java.lang.Object[] r0 = r11.A06
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r3)
            r11.A06 = r0
            long[] r0 = r11.A05
            int r2 = r0.length
            long[] r6 = java.util.Arrays.copyOf(r0, r3)
            if (r3 <= r2) goto L4a
            r0 = -1
            java.util.Arrays.fill(r6, r2, r3, r0)
        L4a:
            r11.A05 = r6
        L4c:
            long r2 = (long) r8
            r0 = 32
            long r2 = r2 << r0
            r0 = 4294967295(0xffffffff, double:2.1219957905E-314)
            long r2 = r2 | r0
            r6[r7] = r2
            java.lang.Object[] r0 = r11.A06
            r0[r7] = r12
            r11.A02 = r4
            int r0 = r11.A03
            if (r7 < r0) goto L70
            int[] r0 = r11.A04
            int r1 = r0.length
            int r2 = r1 << 1
            r0 = 1073741824(0x40000000, float:2.0)
            if (r1 < r0) goto L78
            r0 = 2147483647(0x7fffffff, float:NaN)
            r11.A03 = r0
        L70:
            int r0 = r11.A01
            r1 = 1
            int r0 = r0 + 1
            r11.A01 = r0
            return r1
        L78:
            float r1 = (float) r2
            float r0 = r11.A00
            float r1 = r1 * r0
            int r0 = (int) r1
            int r6 = r0 + 1
            int[] r4 = new int[r2]
            java.util.Arrays.fill(r4, r5)
            long[] r3 = r11.A05
            int r2 = r2 + (-1)
            r1 = 0
        L89:
            int r0 = r11.A02
            if (r1 >= r0) goto L92
            int r1 = X.AnonymousClass000.A04(r4, r3, r1, r2)
            goto L89
        L92:
            r11.A03 = r6
            r11.A04 = r4
            goto L70
        L97:
            if (r3 == r2) goto L4c
            goto L34
        L9a:
            r1 = r10[r6]
            r0 = 32
            long r3 = r1 >>> r0
            int r0 = (int) r3
            if (r0 != r8) goto Lad
            r0 = r9[r6]
            boolean r0 = com.google.common.base.Objects.equal(r12, r0)
            if (r0 == 0) goto Lad
            r1 = 0
            return r1
        Lad:
            int r0 = (int) r1
            if (r0 != r5) goto Lb5
            X.AnonymousClass000.A0f(r10, r7, r6, r1)
            goto L1b
        Lb5:
            r6 = r0
            goto L9a
        Lb7:
            java.lang.String r0 = "Cannot contain more than Integer.MAX_VALUE elements!"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.CompactHashSet.add(java.lang.Object):boolean");
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A01++;
        Arrays.fill(this.A06, 0, this.A02, (Object) null);
        Arrays.fill(this.A04, -1);
        Arrays.fill(this.A05, -1L);
        this.A02 = 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return AnonymousClass000.A0h(this.A02);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new Iterator() { // from class: X.07K
            public int A00;
            public int A01;
            public int A02;

            {
                this.A02 = CompactHashSet.this.A01;
                this.A00 = CompactHashSet.this.isEmpty() ? -1 : 0;
                this.A01 = -1;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A0i(this.A00);
            }

            @Override // java.util.Iterator
            public final Object next() {
                CompactHashSet compactHashSet = CompactHashSet.this;
                if (compactHashSet.A01 != this.A02) {
                    throw new ConcurrentModificationException();
                }
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                int i = this.A00;
                this.A01 = i;
                Object obj = compactHashSet.A06[i];
                int i2 = i + 1;
                if (i2 >= compactHashSet.A02) {
                    i2 = -1;
                }
                this.A00 = i2;
                return obj;
            }

            @Override // java.util.Iterator
            public final void remove() {
                CompactHashSet compactHashSet = CompactHashSet.this;
                if (compactHashSet.A01 != this.A02) {
                    throw new ConcurrentModificationException();
                }
                C009007k.A02(AnonymousClass000.A0i(this.A01));
                this.A02++;
                Object[] objArr = compactHashSet.A06;
                int i = this.A01;
                CompactHashSet.A01(compactHashSet, objArr[i], AnonymousClass000.A05(compactHashSet.A05, i));
                this.A00--;
                this.A01 = -1;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray(Object[] objArr) {
        Object[] objArr2 = this.A06;
        int i = this.A02;
        Preconditions.checkPositionIndexes(0, i, objArr2.length);
        int length = objArr.length;
        if (length < i) {
            objArr = AnonymousClass000.A0n(objArr, i);
        } else if (length > i) {
            objArr[i] = null;
        }
        System.arraycopy(objArr2, 0, objArr, 0, i);
        return objArr;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        A00(3);
        int readInt = objectInputStream.readInt();
        while (true) {
            readInt--;
            if (readInt < 0) {
                return;
            } else {
                add(objectInputStream.readObject());
            }
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A02);
        Iterator it = iterator();
        while (it.hasNext()) {
            objectOutputStream.writeObject(it.next());
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        int A01 = AnonymousClass060.A01(AnonymousClass000.A02(obj));
        int i = this.A04[(r1.length - 1) & A01];
        while (i != -1) {
            long j = this.A05[i];
            if (((int) (j >>> 32)) == A01 && Objects.equal(obj, this.A06[i])) {
                return true;
            }
            i = (int) j;
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        return A01(this, obj, AnonymousClass060.A01(AnonymousClass000.A02(obj)));
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A02;
    }

    public CompactHashSet() {
        A00(3);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray() {
        return Arrays.copyOf(this.A06, this.A02);
    }
}
