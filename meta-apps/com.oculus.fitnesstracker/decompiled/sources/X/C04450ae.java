package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0ae, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04450ae implements Iterable, Serializable {
    public static final long serialVersionUID = 1;
    public final C04470ag[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public final C04450ae A01(C0AF c0af) {
        C04470ag[] c04470agArr = this._buckets;
        int length = c04470agArr.length;
        C04470ag[] c04470agArr2 = new C04470ag[length];
        System.arraycopy(c04470agArr, 0, c04470agArr2, 0, length);
        String str = c0af._propName;
        if (A00(str) != null) {
            C04450ae c04450ae = new C04450ae(c04470agArr2, length, this._nextBucketIndex);
            c04450ae.A03(c0af);
            return c04450ae;
        }
        int hashCode = str.hashCode() & this._hashMask;
        C04470ag c04470ag = c04470agArr2[hashCode];
        int i = this._nextBucketIndex;
        int i2 = i + 1;
        this._nextBucketIndex = i2;
        c04470agArr2[hashCode] = new C04470ag(c0af, c04470ag, str, i);
        return new C04450ae(c04470agArr2, this._size + 1, i2);
    }

    public final void A02() {
        int i = 0;
        for (C04470ag c04470ag : this._buckets) {
            while (c04470ag != null) {
                C0AF c0af = c04470ag.value;
                int i2 = i + 1;
                int i3 = c0af._propertyIndex;
                if (i3 != -1) {
                    StringBuilder A0h = AnonymousClass000.A0h("Property '");
                    A0h.append(c0af._propName);
                    A0h.append("' already had index (");
                    A0h.append(i3);
                    throw AnonymousClass000.A0G(AnonymousClass000.A0Q("), trying to assign ", A0h, i));
                }
                c0af._propertyIndex = i;
                c04470ag = c04470ag.next;
                i = i2;
            }
        }
    }

    public final void A03(C0AF c0af) {
        String str = c0af._propName;
        int hashCode = str.hashCode();
        C04470ag[] c04470agArr = this._buckets;
        int length = hashCode & (c04470agArr.length - 1);
        C04470ag c04470ag = null;
        int i = -1;
        for (C04470ag c04470ag2 = c04470agArr[length]; c04470ag2 != null; c04470ag2 = c04470ag2.next) {
            if (i >= 0 || !c04470ag2.key.equals(str)) {
                c04470ag = new C04470ag(c04470ag2.value, c04470ag, c04470ag2.key, c04470ag2.index);
            } else {
                i = c04470ag2.index;
            }
        }
        if (i < 0) {
            throw new NoSuchElementException(AnonymousClass000.A0P("' found, can't replace", AnonymousClass000.A0f(c0af, "No entry '")));
        }
        c04470agArr[length] = new C04470ag(c0af, c04470ag, str, i);
    }

    public final C0AF[] A04() {
        C0AF[] c0afArr = new C0AF[this._nextBucketIndex];
        for (C04470ag c04470ag : this._buckets) {
            for (; c04470ag != null; c04470ag = c04470ag.next) {
                c0afArr[c04470ag.index] = c04470ag.value;
            }
        }
        return c0afArr;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        final C04470ag[] c04470agArr = this._buckets;
        return new Iterator(c04470agArr) { // from class: X.0af
            public int A00;
            public C04470ag A01;
            public final C04470ag[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1T(this.A01);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                C04470ag c04470ag = this.A01;
                if (c04470ag == null) {
                    throw new NoSuchElementException();
                }
                C04470ag c04470ag2 = c04470ag.next;
                while (c04470ag2 == null) {
                    int i = this.A00;
                    C04470ag[] c04470agArr2 = this.A02;
                    if (i >= c04470agArr2.length) {
                        break;
                    }
                    this.A00 = i + 1;
                    c04470ag2 = c04470agArr2[i];
                }
                this.A01 = c04470ag2;
                return c04470ag.value;
            }

            {
                this.A02 = c04470agArr;
                int length = c04470agArr.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        break;
                    }
                    int i2 = i + 1;
                    C04470ag c04470ag = c04470agArr[i];
                    if (c04470ag != null) {
                        this.A01 = c04470ag;
                        i = i2;
                        break;
                    }
                    i = i2;
                }
                this.A00 = i;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass001.A0O();
            }
        };
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Properties=[");
        int i = 0;
        for (C0AF c0af : A04()) {
            if (c0af != null) {
                int i2 = i + 1;
                if (i > 0) {
                    A0h.append(", ");
                }
                A0h.append(c0af._propName);
                A0h.append('(');
                A0h.append(c0af._type);
                A0h.append(')');
                i = i2;
            }
        }
        return AnonymousClass000.A0R(A0h);
    }

    public C04450ae(C04470ag[] c04470agArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = c04470agArr;
        this._size = i;
        this._hashMask = c04470agArr.length - 1;
        this._nextBucketIndex = i2;
    }

    public final C0AF A00(String str) {
        C04470ag c04470ag = this._buckets[str.hashCode() & this._hashMask];
        if (c04470ag == null) {
            return null;
        }
        while (c04470ag.key != str) {
            c04470ag = c04470ag.next;
            if (c04470ag == null) {
                for (C04470ag c04470ag2 = c04470ag; c04470ag2 != null; c04470ag2 = c04470ag2.next) {
                    if (str.equals(c04470ag2.key)) {
                        return c04470ag2.value;
                    }
                }
                return null;
            }
        }
        return c04470ag.value;
    }

    public C04450ae(Collection collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size > 32 ? (size >> 2) + size : size + size)) {
            i += i;
        }
        this._hashMask = i - 1;
        C04470ag[] c04470agArr = new C04470ag[i];
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            C0AF c0af = (C0AF) it.next();
            String str = c0af._propName;
            int hashCode = str.hashCode() & this._hashMask;
            C04470ag c04470ag = c04470agArr[hashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            c04470agArr[hashCode] = new C04470ag(c0af, c04470ag, str, i2);
        }
        this._buckets = c04470agArr;
    }
}
