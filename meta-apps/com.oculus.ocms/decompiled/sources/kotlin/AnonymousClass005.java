package kotlin;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.NoSuchElementException;
import java.util.Set;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/collections/CollectionsKt__CollectionsJVMKt", "kotlin/collections/CollectionsKt__CollectionsKt", "kotlin/collections/CollectionsKt__IterablesKt", "kotlin/collections/CollectionsKt__IteratorsJVMKt", "kotlin/collections/CollectionsKt__IteratorsKt", "kotlin/collections/CollectionsKt__MutableCollectionsJVMKt", "kotlin/collections/CollectionsKt__MutableCollectionsKt", "kotlin/collections/CollectionsKt__ReversedViewsKt", "kotlin/collections/CollectionsKt___CollectionsJvmKt", "kotlin/collections/CollectionsKt___CollectionsKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.005, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass005 extends C00B {
    public static final <T> T A00(@NotNull List<? extends T> list) {
        C0Z0.A06(list, 0);
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(0);
    }

    public static /* synthetic */ String A01(CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, Iterable iterable, C0IF c0if, int i) throws IOException {
        if ((i & 1) != 0) {
            charSequence = ", ";
        }
        if ((i & 2) != 0) {
            charSequence2 = "";
        }
        if ((i & 4) != 0) {
            charSequence3 = "";
        }
        int i2 = (i & 8) != 0 ? -1 : 0;
        String str = (i & 16) != 0 ? "..." : null;
        if ((i & 32) != 0) {
            c0if = null;
        }
        C0Z0.A06(charSequence, 1);
        C0Z0.A06(charSequence2, 2);
        C0Z0.A06(charSequence3, 3);
        C0Z0.A06(str, 5);
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(charSequence2);
        Iterator it = iterable.iterator();
        int i3 = 0;
        while (true) {
            if (!it.hasNext()) {
                if (i2 >= 0 && i3 > i2) {
                    break;
                }
            } else {
                Object next = it.next();
                i3++;
                if (i3 > 1) {
                    sbA0U.append(charSequence);
                }
                if (i2 >= 0 && i3 > i2) {
                    break;
                }
                C0YW.A0D(sbA0U, next, c0if);
            }
        }
        sbA0U.append((CharSequence) str);
        sbA0U.append(charSequence3);
        String string = sbA0U.toString();
        C0Z0.A03(string);
        return string;
    }

    @NotNull
    public static final <T> List<T> A02(@NotNull Iterable<? extends T> iterable) {
        Object next;
        C0Z0.A06(iterable, 0);
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size();
            if (size != 0) {
                if (size != 1) {
                    return new ArrayList(collection);
                }
                next = iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next();
                List<T> listSingletonList = Collections.singletonList(next);
                C0Z0.A03(listSingletonList);
                return listSingletonList;
            }
            return C0J7.A00;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        A07(iterable, arrayListA0c);
        int size2 = arrayListA0c.size();
        if (size2 != 0) {
            if (size2 != 1) {
                return arrayListA0c;
            }
            next = arrayListA0c.get(0);
            List<T> listSingletonList2 = Collections.singletonList(next);
            C0Z0.A03(listSingletonList2);
            return listSingletonList2;
        }
        return C0J7.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public static final <T> List<T> A05(@NotNull Iterable<? extends T> iterable, @NotNull Comparator<? super T> comparator) {
        if (!(iterable instanceof Collection)) {
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            A07(iterable, arrayListA0c);
            if (arrayListA0c.size() <= 1) {
                return arrayListA0c;
            }
            Collections.sort(arrayListA0c, comparator);
            return arrayListA0c;
        }
        Collection collection = (Collection) iterable;
        if (collection.size() <= 1) {
            return A02(iterable);
        }
        Object[] array = collection.toArray(new Object[0]);
        C0Z0.A06(array, 0);
        if (array.length > 1) {
            Arrays.sort(array, comparator);
        }
        List<T> listAsList = Arrays.asList(array);
        C0Z0.A03(listAsList);
        return listAsList;
    }

    @NotNull
    public static final <T> Set<T> A06(@NotNull Iterable<? extends T> iterable) {
        Iterator<? extends T> it;
        Object next;
        C0Z0.A06(iterable, 0);
        if (!(iterable instanceof Collection)) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            A07(iterable, linkedHashSet);
            int size = linkedHashSet.size();
            if (size != 0) {
                if (size != 1) {
                    return linkedHashSet;
                }
                it = linkedHashSet.iterator();
                next = it.next();
            }
            return C0J5.A00;
        }
        Collection collection = (Collection) iterable;
        int size2 = collection.size();
        if (size2 != 0) {
            if (size2 != 1) {
                LinkedHashSet linkedHashSet2 = new LinkedHashSet(C0J2.A03(collection.size()));
                A07(iterable, linkedHashSet2);
                return linkedHashSet2;
            }
            if (iterable instanceof List) {
                next = ((List) iterable).get(0);
            } else {
                it = iterable.iterator();
                next = it.next();
            }
        }
        return C0J5.A00;
        Set<T> setSingleton = Collections.singleton(next);
        C0Z0.A03(setSingleton);
        return setSingleton;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0019 A[PHI: r5
  0x0019: PHI (r5v1 java.lang.Iterable<? extends T>) = 
  (r5v0 java.lang.Iterable<? extends T>)
  (r5v4 java.lang.Iterable<? extends T>)
  (r5v5 java.lang.Iterable<? extends T>)
  (r5v0 java.lang.Iterable<? extends T>)
 binds: [B:3:0x0005, B:23:0x0046, B:30:0x005d, B:9:0x0017] A[DONT_GENERATE, DONT_INLINE]] */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final <T> java.util.List<T> A03(@org.jetbrains.annotations.NotNull java.lang.Iterable<? extends T> r4, @org.jetbrains.annotations.NotNull java.lang.Iterable<? extends T> r5) {
        /*
            kotlin.C0Z0.A07(r4, r5)
            boolean r0 = r5 instanceof java.util.Set
            if (r0 != 0) goto L19
            boolean r0 = r5 instanceof java.util.Collection
            if (r0 == 0) goto L42
            boolean r0 = r4 instanceof java.util.Collection
            if (r0 == 0) goto L4b
            r0 = r4
            java.util.Collection r0 = (java.util.Collection) r0
            int r1 = r0.size()
            r0 = 2
            if (r1 >= r0) goto L4b
        L19:
            java.util.Collection r5 = (java.util.Collection) r5
        L1b:
            boolean r0 = r5.isEmpty()
            if (r0 == 0) goto L26
            java.util.List r3 = A02(r4)
        L25:
            return r3
        L26:
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0c()
            java.util.Iterator r2 = r4.iterator()
        L2e:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L25
            java.lang.Object r1 = r2.next()
            boolean r0 = r5.contains(r1)
            if (r0 != 0) goto L2e
            r3.add(r1)
            goto L2e
        L42:
            boolean r0 = kotlin.C03260aL.A00
            if (r0 != 0) goto L5d
            java.util.List r5 = A02(r5)
            goto L19
        L4b:
            r2 = r5
            java.util.Collection r2 = (java.util.Collection) r2
            boolean r0 = kotlin.C03260aL.A00
            if (r0 == 0) goto L71
            int r1 = r2.size()
            r0 = 2
            if (r1 <= r0) goto L71
            boolean r0 = r2 instanceof java.util.ArrayList
            if (r0 == 0) goto L71
        L5d:
            r0 = 12
            int r0 = kotlin.C0AS.A09(r5, r0)
            int r1 = kotlin.C0J2.A03(r0)
            java.util.HashSet r0 = new java.util.HashSet
            r0.<init>(r1)
            A07(r5, r0)
            r5 = r0
            goto L19
        L71:
            r5 = r2
            goto L1b
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass005.A03(java.lang.Iterable, java.lang.Iterable):java.util.List");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public static final <T> List<T> A04(@NotNull Collection<? extends T> collection, @NotNull Iterable<? extends T> iterable) {
        C0Z0.A07(iterable, collection);
        if (!(collection instanceof Collection)) {
            ArrayList arrayList = new ArrayList((Collection) iterable);
            C00F.A08(collection, arrayList);
            return arrayList;
        }
        Collection<? extends T> collection2 = collection;
        ArrayList arrayListA0d = AnonymousClass000.A0d(iterable.size() + collection2.size());
        arrayListA0d.addAll(iterable);
        arrayListA0d.addAll(collection2);
        return arrayListA0d;
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;C::Ljava/util/Collection<-TT;>;>(Ljava/lang/Iterable<+TT;>;TC;)TC; */
    @NotNull
    public static final void A07(@NotNull Iterable iterable, @NotNull Collection collection) {
        Iterator<T> it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }
}
