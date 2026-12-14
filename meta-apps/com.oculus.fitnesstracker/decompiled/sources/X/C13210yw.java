package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.reflect.Array;
import java.util.AbstractSet;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Set;

/* renamed from: X.0yw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13210yw<E> extends AbstractSet<E> implements Set<E>, Cloneable, Serializable {
    public static final Object A03 = new Object() { // from class: X.0yy
        public final int hashCode() {
            return 0;
        }

        public final boolean equals(Object obj) {
            return AnonymousClass000.A1W(obj, this);
        }
    };
    public static final Object[] A04 = new Object[0];
    public static final long serialVersionUID = 0;
    public transient Object[] A02;
    public int mSize = 0;
    public transient int A00 = 0;
    public transient int A01 = 0;

    public C13210yw() {
        float f = 0 / 0.75f;
        int i = (int) f;
        if (i < 0) {
            throw AnonymousClass001.A0I(StringFormatUtil.formatStrLocaleSafe("adjustedCapacity = %d, capacity = %d, LOAD_FACTOR = %s, (capacity / LOAD_FACTOR) = %s", Integer.valueOf(i), 0, Float.toString(0.75f), Float.toString(f)));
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
            i = C06920gn.A08(this.A02[A00], i);
            A00 = A00(this, A00);
        }
        return i;
    }

    public static final int A00(C13210yw c13210yw, int i) {
        Object[] objArr;
        do {
            i++;
            objArr = c13210yw.A02;
            if (i >= objArr.length) {
                return Integer.MIN_VALUE;
            }
        } while (objArr[i] == null);
        return i;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(Object obj) {
        if (this.mSize >= this.A01) {
            this.A00++;
            Object[] objArr = this.A02;
            int length = objArr.length << 1;
            int i = length != 0 ? length : 2;
            Object[] objArr2 = new Object[i];
            for (Object obj2 : objArr) {
                if (obj2 != null) {
                    objArr2[A02(objArr2, obj2)] = obj2;
                }
            }
            this.A02 = objArr2;
            this.A01 = (int) (i * 0.75f);
        }
        if (obj == null) {
            obj = A03;
        }
        int length2 = this.A02.length;
        int A01 = A01(obj, length2);
        while (true) {
            Object[] objArr3 = this.A02;
            Object obj3 = objArr3[A01];
            if (obj3 == null) {
                this.mSize++;
                this.A00++;
                objArr3[A01] = obj;
                return true;
            }
            if (obj3 == obj || obj3.equals(obj)) {
                break;
            }
            A01++;
            if (A01 == length2) {
                A01 = 0;
            }
        }
        return false;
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
        return AnonymousClass000.A1Q(this.mSize);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new Iterator(this) { // from class: X.0yx
            public int A00;
            public int A01;
            public int A02;
            public boolean A03;
            public final C13210yw A04;
            public final Object[] A05;

            {
                this.A04 = this;
                this.A05 = this.A02;
                this.A01 = this.A00;
                int A00 = C13210yw.A00(this, -1);
                this.A00 = A00;
                this.A02 = A00;
                this.A03 = false;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass001.A0h(this.A00);
            }

            @Override // java.util.Iterator
            public final Object next() {
                if (this.A01 != this.A04.A00) {
                    throw new ConcurrentModificationException();
                }
                int i = this.A00;
                if (i < 0) {
                    throw new NoSuchElementException();
                }
                Object[] objArr = this.A05;
                Object obj = objArr[i];
                if (obj == C13210yw.A03) {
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
                C13210yw c13210yw = this.A04;
                if (i != c13210yw.A00) {
                    throw new ConcurrentModificationException();
                }
                if (!this.A03) {
                    throw new IllegalStateException();
                }
                this.A03 = false;
                Object[] objArr = this.A05;
                c13210yw.remove(objArr[this.A02]);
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
        return ((i6 ^ (i6 >>> 16)) & Integer.MAX_VALUE) % i;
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
            C13210yw c13210yw = (C13210yw) super.clone();
            Object[] objArr = new Object[this.A02.length];
            c13210yw.A02 = objArr;
            Object[] objArr2 = this.A02;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            return c13210yw;
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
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
            objArr = (Object[]) Array.newInstance(objArr.getClass().getComponentType(), size);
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
        StringBuilder A0h = AnonymousClass000.A0h("{");
        boolean z = true;
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            Object obj = this.A02[A00];
            if (!z) {
                A0h.append(", ");
            }
            if (obj == A03) {
                obj = "null";
            }
            A0h.append(obj);
            z = false;
            A00 = A00(this, A00);
        }
        return C06910gm.A0o(A0h, '}');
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
