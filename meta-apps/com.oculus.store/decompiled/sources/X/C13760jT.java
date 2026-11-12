package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Set;

/* renamed from: X.0jT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13760jT<E> extends AbstractSet<E> implements Set<E>, Cloneable, Serializable {
    public static final Object A03 = new Object() { // from class: X.0jV
        public final boolean equals(Object obj) {
            return AnonymousClass000.A1X(obj, this);
        }

        public final int hashCode() {
            return 0;
        }
    };
    public static final Object[] A04 = new Object[0];
    public static final long serialVersionUID = 0;
    public transient Object[] A02;
    public int mSize = 0;
    public transient int A00 = 0;
    public transient int A01 = 0;

    public C13760jT() {
        float f = 0.0f / 0.75f;
        int i = (int) f;
        if (i < 0) {
            throw new RuntimeException(StringFormatUtil.formatStrLocaleSafe("adjustedCapacity = %d, capacity = %d, LOAD_FACTOR = %s, (capacity / LOAD_FACTOR) = %s", Integer.valueOf(i), 0, Float.toString(0.75f), Float.toString(f)));
        }
        this.A02 = i == 0 ? A04 : new Object[i];
    }

    public static final int A00(C13760jT c13760jT, int i) {
        Object[] objArr;
        do {
            i++;
            objArr = c13760jT.A02;
            if (i >= objArr.length) {
                return AbstractC48602Uo.MUTABLE_FLAG_MASK;
            }
        } while (objArr[i] == null);
        return i;
    }

    public static int A01(Object obj, int i) {
        int iHashCode = obj.hashCode();
        int i2 = iHashCode + ((iHashCode << 15) ^ (-12931));
        int i3 = i2 ^ (i2 >>> 10);
        int i4 = i3 + (i3 << 3);
        int i5 = i4 ^ (i4 >>> 6);
        int i6 = i5 + (i5 << 2) + (i5 << 14);
        return ((i6 ^ (i6 >>> 16)) & Integer.MAX_VALUE) % i;
    }

    public static int A02(Object[] objArr, Object obj) {
        int length = objArr.length;
        int iA01 = A01(obj, length);
        int i = iA01;
        do {
            Object obj2 = objArr[i];
            if (obj2 == null || obj2 == obj || obj2.equals(obj)) {
                break;
            }
            i++;
            if (i == length) {
                i = 0;
            }
        } while (i != iA01);
        return i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        int i = objectInputStream.readInt();
        objectInputStream.readFloat();
        this.A02 = new Object[i];
        this.mSize = 0;
        int i2 = objectInputStream.readInt();
        for (int i3 = 0; i3 < i2; i3++) {
            add(objectInputStream.readObject());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A02.length);
        objectOutputStream.writeFloat(0.75f);
        objectOutputStream.writeInt(size());
        int iA00 = A00(this, -1);
        while (iA00 >= 0) {
            Object obj = this.A02[iA00];
            if (obj == A03) {
                obj = null;
            }
            objectOutputStream.writeObject(obj);
            iA00 = A00(this, iA00);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(E e) {
        if (this.mSize >= this.A01) {
            this.A00++;
            Object[] objArr = this.A02;
            int length = objArr.length * 2;
            int i = length != 0 ? length : 2;
            Object[] objArr2 = new Object[i];
            for (Object obj : objArr) {
                if (obj != null) {
                    objArr2[A02(objArr2, obj)] = obj;
                }
            }
            this.A02 = objArr2;
            this.A01 = (int) (i * 0.75f);
        }
        if (e == null) {
            e = (E) A03;
        }
        int length2 = this.A02.length;
        int iA01 = A01(e, length2);
        while (true) {
            Object[] objArr3 = this.A02;
            Object obj2 = objArr3[iA01];
            if (obj2 == null) {
                this.mSize++;
                this.A00++;
                objArr3[iA01] = e;
                return true;
            }
            if (obj2 == e || obj2.equals(e)) {
                break;
            }
            iA01++;
            if (iA01 == length2) {
                iA01 = 0;
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.mSize = 0;
        Arrays.fill(this.A02, (Object) null);
        this.A00++;
    }

    public final Object clone() {
        try {
            C13760jT c13760jT = (C13760jT) super.clone();
            Object[] objArr = new Object[this.A02.length];
            c13760jT.A02 = objArr;
            Object[] objArr2 = this.A02;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            return c13760jT;
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
        }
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
        int iA00 = A00(this, -1);
        int iA06 = 0;
        while (iA00 >= 0) {
            iA06 = AnonymousClass000.A06(this.A02[iA00], iA06);
            iA00 = A00(this, iA00);
        }
        return iA06;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.mSize == 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new Iterator<E>(this) { // from class: X.0jU
            public int A00;
            public int A01;
            public int A02;
            public boolean A03;
            public final C13760jT<E> A04;
            public final E[] A05;

            {
                this.A04 = this;
                this.A05 = (E[]) this.A02;
                this.A01 = this.A00;
                int iA00 = C13760jT.A00(this, -1);
                this.A00 = iA00;
                this.A02 = iA00;
                this.A03 = false;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00 >= 0;
            }

            @Override // java.util.Iterator
            public final E next() {
                if (this.A01 != this.A04.A00) {
                    throw new ConcurrentModificationException();
                }
                int i = this.A00;
                if (i < 0) {
                    throw new NoSuchElementException();
                }
                E[] eArr = this.A05;
                E e = eArr[i];
                if (e == C13760jT.A03) {
                    e = null;
                }
                this.A02 = i;
                this.A03 = true;
                while (true) {
                    i++;
                    if (i >= eArr.length) {
                        i = -1;
                        break;
                    }
                    if (eArr[i] != null) {
                        break;
                    }
                }
                this.A00 = i;
                return e;
            }

            @Override // java.util.Iterator
            public final void remove() {
                int i = this.A01;
                C13760jT<E> c13760jT = this.A04;
                if (i != c13760jT.A00) {
                    throw new ConcurrentModificationException();
                }
                if (!this.A03) {
                    throw AnonymousClass000.A0X();
                }
                this.A03 = false;
                E[] eArr = this.A05;
                c13760jT.remove(eArr[this.A02]);
                this.A01++;
                int i2 = this.A02;
                while (true) {
                    if (i2 >= eArr.length) {
                        i2 = -1;
                        break;
                    } else if (eArr[i2] != null) {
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
            int iA02 = A02(objArr, obj);
            Object[] objArr2 = this.A02;
            if (objArr2[iA02] != null) {
                int length = objArr2.length;
                while (true) {
                    int i = iA02;
                    while (true) {
                        iA02++;
                        if (iA02 >= length) {
                            iA02 = 0;
                        }
                        Object[] objArr3 = this.A02;
                        obj2 = objArr3[iA02];
                        if (obj2 == null) {
                            this.A00++;
                            this.mSize--;
                            objArr3[i] = null;
                            return true;
                        }
                        int iA01 = A01(obj2, length);
                        boolean z = iA01 > i;
                        if (iA02 >= i) {
                            if (z) {
                                break;
                            }
                        } else if (z) {
                            continue;
                        }
                        if (iA01 <= iA02) {
                        }
                    }
                    this.A02[i] = obj2;
                }
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.mSize;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final <T> T[] toArray(T[] tArr) {
        int size = size();
        if (tArr.length < size) {
            tArr = (T[]) ((Object[]) AnonymousClass003.A0V(tArr, size));
        }
        int iA00 = A00(this, -1);
        int i = 0;
        while (iA00 >= 0) {
            int i2 = i + 1;
            Object obj = this.A02[iA00];
            if (obj == A03) {
                obj = null;
            }
            tArr[i] = obj;
            iA00 = A00(this, iA00);
            i = i2;
        }
        if (tArr.length > size) {
            tArr[size] = null;
        }
        return tArr;
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("{");
        int iA00 = A00(this, -1);
        boolean z = true;
        while (iA00 >= 0) {
            Object obj = this.A02[iA00];
            if (!z) {
                AnonymousClass000.A1Q(sbA0o);
            }
            if (obj == A03) {
                obj = "null";
            }
            sbA0o.append(obj);
            iA00 = A00(this, iA00);
            z = false;
        }
        return AnonymousClass002.A0q(sbA0o);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray() {
        int size = size();
        if (size == 0) {
            return A04;
        }
        Object[] objArr = new Object[size];
        int iA00 = A00(this, -1);
        int i = 0;
        while (iA00 >= 0) {
            int i2 = i + 1;
            Object obj = this.A02[iA00];
            if (obj == A03) {
                obj = null;
            }
            objArr[i] = obj;
            iA00 = A00(this, iA00);
            i = i2;
        }
        return objArr;
    }
}
