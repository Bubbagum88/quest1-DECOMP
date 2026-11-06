package kotlin;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0Il, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01350Il implements Iterable<AbstractC01040Ec>, Serializable {
    public static final long serialVersionUID = 1;
    public final C01220Hh[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public final C01350Il A01(AbstractC01040Ec abstractC01040Ec) {
        C01220Hh[] c01220HhArr = this._buckets;
        int length = c01220HhArr.length;
        C01220Hh[] c01220HhArr2 = new C01220Hh[length];
        System.arraycopy(c01220HhArr, 0, c01220HhArr2, 0, length);
        String str = abstractC01040Ec._propName;
        if (A00(str) != null) {
            C01350Il c01350Il = new C01350Il(c01220HhArr2, length, this._nextBucketIndex);
            c01350Il.A03(abstractC01040Ec);
            return c01350Il;
        }
        int iHashCode = str.hashCode() & this._hashMask;
        C01220Hh c01220Hh = c01220HhArr2[iHashCode];
        int i = this._nextBucketIndex;
        int i2 = i + 1;
        this._nextBucketIndex = i2;
        c01220HhArr2[iHashCode] = new C01220Hh(abstractC01040Ec, c01220Hh, str, i);
        return new C01350Il(c01220HhArr2, this._size + 1, i2);
    }

    public final void A02() {
        int i = 0;
        for (C01220Hh c01220Hh : this._buckets) {
            while (c01220Hh != null) {
                AbstractC01040Ec abstractC01040Ec = c01220Hh.value;
                int i2 = i + 1;
                int i3 = abstractC01040Ec._propertyIndex;
                if (i3 != -1) {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("Property '");
                    sbA0Y.append(abstractC01040Ec._propName);
                    sbA0Y.append("' already had index (");
                    sbA0Y.append(i3);
                    throw AnonymousClass000.A0H(AnonymousClass000.A0R("), trying to assign ", sbA0Y, i));
                }
                abstractC01040Ec._propertyIndex = i;
                c01220Hh = c01220Hh.next;
                i = i2;
            }
        }
    }

    public final void A03(AbstractC01040Ec abstractC01040Ec) {
        String str = abstractC01040Ec._propName;
        int iHashCode = str.hashCode();
        C01220Hh[] c01220HhArr = this._buckets;
        int length = iHashCode & (c01220HhArr.length - 1);
        C01220Hh c01220Hh = null;
        int i = -1;
        for (C01220Hh c01220Hh2 = c01220HhArr[length]; c01220Hh2 != null; c01220Hh2 = c01220Hh2.next) {
            if (i >= 0 || !c01220Hh2.key.equals(str)) {
                c01220Hh = new C01220Hh(c01220Hh2.value, c01220Hh, c01220Hh2.key, c01220Hh2.index);
            } else {
                i = c01220Hh2.index;
            }
        }
        if (i < 0) {
            throw new NoSuchElementException(AnonymousClass000.A0Q("' found, can't replace", AnonymousClass000.A0W(abstractC01040Ec, "No entry '")));
        }
        c01220HhArr[length] = new C01220Hh(abstractC01040Ec, c01220Hh, str, i);
    }

    public final AbstractC01040Ec[] A04() {
        AbstractC01040Ec[] abstractC01040EcArr = new AbstractC01040Ec[this._nextBucketIndex];
        for (C01220Hh c01220Hh : this._buckets) {
            for (; c01220Hh != null; c01220Hh = c01220Hh.next) {
                abstractC01040EcArr[c01220Hh.index] = c01220Hh.value;
            }
        }
        return abstractC01040EcArr;
    }

    @Override // java.lang.Iterable
    public final Iterator<AbstractC01040Ec> iterator() {
        final C01220Hh[] c01220HhArr = this._buckets;
        return new Iterator<AbstractC01040Ec>(c01220HhArr) { // from class: X.0I7
            public int A00;
            public C01220Hh A01;
            public final C01220Hh[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1I(this.A01);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ AbstractC01040Ec next() {
                C01220Hh c01220Hh = this.A01;
                if (c01220Hh == null) {
                    throw AnonymousClass000.A0i();
                }
                C01220Hh c01220Hh2 = c01220Hh.next;
                while (c01220Hh2 == null) {
                    int i = this.A00;
                    C01220Hh[] c01220HhArr2 = this.A02;
                    if (i >= c01220HhArr2.length) {
                        break;
                    }
                    this.A00 = i + 1;
                    c01220Hh2 = c01220HhArr2[i];
                }
                this.A01 = c01220Hh2;
                return c01220Hh.value;
            }

            {
                this.A02 = c01220HhArr;
                int length = c01220HhArr.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        break;
                    }
                    int i2 = i + 1;
                    C01220Hh c01220Hh = c01220HhArr[i];
                    if (c01220Hh != null) {
                        this.A01 = c01220Hh;
                        i = i2;
                        break;
                    }
                    i = i2;
                }
                this.A00 = i;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0a();
            }
        };
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Properties=[");
        int i = 0;
        for (AbstractC01040Ec abstractC01040Ec : A04()) {
            if (abstractC01040Ec != null) {
                int i2 = i + 1;
                if (i > 0) {
                    sbA0Y.append(", ");
                }
                sbA0Y.append(abstractC01040Ec._propName);
                sbA0Y.append('(');
                sbA0Y.append(abstractC01040Ec._type);
                sbA0Y.append(')');
                i = i2;
            }
        }
        return AnonymousClass000.A0S(sbA0Y, ']');
    }

    public C01350Il(Collection<AbstractC01040Ec> collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size > 32 ? (size >> 2) + size : size + size)) {
            i += i;
        }
        this._hashMask = i - 1;
        C01220Hh[] c01220HhArr = new C01220Hh[i];
        for (AbstractC01040Ec abstractC01040Ec : collection) {
            String str = abstractC01040Ec._propName;
            int iHashCode = str.hashCode() & this._hashMask;
            C01220Hh c01220Hh = c01220HhArr[iHashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            c01220HhArr[iHashCode] = new C01220Hh(abstractC01040Ec, c01220Hh, str, i2);
        }
        this._buckets = c01220HhArr;
    }

    public final AbstractC01040Ec A00(String str) {
        C01220Hh c01220Hh = this._buckets[str.hashCode() & this._hashMask];
        if (c01220Hh == null) {
            return null;
        }
        while (c01220Hh.key != str) {
            c01220Hh = c01220Hh.next;
            if (c01220Hh == null) {
                for (C01220Hh c01220Hh2 = c01220Hh; c01220Hh2 != null; c01220Hh2 = c01220Hh2.next) {
                    if (str.equals(c01220Hh2.key)) {
                        return c01220Hh2.value;
                    }
                }
                return null;
            }
        }
        return c01220Hh.value;
    }

    public C01350Il(C01220Hh[] c01220HhArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = c01220HhArr;
        this._size = i;
        this._hashMask = c01220HhArr.length - 1;
        this._nextBucketIndex = i2;
    }
}
