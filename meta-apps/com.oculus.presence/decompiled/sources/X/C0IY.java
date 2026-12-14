package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Set;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0IY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IY<E> extends AbstractSet<E> implements Set<E>, Cloneable, Serializable {
    public static final Object A03 = new Object() { // from class: X.0IW
        public final int hashCode() {
            return 0;
        }

        public final boolean equals(Object obj) {
            return AnonymousClass002.A1W(obj, this);
        }
    };
    public static final Object[] A04 = new Object[0];
    public static final long serialVersionUID = 0;
    public transient Object[] A02;
    public int mSize = 0;
    public transient int A00 = 0;
    public transient int A01 = 0;

    public C0IY() {
        float f = 0 / 0.75f;
        int i = (int) f;
        if (i < 0) {
            throw AnonymousClass003.A0P(StringFormatUtil.formatStrLocaleSafe("adjustedCapacity = %d, capacity = %d, LOAD_FACTOR = %s, (capacity / LOAD_FACTOR) = %s", Integer.valueOf(i), 0, Float.toString(0.75f), Float.toString(f)));
        }
        this.A02 = i == 0 ? A04 : new Object[i];
    }

    public static int A02(Object[] objArr, Object obj) {
        int length = objArr.length;
        int A01 = A01(obj, length);
        int i = A01;
        do {
            Object obj2 = objArr[i];
            if (obj2 == null || obj2 == obj || obj2.equals(obj)) {
                break;
            }
            i++;
            if (i == length) {
                i = 0;
            }
        } while (i != A01);
        return i;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.mSize = 0;
        Arrays.fill(this.A02, (Object) null);
        this.A00++;
    }

    @Override // java.util.AbstractSet, java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof Set) {
                Set set = (Set) obj;
                if (size() == set.size()) {
                    for (Object obj2 : this.A02) {
                        if (obj2 == null || set.contains(obj2)) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // java.util.AbstractSet, java.util.Collection, java.util.Set
    public final int hashCode() {
        int A00 = A00(this, -1);
        int i = 0;
        while (A00 >= 0) {
            i = AnonymousClass002.A0C(this.A02[A00], i);
            A00 = A00(this, A00);
        }
        return i;
    }

    public static final int A00(C0IY c0iy, int i) {
        Object[] objArr;
        do {
            i++;
            objArr = c0iy.A02;
            if (i >= objArr.length) {
                return Integer.MIN_VALUE;
            }
        } while (objArr[i] == null);
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x005f, code lost:
    
        return false;
     */
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean add(java.lang.Object r9) {
        /*
            r8 = this;
            int r1 = r8.mSize
            int r0 = r8.A01
            r7 = 1
            if (r1 < r0) goto L30
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
            java.lang.Object[] r6 = r8.A02
            int r5 = r6.length
            int r4 = r5 << 1
            if (r4 != 0) goto L15
            r4 = 2
        L15:
            java.lang.Object[] r3 = new java.lang.Object[r4]
            r2 = 0
        L18:
            if (r2 >= r5) goto L27
            r1 = r6[r2]
            if (r1 == 0) goto L24
            int r0 = A02(r3, r1)
            r3[r0] = r1
        L24:
            int r2 = r2 + 1
            goto L18
        L27:
            r8.A02 = r3
            float r1 = (float) r4
            r0 = 1061158912(0x3f400000, float:0.75)
            float r1 = r1 * r0
            int r0 = (int) r1
            r8.A01 = r0
        L30:
            if (r9 != 0) goto L34
            java.lang.Object r9 = X.C0IY.A03
        L34:
            java.lang.Object[] r0 = r8.A02
            int r3 = r0.length
            int r2 = A01(r9, r3)
        L3b:
            java.lang.Object[] r1 = r8.A02
            r0 = r1[r2]
            if (r0 != 0) goto L50
            int r0 = r8.mSize
            int r0 = r0 + 1
            r8.mSize = r0
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
            r1[r2] = r9
            return r7
        L50:
            r1 = 0
            if (r0 == r9) goto L5f
            boolean r0 = r0.equals(r9)
            if (r0 != 0) goto L5f
            int r2 = r2 + 1
            if (r2 != r3) goto L3b
            r2 = 0
            goto L3b
        L5f:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IY.add(java.lang.Object):boolean");
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        Object[] objArr = this.A02;
        if (objArr.length == 0) {
            return false;
        }
        if (obj == null) {
            obj = A03;
        }
        return objArr[A02(objArr, obj)] != null;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return AnonymousClass000.A1T(this.mSize);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new Iterator(this) { // from class: X.0IX
            public int A00;
            public int A01;
            public int A02;
            public boolean A03;
            public final C0IY A04;
            public final Object[] A05;

            {
                this.A04 = this;
                this.A05 = this.A02;
                this.A01 = this.A00;
                int A00 = C0IY.A00(this, -1);
                this.A00 = A00;
                this.A02 = A00;
                this.A03 = false;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass001.A1T(this.A00);
            }

            @Override // java.util.Iterator
            public final Object next() {
                if (this.A01 != this.A04.A00) {
                    throw new ConcurrentModificationException();
                }
                int i = this.A00;
                if (i < 0) {
                    throw AnonymousClass000.A18();
                }
                Object[] objArr = this.A05;
                Object obj = objArr[i];
                if (obj == C0IY.A03) {
                    obj = null;
                }
                this.A02 = i;
                this.A03 = true;
                while (true) {
                    i++;
                    if (i >= objArr.length) {
                        i = -1;
                        break;
                    }
                    if (objArr[i] != null) {
                        break;
                    }
                }
                this.A00 = i;
                return obj;
            }

            @Override // java.util.Iterator
            public final void remove() {
                int i = this.A01;
                C0IY c0iy = this.A04;
                if (i != c0iy.A00) {
                    throw new ConcurrentModificationException();
                }
                if (!this.A03) {
                    throw new IllegalStateException();
                }
                this.A03 = false;
                Object[] objArr = this.A05;
                c0iy.remove(objArr[this.A02]);
                this.A01++;
                int i2 = this.A02;
                while (true) {
                    if (i2 >= objArr.length) {
                        i2 = -1;
                        break;
                    } else if (objArr[i2] != null) {
                        break;
                    } else {
                        i2++;
                    }
                }
                this.A00 = i2;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        Object obj2;
        Object[] objArr = this.A02;
        if (objArr.length != 0) {
            if (obj == null) {
                obj = A03;
            }
            int A02 = A02(objArr, obj);
            Object[] objArr2 = this.A02;
            if (objArr2[A02] != null) {
                int length = objArr2.length;
                while (true) {
                    int i = A02;
                    while (true) {
                        A02++;
                        if (A02 >= length) {
                            A02 = 0;
                        }
                        Object[] objArr3 = this.A02;
                        obj2 = objArr3[A02];
                        if (obj2 == null) {
                            this.A00++;
                            this.mSize--;
                            objArr3[i] = null;
                            return true;
                        }
                        int A01 = A01(obj2, length);
                        boolean z = A01 > i;
                        if (A02 < i) {
                            if (z) {
                                continue;
                            }
                        } else if (!z) {
                            break;
                        }
                        if (A01 <= A02) {
                        }
                    }
                    this.A02[i] = obj2;
                }
            }
        }
        return false;
    }

    public static int A01(Object obj, int i) {
        int hashCode = obj.hashCode();
        int i2 = hashCode + ((hashCode << 15) ^ (-12931));
        int i3 = i2 ^ (i2 >>> 10);
        int i4 = i3 + (i3 << 3);
        int i5 = i4 ^ (i4 >>> 6);
        int i6 = i5 + (i5 << 2) + (i5 << 14);
        return ((i6 ^ (i6 >>> 16)) & IntCompanionObject.MAX_VALUE) % i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        int readInt = objectInputStream.readInt();
        objectInputStream.readFloat();
        this.A02 = new Object[readInt];
        this.mSize = 0;
        int readInt2 = objectInputStream.readInt();
        for (int i = 0; i < readInt2; i++) {
            add(objectInputStream.readObject());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A02.length);
        objectOutputStream.writeFloat(0.75f);
        objectOutputStream.writeInt(size());
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            Object obj = this.A02[A00];
            if (obj == A03) {
                obj = null;
            }
            objectOutputStream.writeObject(obj);
            A00 = A00(this, A00);
        }
    }

    public final Object clone() {
        try {
            C0IY c0iy = (C0IY) super.clone();
            Object[] objArr = new Object[this.A02.length];
            c0iy.A02 = objArr;
            Object[] objArr2 = this.A02;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            return c0iy;
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.mSize;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray(Object[] objArr) {
        int size = size();
        if (objArr.length < size) {
            objArr = (Object[]) AnonymousClass002.A0k(objArr, size);
        }
        int i = 0;
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            int i2 = i + 1;
            Object obj = this.A02[A00];
            if (obj == A03) {
                obj = null;
            }
            objArr[i] = obj;
            A00 = A00(this, A00);
            i = i2;
        }
        if (objArr.length > size) {
            objArr[size] = null;
        }
        return objArr;
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder A0o = AnonymousClass000.A0o("{");
        boolean z = true;
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            Object obj = this.A02[A00];
            if (!z) {
                AnonymousClass003.A0m(A0o);
            }
            if (obj == A03) {
                obj = StringFormatUtil.NULL_STRING;
            }
            A0o.append(obj);
            z = false;
            A00 = A00(this, A00);
        }
        return AnonymousClass000.A0l(A0o, '}');
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray() {
        int size = size();
        if (size == 0) {
            return A04;
        }
        Object[] objArr = new Object[size];
        int i = 0;
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            int i2 = i + 1;
            Object obj = this.A02[A00];
            if (obj == A03) {
                obj = null;
            }
            objArr[i] = obj;
            A00 = A00(this, A00);
            i = i2;
        }
        return objArr;
    }
}
