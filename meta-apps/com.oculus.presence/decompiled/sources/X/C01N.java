package X;

import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.AbstractList;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

/* renamed from: X.01N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01N extends AbstractList<Long> implements RandomAccess, Serializable {
    public static final long serialVersionUID = 0;
    public final long[] array;
    public final int end;
    public final int start;

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C01N)) {
                return super.equals(obj);
            }
            C01N c01n = (C01N) obj;
            int size = size();
            if (c01n.size() != size) {
                return false;
            }
            for (int i = 0; i < size; i++) {
                if (this.array[this.start + i] != c01n.array[c01n.start + i]) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean contains(Object obj) {
        if (obj instanceof Long) {
            long[] jArr = this.array;
            long A0U = AnonymousClass001.A0U(obj);
            int i = this.start;
            int i2 = this.end;
            while (true) {
                if (i >= i2) {
                    break;
                }
                if (jArr[i] == A0U) {
                    if (i == -1) {
                        break;
                    }
                    return true;
                }
                i++;
            }
        }
        return false;
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        int i = 1;
        for (int i2 = this.start; i2 < this.end; i2++) {
            long j = this.array[i2];
            i = (i * 31) + ((int) (j ^ (j >>> 32)));
        }
        return i;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object obj) {
        if (obj instanceof Long) {
            long[] jArr = this.array;
            long A0U = AnonymousClass001.A0U(obj);
            int i = this.start;
            int i2 = this.end;
            int i3 = i;
            while (true) {
                if (i3 >= i2) {
                    break;
                }
                if (jArr[i3] == A0U) {
                    int i4 = i3 - i;
                    if (i3 < 0) {
                        break;
                    }
                    return i4;
                }
                i3++;
            }
        }
        return -1;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int lastIndexOf(Object obj) {
        if (obj instanceof Long) {
            long[] jArr = this.array;
            long A0U = AnonymousClass001.A0U(obj);
            int i = this.start;
            int i2 = this.end;
            while (true) {
                i2--;
                if (i2 < i) {
                    break;
                }
                if (jArr[i2] == A0U) {
                    int i3 = i2 - i;
                    if (i2 < 0) {
                        break;
                    }
                    return i3;
                }
            }
        }
        return -1;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        Number number = (Number) obj;
        Preconditions.checkElementIndex(i, size());
        long[] jArr = this.array;
        int i2 = this.start + i;
        long j = jArr[i2];
        if (number == null) {
            throw null;
        }
        jArr[i2] = number.longValue();
        return Long.valueOf(j);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.end - this.start;
    }

    public C01N(long[] jArr, int i, int i2) {
        this.array = jArr;
        this.start = i;
        this.end = i2;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        Preconditions.checkElementIndex(i, size());
        return AnonymousClass000.A0a(this.array, this.start + i);
    }

    @Override // java.util.AbstractList, java.util.List
    public final List subList(int i, int i2) {
        Preconditions.checkPositionIndexes(i, i2, size());
        if (i == i2) {
            return Collections.emptyList();
        }
        long[] jArr = this.array;
        int i3 = this.start;
        return new C01N(jArr, i + i3, i3 + i2);
    }

    @Override // java.util.AbstractCollection
    public final String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(size() * 10);
        A0V.append('[');
        long[] jArr = this.array;
        int i = this.start;
        while (true) {
            A0V.append(jArr[i]);
            i++;
            if (i >= this.end) {
                return AnonymousClass000.A0l(A0V, ']');
            }
            AnonymousClass003.A0m(A0V);
        }
    }
}
