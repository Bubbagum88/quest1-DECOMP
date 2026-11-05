package kotlin;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.2Vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11542Vv implements Iterable<C2Vn>, Serializable {
    public static final long serialVersionUID = 1;
    public final C2YW[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public final C11542Vv A01(C2Vn c2Vn) {
        C2YW[] c2ywArr = this._buckets;
        int length = c2ywArr.length;
        C2YW[] c2ywArr2 = new C2YW[length];
        System.arraycopy(c2ywArr, 0, c2ywArr2, 0, length);
        String str = c2Vn._propName;
        if (A00(str) != null) {
            C11542Vv c11542Vv = new C11542Vv(c2ywArr2, length, this._nextBucketIndex);
            c11542Vv.A03(c2Vn);
            return c11542Vv;
        }
        int iHashCode = str.hashCode() & this._hashMask;
        C2YW c2yw = c2ywArr2[iHashCode];
        int i = this._nextBucketIndex;
        int i2 = i + 1;
        this._nextBucketIndex = i2;
        c2ywArr2[iHashCode] = new C2YW(c2Vn, c2yw, str, i);
        return new C11542Vv(c2ywArr2, this._size + 1, i2);
    }

    public final void A02() {
        int i = 0;
        for (C2YW c2yw : this._buckets) {
            while (c2yw != null) {
                C2Vn c2Vn = c2yw.value;
                int i2 = i + 1;
                int i3 = c2Vn._propertyIndex;
                if (i3 != -1) {
                    StringBuilder sbA0f = AnonymousClass000.A0f("Property '");
                    sbA0f.append(c2Vn._propName);
                    sbA0f.append("' already had index (");
                    sbA0f.append(i3);
                    throw AnonymousClass000.A0J(AnonymousClass000.A0V("), trying to assign ", sbA0f, i));
                }
                c2Vn._propertyIndex = i;
                c2yw = c2yw.next;
                i = i2;
            }
        }
    }

    public final void A03(C2Vn c2Vn) {
        String str = c2Vn._propName;
        int iHashCode = str.hashCode();
        C2YW[] c2ywArr = this._buckets;
        int length = iHashCode & (c2ywArr.length - 1);
        C2YW c2yw = null;
        int i = -1;
        for (C2YW c2yw2 = c2ywArr[length]; c2yw2 != null; c2yw2 = c2yw2.next) {
            if (i >= 0 || !c2yw2.key.equals(str)) {
                c2yw = new C2YW(c2yw2.value, c2yw, c2yw2.key, c2yw2.index);
            } else {
                i = c2yw2.index;
            }
        }
        if (i < 0) {
            throw new NoSuchElementException(AnonymousClass000.A0U("' found, can't replace", AnonymousClass000.A0d(c2Vn, "No entry '")));
        }
        c2ywArr[length] = new C2YW(c2Vn, c2yw, str, i);
    }

    public final C2Vn[] A04() {
        C2Vn[] c2VnArr = new C2Vn[this._nextBucketIndex];
        for (C2YW c2yw : this._buckets) {
            for (; c2yw != null; c2yw = c2yw.next) {
                c2VnArr[c2yw.index] = c2yw.value;
            }
        }
        return c2VnArr;
    }

    @Override // java.lang.Iterable
    public final Iterator<C2Vn> iterator() {
        final C2YW[] c2ywArr = this._buckets;
        return new Iterator<C2Vn>(c2ywArr) { // from class: X.2XT
            public int A00;
            public C2YW A01;
            public final C2YW[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1V(this.A01);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ C2Vn next() {
                C2YW c2yw = this.A01;
                if (c2yw == null) {
                    throw new NoSuchElementException();
                }
                C2YW c2yw2 = c2yw.next;
                while (c2yw2 == null) {
                    int i = this.A00;
                    C2YW[] c2ywArr2 = this.A02;
                    if (i >= c2ywArr2.length) {
                        break;
                    }
                    this.A00 = i + 1;
                    c2yw2 = c2ywArr2[i];
                }
                this.A01 = c2yw2;
                return c2yw.value;
            }

            {
                this.A02 = c2ywArr;
                int length = c2ywArr.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        break;
                    }
                    int i2 = i + 1;
                    C2YW c2yw = c2ywArr[i];
                    if (c2yw != null) {
                        this.A01 = c2yw;
                        i = i2;
                        break;
                    }
                    i = i2;
                }
                this.A00 = i;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0h();
            }
        };
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Properties=[");
        int i = 0;
        for (C2Vn c2Vn : A04()) {
            if (c2Vn != null) {
                int i2 = i + 1;
                if (i > 0) {
                    sbA0f.append(", ");
                }
                sbA0f.append(c2Vn._propName);
                sbA0f.append('(');
                sbA0f.append(c2Vn._type);
                sbA0f.append(')');
                i = i2;
            }
        }
        return C08520qb.A0m(sbA0f);
    }

    public C11542Vv(C2YW[] c2ywArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = c2ywArr;
        this._size = i;
        this._hashMask = c2ywArr.length - 1;
        this._nextBucketIndex = i2;
    }

    public final C2Vn A00(String str) {
        C2YW c2yw = this._buckets[str.hashCode() & this._hashMask];
        if (c2yw == null) {
            return null;
        }
        while (c2yw.key != str) {
            c2yw = c2yw.next;
            if (c2yw == null) {
                for (C2YW c2yw2 = c2yw; c2yw2 != null; c2yw2 = c2yw2.next) {
                    if (str.equals(c2yw2.key)) {
                        return c2yw2.value;
                    }
                }
                return null;
            }
        }
        return c2yw.value;
    }

    public C11542Vv(Collection<C2Vn> collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size > 32 ? (size >> 2) + size : size + size)) {
            i += i;
        }
        this._hashMask = i - 1;
        C2YW[] c2ywArr = new C2YW[i];
        for (C2Vn c2Vn : collection) {
            String str = c2Vn._propName;
            int iHashCode = str.hashCode() & this._hashMask;
            C2YW c2yw = c2ywArr[iHashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            c2ywArr[iHashCode] = new C2YW(c2Vn, c2yw, str, i2);
        }
        this._buckets = c2ywArr;
    }
}
