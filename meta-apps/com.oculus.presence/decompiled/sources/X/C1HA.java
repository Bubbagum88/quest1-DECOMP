package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1HA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HA implements Iterable, Serializable {
    public static final long serialVersionUID = 1;
    public final C1HI[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public final C1HA A01(C1Gr c1Gr) {
        C1HI[] c1hiArr = this._buckets;
        int length = c1hiArr.length;
        C1HI[] c1hiArr2 = new C1HI[length];
        System.arraycopy(c1hiArr, 0, c1hiArr2, 0, length);
        String str = c1Gr._propName;
        if (A00(str) != null) {
            C1HA c1ha = new C1HA(c1hiArr2, length, this._nextBucketIndex);
            c1ha.A03(c1Gr);
            return c1ha;
        }
        int hashCode = str.hashCode() & this._hashMask;
        C1HI c1hi = c1hiArr2[hashCode];
        int i = this._nextBucketIndex;
        int i2 = i + 1;
        this._nextBucketIndex = i2;
        c1hiArr2[hashCode] = new C1HI(c1Gr, c1hi, str, i);
        return new C1HA(c1hiArr2, this._size + 1, i2);
    }

    public final void A02() {
        int i = 0;
        for (C1HI c1hi : this._buckets) {
            while (c1hi != null) {
                C1Gr c1Gr = c1hi.value;
                int i2 = i + 1;
                int i3 = c1Gr._propertyIndex;
                if (i3 != -1) {
                    StringBuilder A0o = AnonymousClass000.A0o("Property '");
                    A0o.append(c1Gr._propName);
                    A0o.append("' already had index (");
                    A0o.append(i3);
                    throw AnonymousClass000.A0Z(AnonymousClass001.A0x("), trying to assign ", A0o, i));
                }
                c1Gr._propertyIndex = i;
                c1hi = c1hi.next;
                i = i2;
            }
        }
    }

    public final void A03(C1Gr c1Gr) {
        String str = c1Gr._propName;
        int hashCode = str.hashCode();
        C1HI[] c1hiArr = this._buckets;
        int length = hashCode & (c1hiArr.length - 1);
        C1HI c1hi = null;
        int i = -1;
        for (C1HI c1hi2 = c1hiArr[length]; c1hi2 != null; c1hi2 = c1hi2.next) {
            if (i >= 0 || !c1hi2.key.equals(str)) {
                c1hi = new C1HI(c1hi2.value, c1hi, c1hi2.key, c1hi2.index);
            } else {
                i = c1hi2.index;
            }
        }
        if (i < 0) {
            throw new NoSuchElementException(AnonymousClass000.A0k("' found, can't replace", AnonymousClass000.A0m(c1Gr, "No entry '")));
        }
        c1hiArr[length] = new C1HI(c1Gr, c1hi, str, i);
    }

    public final C1Gr[] A04() {
        C1Gr[] c1GrArr = new C1Gr[this._nextBucketIndex];
        for (C1HI c1hi : this._buckets) {
            for (; c1hi != null; c1hi = c1hi.next) {
                c1GrArr[c1hi.index] = c1hi.value;
            }
        }
        return c1GrArr;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        final C1HI[] c1hiArr = this._buckets;
        return new Iterator(c1hiArr) { // from class: X.1HE
            public int A00;
            public C1HI A01;
            public final C1HI[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1X(this.A01);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                C1HI c1hi = this.A01;
                if (c1hi == null) {
                    throw new NoSuchElementException();
                }
                C1HI c1hi2 = c1hi.next;
                while (c1hi2 == null) {
                    int i = this.A00;
                    C1HI[] c1hiArr2 = this.A02;
                    if (i >= c1hiArr2.length) {
                        break;
                    }
                    this.A00 = i + 1;
                    c1hi2 = c1hiArr2[i];
                }
                this.A01 = c1hi2;
                return c1hi.value;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw new UnsupportedOperationException();
            }

            {
                this.A02 = c1hiArr;
                int length = c1hiArr.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        break;
                    }
                    int i2 = i + 1;
                    C1HI c1hi = c1hiArr[i];
                    if (c1hi != null) {
                        this.A01 = c1hi;
                        i = i2;
                        break;
                    }
                    i = i2;
                }
                this.A00 = i;
            }
        };
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Properties=[");
        int i = 0;
        for (C1Gr c1Gr : A04()) {
            if (c1Gr != null) {
                int i2 = i + 1;
                if (i > 0) {
                    A0o.append(", ");
                }
                A0o.append(c1Gr._propName);
                A0o.append('(');
                A0o.append(c1Gr._type);
                A0o.append(')');
                i = i2;
            }
        }
        return AnonymousClass000.A0l(A0o, ']');
    }

    public C1HA(Collection collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size > 32 ? (size >> 2) + size : size + size)) {
            i += i;
        }
        this._hashMask = i - 1;
        C1HI[] c1hiArr = new C1HI[i];
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            C1Gr c1Gr = (C1Gr) it.next();
            String str = c1Gr._propName;
            int hashCode = str.hashCode() & this._hashMask;
            C1HI c1hi = c1hiArr[hashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            c1hiArr[hashCode] = new C1HI(c1Gr, c1hi, str, i2);
        }
        this._buckets = c1hiArr;
    }

    public final C1Gr A00(String str) {
        C1HI c1hi = this._buckets[str.hashCode() & this._hashMask];
        if (c1hi == null) {
            return null;
        }
        while (c1hi.key != str) {
            c1hi = c1hi.next;
            if (c1hi == null) {
                for (C1HI c1hi2 = c1hi; c1hi2 != null; c1hi2 = c1hi2.next) {
                    if (str.equals(c1hi2.key)) {
                        return c1hi2.value;
                    }
                }
                return null;
            }
        }
        return c1hi.value;
    }

    public C1HA(C1HI[] c1hiArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = c1hiArr;
        this._size = i;
        this._hashMask = c1hiArr.length - 1;
        this._nextBucketIndex = i2;
    }
}
