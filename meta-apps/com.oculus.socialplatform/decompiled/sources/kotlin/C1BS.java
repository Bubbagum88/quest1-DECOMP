package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1BS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BS implements Iterable<C0pw>, Serializable {
    public static final long serialVersionUID = 1;
    public final C1BQ[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public final C1BS A01(C0pw c0pw) {
        C1BQ[] c1bqArr = this._buckets;
        int length = c1bqArr.length;
        C1BQ[] c1bqArr2 = new C1BQ[length];
        System.arraycopy(c1bqArr, 0, c1bqArr2, 0, length);
        String A0D = c0pw.A0D();
        if (A00(A0D) != null) {
            C1BS c1bs = new C1BS(c1bqArr2, length, this._nextBucketIndex);
            c1bs.A05(c0pw);
            return c1bs;
        }
        int hashCode = A0D.hashCode() & this._hashMask;
        C1BQ c1bq = c1bqArr2[hashCode];
        int i = this._nextBucketIndex;
        int i2 = i + 1;
        this._nextBucketIndex = i2;
        c1bqArr2[hashCode] = new C1BQ(c0pw, c1bq, A0D, i);
        return new C1BS(c1bqArr2, this._size + 1, i2);
    }

    public final C1BS A02(C59N c59n) {
        JsonDeserializer<Object> A0N;
        if (c59n == C59N.A00) {
            return this;
        }
        Iterator<C0pw> it = iterator();
        ArrayList A0m = AnonymousClass001.A0m();
        while (it.hasNext()) {
            C0pw next = it.next();
            C0pw A05 = next.A05(c59n.A01(next.A0D()));
            JsonDeserializer<Object> A02 = A05.A02();
            if (A02 != null && (A0N = A02.A0N(c59n)) != A02) {
                A05 = A05.A04(A0N);
            }
            A0m.add(A05);
        }
        return new C1BS(A0m);
    }

    public final void A03() {
        int i = 0;
        for (C1BQ c1bq : this._buckets) {
            while (c1bq != null) {
                c1bq.value.A0E(i);
                c1bq = c1bq.next;
                i++;
            }
        }
    }

    public final C0pw[] A06() {
        C0pw[] c0pwArr = new C0pw[this._nextBucketIndex];
        for (C1BQ c1bq : this._buckets) {
            for (; c1bq != null; c1bq = c1bq.next) {
                c0pwArr[c1bq.index] = c1bq.value;
            }
        }
        return c0pwArr;
    }

    @Override // java.lang.Iterable
    public final Iterator<C0pw> iterator() {
        final C1BQ[] c1bqArr = this._buckets;
        return new Iterator<C0pw>(c1bqArr) { // from class: X.1BR
            public int A00;
            public C1BQ A01;
            public final C1BQ[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass001.A1W(this.A01);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ C0pw next() {
                C1BQ c1bq = this.A01;
                if (c1bq == null) {
                    throw AnonymousClass002.A08();
                }
                C1BQ c1bq2 = c1bq.next;
                while (c1bq2 == null) {
                    int i = this.A00;
                    C1BQ[] c1bqArr2 = this.A02;
                    if (i >= c1bqArr2.length) {
                        break;
                    }
                    this.A00 = i + 1;
                    c1bq2 = c1bqArr2[i];
                }
                this.A01 = c1bq2;
                return c1bq.value;
            }

            {
                this.A02 = c1bqArr;
                int length = c1bqArr.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        break;
                    }
                    int i2 = i + 1;
                    C1BQ c1bq = c1bqArr[i];
                    if (c1bq != null) {
                        this.A01 = c1bq;
                        i = i2;
                        break;
                    }
                    i = i2;
                }
                this.A00 = i;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass001.A0k();
            }
        };
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Properties=[");
        int i = 0;
        for (C0pw c0pw : A06()) {
            if (c0pw != null) {
                int i2 = i + 1;
                if (i > 0) {
                    A0j.append(", ");
                }
                A0j.append(c0pw.A0D());
                A0j.append('(');
                A0j.append(c0pw.A4b());
                A0j.append(')');
                i = i2;
            }
        }
        A0j.append(']');
        return A0j.toString();
    }

    public C1BS(Collection<C0pw> collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size > 32 ? (size >> 2) + size : size + size)) {
            i += i;
        }
        this._hashMask = i - 1;
        C1BQ[] c1bqArr = new C1BQ[i];
        for (C0pw c0pw : collection) {
            String A0D = c0pw.A0D();
            int hashCode = A0D.hashCode() & this._hashMask;
            C1BQ c1bq = c1bqArr[hashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            c1bqArr[hashCode] = new C1BQ(c0pw, c1bq, A0D, i2);
        }
        this._buckets = c1bqArr;
    }

    public final C0pw A00(String str) {
        C1BQ c1bq = this._buckets[str.hashCode() & this._hashMask];
        if (c1bq == null) {
            return null;
        }
        while (c1bq.key != str) {
            c1bq = c1bq.next;
            if (c1bq == null) {
                for (C1BQ c1bq2 = c1bq; c1bq2 != null; c1bq2 = c1bq2.next) {
                    if (str.equals(c1bq2.key)) {
                        return c1bq2.value;
                    }
                }
                return null;
            }
        }
        return c1bq.value;
    }

    public final void A04(C0pw c0pw) {
        String A0D = c0pw.A0D();
        int hashCode = A0D.hashCode();
        C1BQ[] c1bqArr = this._buckets;
        int length = hashCode & (c1bqArr.length - 1);
        C1BQ c1bq = null;
        boolean z = false;
        for (C1BQ c1bq2 = c1bqArr[length]; c1bq2 != null; c1bq2 = c1bq2.next) {
            if (z || !c1bq2.key.equals(A0D)) {
                c1bq = new C1BQ(c1bq2.value, c1bq, c1bq2.key, c1bq2.index);
            } else {
                z = true;
            }
        }
        if (!z) {
            throw new NoSuchElementException(AnonymousClass001.A0Z("' found, can't remove", AnonymousClass001.A0h(c0pw, "No entry '")));
        }
        c1bqArr[length] = c1bq;
    }

    public final void A05(C0pw c0pw) {
        String A0D = c0pw.A0D();
        int hashCode = A0D.hashCode();
        C1BQ[] c1bqArr = this._buckets;
        int length = hashCode & (c1bqArr.length - 1);
        C1BQ c1bq = null;
        int i = -1;
        for (C1BQ c1bq2 = c1bqArr[length]; c1bq2 != null; c1bq2 = c1bq2.next) {
            if (i >= 0 || !c1bq2.key.equals(A0D)) {
                c1bq = new C1BQ(c1bq2.value, c1bq, c1bq2.key, c1bq2.index);
            } else {
                i = c1bq2.index;
            }
        }
        if (i < 0) {
            throw new NoSuchElementException(AnonymousClass001.A0Z("' found, can't replace", AnonymousClass001.A0h(c0pw, "No entry '")));
        }
        c1bqArr[length] = new C1BQ(c0pw, c1bq, A0D, i);
    }

    public C1BS(C1BQ[] c1bqArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = c1bqArr;
        this._size = i;
        this._hashMask = c1bqArr.length - 1;
        this._nextBucketIndex = i2;
    }
}
