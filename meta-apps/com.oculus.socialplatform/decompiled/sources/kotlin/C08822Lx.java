package kotlin;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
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
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Lx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08822Lx<E> extends AbstractSet<E> implements Set<E>, Cloneable, Serializable {
    public static final Object A03 = new Object() { // from class: X.2Lz
        public final int hashCode() {
            return 0;
        }

        public final boolean equals(Object obj) {
            return AnonymousClass001.A1Z(obj, this);
        }
    };
    public static final Object[] A04 = new Object[0];
    public static final long serialVersionUID = 0;
    public transient Object[] A02;
    public int mSize = 0;
    public transient int A00 = 0;
    public transient int A01 = 0;

    public C08822Lx() {
        float f = 0 / 0.75f;
        int i = (int) f;
        if (i < 0) {
            throw AnonymousClass002.A05(StringFormatUtil.formatStrLocaleSafe("adjustedCapacity = %d, capacity = %d, LOAD_FACTOR = %s, (capacity / LOAD_FACTOR) = %s", Integer.valueOf(i), 0, Float.toString(0.75f), Float.toString(f)));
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
    public final boolean equals(@Nullable Object obj) {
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
            i = C1Gf.A04(this.A02[A00], i);
            A00 = A00(this, A00);
        }
        return i;
    }

    public static final int A00(C08822Lx c08822Lx, int i) {
        Object[] objArr;
        do {
            i++;
            objArr = c08822Lx.A02;
            if (i >= objArr.length) {
                return Integer.MIN_VALUE;
            }
        } while (objArr[i] == null);
        return i;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(@Nullable E e) {
        if (this.mSize >= this.A01) {
            this.A00++;
            Object[] objArr = this.A02;
            int length = objArr.length << 1;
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
        int A01 = A01(e, length2);
        while (true) {
            Object[] objArr3 = this.A02;
            Object obj2 = objArr3[A01];
            if (obj2 == null) {
                this.mSize++;
                this.A00++;
                objArr3[A01] = e;
                return true;
            }
            if (obj2 == e || obj2.equals(e)) {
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
    public final boolean contains(@Nullable Object obj) {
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
        return AnonymousClass001.A1P(this.mSize);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<E> iterator() {
        return new Iterator<E>(this) { // from class: X.2Ly
            public int A00;
            public int A01;
            public int A02;
            public boolean A03;
            public final C08822Lx<E> A04;
            public final E[] A05;

            {
                this.A04 = this;
                this.A05 = (E[]) this.A02;
                this.A01 = this.A00;
                int A00 = C08822Lx.A00(this, -1);
                this.A00 = A00;
                this.A02 = A00;
                this.A03 = false;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass001.A1Q(this.A00);
            }

            @Override // java.util.Iterator
            @Nullable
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
                if (e == C08822Lx.A03) {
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
                C08822Lx<E> c08822Lx = this.A04;
                if (i != c08822Lx.A00) {
                    throw new ConcurrentModificationException();
                }
                if (!this.A03) {
                    throw new IllegalStateException();
                }
                this.A03 = false;
                E[] eArr = this.A05;
                c08822Lx.remove(eArr[this.A02]);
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
    public final boolean remove(@Nullable Object obj) {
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
                        boolean A1V = C1Ge.A1V(A01, i);
                        if (A02 < i) {
                            if (A1V) {
                                continue;
                            }
                        } else if (!A1V) {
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

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.mSize;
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
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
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

    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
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
            C08822Lx c08822Lx = (C08822Lx) super.clone();
            Object[] objArr = new Object[this.A02.length];
            c08822Lx.A02 = objArr;
            Object[] objArr2 = this.A02;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            return c08822Lx;
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass001.A0L(e);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final <T> T[] toArray(T[] tArr) {
        int size = size();
        if (tArr.length < size) {
            tArr = (T[]) ((Object[]) C1Ge.A0b(tArr, size));
        }
        int i = 0;
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            int i2 = i + 1;
            Object obj = this.A02[A00];
            if (obj == A03) {
                obj = null;
            }
            tArr[i] = obj;
            A00 = A00(this, A00);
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
        StringBuilder A0j = AnonymousClass001.A0j("{");
        boolean z = true;
        int A00 = A00(this, -1);
        while (A00 >= 0) {
            Object obj = this.A02[A00];
            if (!z) {
                C1Gf.A0e(A0j);
            }
            if (obj == A03) {
                obj = "null";
            }
            A0j.append(obj);
            z = false;
            A00 = A00(this, A00);
        }
        return AnonymousClass001.A0c(A0j);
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
