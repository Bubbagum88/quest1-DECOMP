package X;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.ListIterator;
import java.util.NoSuchElementException;
import java.util.RandomAccess;
import java.util.Set;

/* renamed from: X.0ej, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11420ej extends AbstractC11440el {
    public static final <T extends Comparable<? super T>> T A04(Iterable<? extends T> iterable) {
        Iterator<? extends T> it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        T next = it.next();
        while (it.hasNext()) {
            T next2 = it.next();
            if (next.compareTo(next2) > 0) {
                next = next2;
            }
        }
        return next;
    }

    public static final <T> T A05(Iterable<? extends T> iterable) {
        if (iterable instanceof List) {
            return (T) A07((List) iterable);
        }
        Iterator<? extends T> it = iterable.iterator();
        if (it.hasNext()) {
            return it.next();
        }
        throw new NoSuchElementException("Collection is empty.");
    }

    public static final <T> T A06(Iterable<? extends T> iterable) {
        C12060fs.A0P(iterable, 0);
        if (iterable instanceof List) {
            List list = (List) iterable;
            if (list.isEmpty()) {
                return null;
            }
            return (T) list.get(0);
        }
        Iterator<? extends T> it = iterable.iterator();
        if (it.hasNext()) {
            return it.next();
        }
        return null;
    }

    public static final <T> T A07(List<? extends T> list) {
        C12060fs.A0P(list, 0);
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(0);
    }

    public static final <T> T A08(List<? extends T> list) {
        C12060fs.A0P(list, 0);
        if (list.isEmpty()) {
            return null;
        }
        return list.get(0);
    }

    public static final <T> T A09(List<? extends T> list) {
        C12060fs.A0P(list, 0);
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(list.size() - 1);
    }

    public static final String A0A(CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, Iterable iterable, C2O1 c2o1) throws IOException {
        C12060fs.A0P(iterable, 0);
        StringBuilder sb = new StringBuilder();
        A0M(sb, charSequence, charSequence2, charSequence3, iterable, c2o1);
        return sb.toString();
    }

    public static final <T, R> List<C12230gM<T, R>> A0B(Iterable<? extends T> iterable, Iterable<? extends R> iterable2) {
        Iterator<? extends T> it = iterable.iterator();
        Iterator<? extends R> it2 = iterable2.iterator();
        ArrayList arrayListA0u = AnonymousClass000.A0u(Math.min(AbstractC03250Dx.A01(iterable, 10), AbstractC03250Dx.A01(iterable2, 10)));
        while (it.hasNext() && it2.hasNext()) {
            C12230gM.A05(it.next(), it2.next(), arrayListA0u);
        }
        return arrayListA0u;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> List<T> A0C(Collection<? extends T> collection, Iterable<? extends T> iterable) {
        C12060fs.A0P(iterable, 0);
        C12060fs.A0P(collection, 1);
        if (!(collection instanceof Collection)) {
            ArrayList arrayList = new ArrayList((Collection) iterable);
            AbstractC11490eq.A0R(collection, arrayList);
            return arrayList;
        }
        Collection<? extends T> collection2 = collection;
        ArrayList arrayList2 = new ArrayList(iterable.size() + collection2.size());
        arrayList2.addAll(iterable);
        arrayList2.addAll(collection2);
        return arrayList2;
    }

    public static final <T> List<T> A0D(Iterable<? extends T> iterable) {
        ArrayList arrayList = new ArrayList();
        for (T t : iterable) {
            if (t != null) {
                arrayList.add(t);
            }
        }
        return arrayList;
    }

    public static final <T extends Comparable<? super T>> List<T> A0E(Iterable<? extends T> iterable) {
        C12060fs.A0P(iterable, 0);
        if (!(iterable instanceof Collection)) {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            A0N(iterable, arrayListA0t);
            if (arrayListA0t.size() <= 1) {
                return arrayListA0t;
            }
            Collections.sort(arrayListA0t);
            return arrayListA0t;
        }
        Collection collection = (Collection) iterable;
        if (collection.size() <= 1) {
            return A0F(iterable);
        }
        Object[] array = collection.toArray(new Comparable[0]);
        C12060fs.A0P(array, 0);
        if (array.length > 1) {
            Arrays.sort(array);
        }
        return Arrays.asList(array);
    }

    public static final <T> List<T> A0F(Iterable<? extends T> iterable) {
        C12060fs.A0P(iterable, 0);
        if (!(iterable instanceof Collection)) {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            A0N(iterable, arrayListA0t);
            return AbstractC11560ex.A0U(arrayListA0t);
        }
        Collection collection = (Collection) iterable;
        int size = collection.size();
        if (size == 0) {
            return C12890hc.A00;
        }
        if (size != 1) {
            return new ArrayList(collection);
        }
        return Collections.singletonList(iterable instanceof List ? ((List) iterable).get(0) : collection.iterator().next());
    }

    public static final <T> List<T> A0G(Iterable<? extends T> iterable, int i) {
        ArrayList arrayListA0t;
        Object next;
        C12060fs.A0P(iterable, 0);
        if (iterable instanceof Collection) {
            int size = ((Collection) iterable).size() - i;
            if (size <= 0) {
                return C12890hc.A00;
            }
            if (size == 1) {
                if (iterable instanceof List) {
                    next = A09((List) iterable);
                } else {
                    Iterator<? extends T> it = iterable.iterator();
                    if (!it.hasNext()) {
                        throw new NoSuchElementException("Collection is empty.");
                    }
                    do {
                        next = it.next();
                    } while (it.hasNext());
                }
                return Collections.singletonList(next);
            }
            arrayListA0t = AnonymousClass000.A0u(size);
            if (iterable instanceof List) {
                boolean z = iterable instanceof RandomAccess;
                List list = (List) iterable;
                if (z) {
                    int size2 = list.size();
                    while (i < size2) {
                        arrayListA0t.add(list.get(i));
                        i++;
                    }
                } else {
                    ListIterator listIterator = list.listIterator(i);
                    while (listIterator.hasNext()) {
                        arrayListA0t.add(listIterator.next());
                    }
                }
                return arrayListA0t;
            }
        } else {
            arrayListA0t = AnonymousClass000.A0t();
        }
        int i2 = 0;
        for (T t : iterable) {
            if (i2 >= i) {
                arrayListA0t.add(t);
            } else {
                i2++;
            }
        }
        return AbstractC11560ex.A0U(arrayListA0t);
    }

    public static final <T> List<T> A0H(Iterable<? extends T> iterable, int i) {
        if (i < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0K("Requested element count ", " is less than zero.", i));
        }
        if (i == 0) {
            return C12890hc.A00;
        }
        if (iterable instanceof Collection) {
            if (i >= ((Collection) iterable).size()) {
                return A0F(iterable);
            }
            if (i == 1) {
                return Collections.singletonList(A05(iterable));
            }
        }
        ArrayList arrayList = new ArrayList(i);
        Iterator<? extends T> it = iterable.iterator();
        int i2 = 0;
        while (it.hasNext()) {
            arrayList.add(it.next());
            i2++;
            if (i2 == i) {
                break;
            }
        }
        return AbstractC11560ex.A0U(arrayList);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> List<T> A0I(Iterable<? extends T> iterable, Comparator<? super T> comparator) {
        C12060fs.A0P(iterable, 0);
        if (!(iterable instanceof Collection)) {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            A0N(iterable, arrayListA0t);
            if (arrayListA0t.size() <= 1) {
                return arrayListA0t;
            }
            Collections.sort(arrayListA0t, comparator);
            return arrayListA0t;
        }
        Collection collection = (Collection) iterable;
        if (collection.size() <= 1) {
            return A0F(iterable);
        }
        Object[] array = collection.toArray(new Object[0]);
        C12060fs.A0P(array, 0);
        if (array.length > 1) {
            Arrays.sort(array, comparator);
        }
        return Arrays.asList(array);
    }

    public static List A0J(Iterable iterable, ListIterator listIterator) {
        return A0H(iterable, listIterator.nextIndex() + 1);
    }

    public static final <T> Set<T> A0K(Iterable<? extends T> iterable) {
        C12060fs.A0P(iterable, 0);
        if (iterable instanceof Collection) {
            return new LinkedHashSet((Collection) iterable);
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        A0N(iterable, linkedHashSet);
        return linkedHashSet;
    }

    public static final <T> Set<T> A0L(Iterable<? extends T> iterable) {
        Iterator it;
        Object next;
        C12060fs.A0P(iterable, 0);
        if (!(iterable instanceof Collection)) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            A0N(iterable, linkedHashSet);
            int size = linkedHashSet.size();
            if (size != 0) {
                if (size != 1) {
                    return linkedHashSet;
                }
                it = linkedHashSet.iterator();
                next = it.next();
            }
            return C12870ha.A00;
        }
        Collection collection = (Collection) iterable;
        int size2 = collection.size();
        if (size2 != 0) {
            if (size2 != 1) {
                LinkedHashSet linkedHashSet2 = new LinkedHashSet(AbstractC35561mT.A06(collection.size()));
                A0N(iterable, linkedHashSet2);
                return linkedHashSet2;
            }
            if (iterable instanceof List) {
                next = ((List) iterable).get(0);
            } else {
                it = collection.iterator();
                next = it.next();
            }
        }
        return C12870ha.A00;
        return Collections.singleton(next);
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;A::Ljava/lang/Appendable;>(Ljava/lang/Iterable<+TT;>;TA;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;LX/2O1<-TT;+Ljava/lang/CharSequence;>;)TA; */
    public static final void A0M(Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, Iterable iterable, C2O1 c2o1) throws IOException {
        appendable.append(charSequence2);
        int i = 0;
        for (T t : iterable) {
            i++;
            if (i > 1) {
                appendable.append(charSequence);
            }
            AbstractC11430ek.A0G(appendable, t, c2o1);
        }
        appendable.append(charSequence3);
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;C::Ljava/util/Collection<-TT;>;>(Ljava/lang/Iterable<+TT;>;TC;)TC; */
    public static final void A0N(Iterable iterable, Collection collection) {
        Iterator<T> it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }

    public static final <T> boolean A0O(Iterable<? extends T> iterable, T t) {
        C12060fs.A0P(iterable, 0);
        if (iterable instanceof Collection) {
            return ((Collection) iterable).contains(t);
        }
        if (iterable instanceof List) {
            return ((List) iterable).indexOf(t) >= 0;
        }
        int i = 0;
        for (T t2 : iterable) {
            if (i < 0) {
                AbstractC11560ex.A0W();
                throw C008403u.createAndThrow();
            }
            if (C12060fs.areEqual(t, t2)) {
                return true;
            }
            i++;
        }
        return false;
    }

    public static final int[] A0P(Collection<Integer> collection) {
        C12060fs.A0P(collection, 0);
        int[] iArr = new int[collection.size()];
        Iterator<Integer> it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            iArr[i] = it.next().intValue();
            i++;
        }
        return iArr;
    }
}
