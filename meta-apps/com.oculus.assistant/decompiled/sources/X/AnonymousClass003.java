package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.NoSuchElementException;
import java.util.RandomAccess;
import java.util.Set;

/* renamed from: X.003, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass003 extends AnonymousClass009 {
    public static final Object A01(Iterable iterable) {
        Object next;
        C02940Rv.A07(iterable, 0);
        if (iterable instanceof List) {
            return A03((List) iterable);
        }
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw new NoSuchElementException("Collection is empty.");
        }
        do {
            next = it.next();
        } while (it.hasNext());
        return next;
    }

    public static final Object A02(List list) {
        C02940Rv.A07(list, 0);
        if (list.isEmpty()) {
            return null;
        }
        return list.get(0);
    }

    public static final Object A03(List list) {
        C02940Rv.A07(list, 0);
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(list.size() - 1);
    }

    public static final List A05(Iterable iterable) {
        Object obj;
        C02940Rv.A07(iterable, 0);
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size();
            if (size != 0) {
                if (size != 1) {
                    return new ArrayList(collection);
                }
                obj = iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next();
                List singletonList = Collections.singletonList(obj);
                C02940Rv.A03(singletonList);
                return singletonList;
            }
            return C012309e.A00;
        }
        List A06 = A06(iterable);
        int size2 = A06.size();
        if (size2 != 0) {
            if (size2 != 1) {
                return A06;
            }
            obj = A06.get(0);
            List singletonList2 = Collections.singletonList(obj);
            C02940Rv.A03(singletonList2);
            return singletonList2;
        }
        return C012309e.A00;
    }

    public static final List A07(Iterable iterable, int i) {
        ArrayList A0R;
        Iterator it;
        if ((iterable instanceof RandomAccess) && (iterable instanceof List)) {
            List list = (List) iterable;
            int size = list.size();
            A0R = AnonymousClass000.A0S((size / i) + (size % i == 0 ? 0 : 1));
            int i2 = 0;
            while (i2 < size) {
                int i3 = size - i2;
                int i4 = i;
                if (i > i3) {
                    i4 = i3;
                }
                ArrayList A0S = AnonymousClass000.A0S(i4);
                for (int i5 = 0; i5 < i4; i5++) {
                    A0S.add(list.get(i5 + i2));
                }
                A0R.add(A0S);
                i2 += i;
                if (i2 < 0) {
                    break;
                }
            }
        } else {
            A0R = AnonymousClass000.A0R();
            Iterator it2 = iterable.iterator();
            C02940Rv.A07(it2, 0);
            if (it2.hasNext()) {
                C00r c00r = new C00r(it2, null, i, i, false, true);
                C08B c08b = new C08B();
                c08b.A03 = C0Jl.A00(c08b, c08b, c00r);
                it = c08b;
            } else {
                it = C09f.A00;
            }
            while (it.hasNext()) {
                A0R.add(it.next());
            }
        }
        return A0R;
    }

    public static final List A08(Iterable iterable, Comparator comparator) {
        if (!(iterable instanceof Collection)) {
            List A06 = A06(iterable);
            if (A06.size() <= 1) {
                return A06;
            }
            Collections.sort(A06, comparator);
            return A06;
        }
        Collection collection = (Collection) iterable;
        if (collection.size() <= 1) {
            return A05(iterable);
        }
        Object[] array = collection.toArray(new Object[0]);
        C02940Rv.A07(array, 0);
        if (array.length > 1) {
            Arrays.sort(array, comparator);
        }
        List asList = Arrays.asList(array);
        C02940Rv.A03(asList);
        return asList;
    }

    public static final Set A09(Iterable iterable) {
        Iterator it;
        Object obj;
        C02940Rv.A07(iterable, 0);
        if (!(iterable instanceof Collection)) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            A0B(iterable, linkedHashSet);
            int size = linkedHashSet.size();
            if (size != 0) {
                if (size != 1) {
                    return linkedHashSet;
                }
                it = linkedHashSet.iterator();
                obj = it.next();
            }
            return C012209c.A00;
        }
        Collection collection = (Collection) iterable;
        int size2 = collection.size();
        if (size2 != 0) {
            if (size2 != 1) {
                LinkedHashSet linkedHashSet2 = new LinkedHashSet(C012109a.A01(collection.size()));
                A0B(iterable, linkedHashSet2);
                return linkedHashSet2;
            }
            if (iterable instanceof List) {
                obj = ((List) iterable).get(0);
            } else {
                it = iterable.iterator();
                obj = it.next();
            }
        }
        return C012209c.A00;
        Set singleton = Collections.singleton(obj);
        C02940Rv.A03(singleton);
        return singleton;
    }

    public static final Object A00(Iterable iterable) {
        if (!(iterable instanceof List)) {
            Iterator it = iterable.iterator();
            if (it.hasNext()) {
                return it.next();
            }
            throw new NoSuchElementException("Collection is empty.");
        }
        List list = (List) iterable;
        C02940Rv.A07(list, 0);
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(0);
    }

    public static final List A06(Iterable iterable) {
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            C02940Rv.A07(collection, 0);
            return new ArrayList(collection);
        }
        ArrayList A0R = AnonymousClass000.A0R();
        A0B(iterable, A0R);
        return A0R;
    }

    public static final List A04(Iterable iterable) {
        ArrayList A0R = AnonymousClass000.A0R();
        for (Object obj : iterable) {
            if (obj != null) {
                A0R.add(obj);
            }
        }
        return A0R;
    }

    public static final void A0B(Iterable iterable, Collection collection) {
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }

    public static final double[] A0C(Collection collection) {
        double[] dArr = new double[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            dArr[i] = ((Number) it.next()).doubleValue();
            i++;
        }
        return dArr;
    }

    public static final void A0A(Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, Iterable iterable, InterfaceC010608g interfaceC010608g) {
        CharSequence charSequence4;
        appendable.append(charSequence2);
        int i = 0;
        for (Object obj : iterable) {
            i++;
            if (i > 1) {
                appendable.append(charSequence);
            }
            if (interfaceC010608g != null) {
                obj = interfaceC010608g.A3d(obj);
            } else if (obj != null && !(obj instanceof CharSequence)) {
                if (obj instanceof Character) {
                    appendable.append(((Character) obj).charValue());
                } else {
                    charSequence4 = String.valueOf(obj);
                    appendable.append(charSequence4);
                }
            }
            charSequence4 = (CharSequence) obj;
            appendable.append(charSequence4);
        }
        appendable.append(charSequence3);
    }
}
