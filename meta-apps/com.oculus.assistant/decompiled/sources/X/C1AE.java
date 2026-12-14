package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1AE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AE implements Iterable, Serializable {
    public static final long serialVersionUID = 1;
    public final C1DE[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public final C1AE A01(C1A5 c1a5) {
        C1DE[] c1deArr = this._buckets;
        int length = c1deArr.length;
        C1DE[] c1deArr2 = new C1DE[length];
        System.arraycopy(c1deArr, 0, c1deArr2, 0, length);
        String str = c1a5._propName;
        if (A00(str) != null) {
            C1AE c1ae = new C1AE(c1deArr2, length, this._nextBucketIndex);
            c1ae.A03(c1a5);
            return c1ae;
        }
        int hashCode = str.hashCode() & this._hashMask;
        C1DE c1de = c1deArr2[hashCode];
        int i = this._nextBucketIndex;
        int i2 = i + 1;
        this._nextBucketIndex = i2;
        c1deArr2[hashCode] = new C1DE(c1a5, c1de, str, i);
        return new C1AE(c1deArr2, this._size + 1, i2);
    }

    public final void A02() {
        int i = 0;
        for (C1DE c1de : this._buckets) {
            while (c1de != null) {
                C1A5 c1a5 = c1de.value;
                int i2 = i + 1;
                int i3 = c1a5._propertyIndex;
                if (i3 != -1) {
                    StringBuilder A0O = AnonymousClass000.A0O("Property '");
                    A0O.append(c1a5._propName);
                    A0O.append("' already had index (");
                    A0O.append(i3);
                    throw AnonymousClass000.A0A(AnonymousClass000.A0H("), trying to assign ", A0O, i));
                }
                c1a5._propertyIndex = i;
                c1de = c1de.next;
                i = i2;
            }
        }
    }

    public final void A03(C1A5 c1a5) {
        String str = c1a5._propName;
        int hashCode = str.hashCode();
        C1DE[] c1deArr = this._buckets;
        int length = hashCode & (c1deArr.length - 1);
        C1DE c1de = null;
        int i = -1;
        for (C1DE c1de2 = c1deArr[length]; c1de2 != null; c1de2 = c1de2.next) {
            if (i >= 0 || !c1de2.key.equals(str)) {
                c1de = new C1DE(c1de2.value, c1de, c1de2.key, c1de2.index);
            } else {
                i = c1de2.index;
            }
        }
        if (i < 0) {
            throw new NoSuchElementException(AnonymousClass000.A0G("' found, can't replace", AnonymousClass000.A0M(c1a5, "No entry '")));
        }
        c1deArr[length] = new C1DE(c1a5, c1de, str, i);
    }

    public final C1A5[] A04() {
        C1A5[] c1a5Arr = new C1A5[this._nextBucketIndex];
        for (C1DE c1de : this._buckets) {
            for (; c1de != null; c1de = c1de.next) {
                c1a5Arr[c1de.index] = c1de.value;
            }
        }
        return c1a5Arr;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        final C1DE[] c1deArr = this._buckets;
        return new Iterator(c1deArr) { // from class: X.1CR
            public int A00;
            public C1DE A01;
            public final C1DE[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A0l(this.A01);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                C1DE c1de = this.A01;
                if (c1de == null) {
                    throw new NoSuchElementException();
                }
                C1DE c1de2 = c1de.next;
                while (c1de2 == null) {
                    int i = this.A00;
                    C1DE[] c1deArr2 = this.A02;
                    if (i >= c1deArr2.length) {
                        break;
                    }
                    this.A00 = i + 1;
                    c1de2 = c1deArr2[i];
                }
                this.A01 = c1de2;
                return c1de.value;
            }

            {
                this.A02 = c1deArr;
                int length = c1deArr.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        break;
                    }
                    int i2 = i + 1;
                    C1DE c1de = c1deArr[i];
                    if (c1de != null) {
                        this.A01 = c1de;
                        i = i2;
                        break;
                    }
                    i = i2;
                }
                this.A00 = i;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0Q();
            }
        };
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Properties=[");
        int i = 0;
        for (C1A5 c1a5 : A04()) {
            if (c1a5 != null) {
                int i2 = i + 1;
                if (i > 0) {
                    C0SA.A0e(A0O);
                }
                A0O.append(c1a5._propName);
                A0O.append('(');
                A0O.append(c1a5._type);
                A0O.append(')');
                i = i2;
            }
        }
        return AnonymousClass000.A0J(A0O, ']');
    }

    public C1AE(C1DE[] c1deArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = c1deArr;
        this._size = i;
        this._hashMask = c1deArr.length - 1;
        this._nextBucketIndex = i2;
    }

    public final C1A5 A00(String str) {
        C1DE c1de = this._buckets[str.hashCode() & this._hashMask];
        if (c1de == null) {
            return null;
        }
        while (c1de.key != str) {
            c1de = c1de.next;
            if (c1de == null) {
                for (C1DE c1de2 = c1de; c1de2 != null; c1de2 = c1de2.next) {
                    if (str.equals(c1de2.key)) {
                        return c1de2.value;
                    }
                }
                return null;
            }
        }
        return c1de.value;
    }

    public C1AE(Collection collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size > 32 ? (size >> 2) + size : size + size)) {
            i += i;
        }
        this._hashMask = i - 1;
        C1DE[] c1deArr = new C1DE[i];
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            C1A5 c1a5 = (C1A5) it.next();
            String str = c1a5._propName;
            int hashCode = str.hashCode() & this._hashMask;
            C1DE c1de = c1deArr[hashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            c1deArr[hashCode] = new C1DE(c1a5, c1de, str, i2);
        }
        this._buckets = c1deArr;
    }
}
