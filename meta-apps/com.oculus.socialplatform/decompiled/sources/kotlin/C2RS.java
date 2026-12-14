package kotlin;

import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;

@SinceKotlin(version = "1.1")
@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010(\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\b'\u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u0007\b\u0004¢\u0006\u0002\u0010\u0003J\u0016\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010\u000bJ\u0016\u0010\f\u001a\u00020\t2\f\u0010\r\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002H\u0016J\b\u0010\u000e\u001a\u00020\tH\u0016J\u000f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00000\u0010H¦\u0002J\u0015\u0010\u0011\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00130\u0012H\u0015¢\u0006\u0002\u0010\u0014J'\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\u00150\u0012\"\u0004\b\u0001\u0010\u00152\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u0002H\u00150\u0012H\u0014¢\u0006\u0002\u0010\u0017J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0012\u0010\u0004\u001a\u00020\u0005X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u001a"}, d2 = {"Lkotlin/collections/AbstractCollection;", "E", "", "()V", "size", "", "getSize", "()I", "contains", "", "element", "(Ljava/lang/Object;)Z", "containsAll", "elements", "isEmpty", "iterator", "", "toArray", "", "", "()[Ljava/lang/Object;", "T", "array", "([Ljava/lang/Object;)[Ljava/lang/Object;", "toString", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2RS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2RS<E> implements Collection<E>, C10g {
    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Collection
    public final boolean containsAll(@NotNull Collection<? extends Object> elements) {
        C2PO.A0K(elements, 0);
        if (elements.isEmpty()) {
            return true;
        }
        Iterator<T> it = elements.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection, java.lang.Iterable
    @NotNull
    public final Iterator<E> iterator() {
        return new C09142Rk((AbstractC09092Rf) this);
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this instanceof C09082Re ? ((C09082Re) this).A00.length : ((C09112Rh) this).A00;
    }

    @Override // java.util.Collection
    @NotNull
    public final <T> T[] toArray(@NotNull T[] array) {
        C2PO.A0K(array, 0);
        return (T[]) C2RO.A01(this, array);
    }

    @Override // java.util.Collection
    public boolean contains(E element) {
        if (!(this instanceof Collection) || !isEmpty()) {
            Iterator<E> it = iterator();
            while (it.hasNext()) {
                if (C2PO.A0Y(it.next(), element)) {
                    return true;
                }
            }
        }
        return false;
    }

    @NotNull
    public final String toString() {
        C2RV c2rv = new C2RV(this);
        StringBuilder A0g = AnonymousClass001.A0g();
        C2QE.A02(A0g, ", ", "[", "]", this, c2rv);
        String sb = A0g.toString();
        C2PO.A0E(sb);
        return sb;
    }

    @Override // java.util.Collection
    public final boolean add(E e) {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends E> collection) {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection
    public boolean isEmpty() {
        return AnonymousClass001.A1P(size());
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection<? extends Object> collection) {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection<? extends Object> collection) {
        throw C1Gc.A10();
    }

    @Override // java.util.Collection
    @NotNull
    public final Object[] toArray() {
        return C2RO.A00(this);
    }
}
