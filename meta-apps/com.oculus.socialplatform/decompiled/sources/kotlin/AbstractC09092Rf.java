package kotlin;

import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.1")
@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\b\n\u0002\u0010(\n\u0002\b\u0002\n\u0002\u0010*\n\u0002\b\b\b'\u0018\u0000 \u001c*\u0006\b\u0000\u0010\u0001 \u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003:\u0004\u001c\u001d\u001e\u001fB\u0007\b\u0004¢\u0006\u0002\u0010\u0004J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fH\u0096\u0002J\u0016\u0010\r\u001a\u00028\u00002\u0006\u0010\u000e\u001a\u00020\u0006H¦\u0002¢\u0006\u0002\u0010\u000fJ\b\u0010\u0010\u001a\u00020\u0006H\u0016J\u0015\u0010\u0011\u001a\u00020\u00062\u0006\u0010\u0012\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0013J\u000f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00028\u00000\u0015H\u0096\u0002J\u0015\u0010\u0016\u001a\u00020\u00062\u0006\u0010\u0012\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0013J\u000e\u0010\u0017\u001a\b\u0012\u0004\u0012\u00028\u00000\u0018H\u0016J\u0016\u0010\u0017\u001a\b\u0012\u0004\u0012\u00028\u00000\u00182\u0006\u0010\u000e\u001a\u00020\u0006H\u0016J\u001e\u0010\u0019\u001a\b\u0012\u0004\u0012\u00028\u00000\u00032\u0006\u0010\u001a\u001a\u00020\u00062\u0006\u0010\u001b\u001a\u00020\u0006H\u0016R\u0012\u0010\u0005\u001a\u00020\u0006X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\b¨\u0006 "}, d2 = {"Lkotlin/collections/AbstractList;", "E", "Lkotlin/collections/AbstractCollection;", "", "()V", "size", "", "getSize", "()I", "equals", "", "other", "", "get", "index", "(I)Ljava/lang/Object;", "hashCode", "indexOf", "element", "(Ljava/lang/Object;)I", "iterator", "", "lastIndexOf", "listIterator", "", "subList", "fromIndex", "toIndex", "Companion", "IteratorImpl", "ListIteratorImpl", "SubList", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Rf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09092Rf<E> extends C2RS<E> implements List<E>, C10g {
    @Override // java.util.Collection, java.util.List
    public final boolean equals(@Nullable Object other) {
        if (other == this) {
            return true;
        }
        if (!(other instanceof List)) {
            return false;
        }
        Collection collection = (Collection) other;
        C2PO.A0K(collection, 1);
        if (size() != collection.size()) {
            return false;
        }
        Iterator<E> it = collection.iterator();
        Iterator<E> it2 = iterator();
        while (it2.hasNext()) {
            if (!C2PO.A0Y(it2.next(), it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.List
    public final E get(int index) {
        if (this instanceof C09082Re) {
            return (E) Double.valueOf(((C09082Re) this).A00[index]);
        }
        C09112Rh c09112Rh = (C09112Rh) this;
        C09152Rm.A00(index, c09112Rh.A00);
        return c09112Rh.A02.get(c09112Rh.A01 + index);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.List
    public final int indexOf(E element) {
        if (this instanceof C09082Re) {
            C09082Re c09082Re = (C09082Re) this;
            if (element instanceof Double) {
                double doubleValue = ((Number) element).doubleValue();
                double[] dArr = c09082Re.A00;
                int length = dArr.length;
                for (int i = 0; i < length; i++) {
                    if (Double.doubleToLongBits(dArr[i]) == Double.doubleToLongBits(doubleValue)) {
                        return i;
                    }
                }
            }
        } else {
            Iterator<E> it = iterator();
            int i2 = 0;
            while (it.hasNext()) {
                if (C2PO.A0Y(it.next(), element)) {
                    return i2;
                }
                i2++;
            }
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.List
    public final int lastIndexOf(E element) {
        if (!(this instanceof C09082Re)) {
            ListIterator<E> listIterator = listIterator(size());
            while (listIterator.hasPrevious()) {
                if (C2PO.A0Y(listIterator.previous(), element)) {
                    return listIterator.nextIndex();
                }
            }
            return -1;
        }
        C09082Re c09082Re = (C09082Re) this;
        if (!(element instanceof Double)) {
            return -1;
        }
        double doubleValue = ((Number) element).doubleValue();
        double[] dArr = c09082Re.A00;
        int length = dArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (Double.doubleToLongBits(dArr[length]) != Double.doubleToLongBits(doubleValue)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    @Override // java.util.List
    @NotNull
    public final ListIterator<E> listIterator(int index) {
        return new C09132Rj(this, index);
    }

    @Override // java.util.List
    @NotNull
    public final List<E> subList(int fromIndex, int toIndex) {
        return new C09112Rh(this, fromIndex, toIndex);
    }

    @Override // java.util.List
    public final void add(int i, E e) {
        throw C1Gc.A10();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection<? extends E> collection) {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        Iterator<E> it = iterator();
        int i = 1;
        while (it.hasNext()) {
            i = (i * 31) + AnonymousClass001.A04(it.next());
        }
        return i;
    }

    @Override // java.util.List
    public final E remove(int i) {
        throw C1Gc.A10();
    }

    @Override // java.util.List
    public final E set(int i, E e) {
        throw C1Gc.A10();
    }

    @Override // java.util.List
    @NotNull
    public final ListIterator<E> listIterator() {
        return new C09132Rj(this, 0);
    }
}
