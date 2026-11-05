package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.NoSuchElementException;
import java.util.Set;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/collections/CollectionsKt__CollectionsJVMKt", "kotlin/collections/CollectionsKt__CollectionsKt", "kotlin/collections/CollectionsKt__IterablesKt", "kotlin/collections/CollectionsKt__IteratorsJVMKt", "kotlin/collections/CollectionsKt__IteratorsKt", "kotlin/collections/CollectionsKt__MutableCollectionsJVMKt", "kotlin/collections/CollectionsKt__MutableCollectionsKt", "kotlin/collections/CollectionsKt__ReversedViewsKt", "kotlin/collections/CollectionsKt___CollectionsJvmKt", "kotlin/collections/CollectionsKt___CollectionsKt"}, k = 4, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability)
/* renamed from: X.006, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass006 extends C00C {
    public static final <T> T A00(@NotNull List<? extends T> list) {
        C03900dT.A01(0, list);
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(0);
    }

    public static /* synthetic */ String A01(CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, Iterable iterable, C0C8 c0c8, int i) throws IOException {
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
            c0c8 = null;
        }
        C03900dT.A01(0, iterable);
        C03900dT.A01(1, charSequence);
        C03900dT.A01(2, charSequence2);
        C03900dT.A01(3, charSequence3);
        C03900dT.A01(5, str);
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(charSequence2);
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
                    sbA0b.append(charSequence);
                }
                if (i2 >= 0 && i3 > i2) {
                    break;
                }
                C04150e2.A0B(sbA0b, next, c0c8);
            }
        }
        sbA0b.append((CharSequence) str);
        sbA0b.append(charSequence3);
        String string = sbA0b.toString();
        C03900dT.A03(string);
        return string;
    }

    @NotNull
    public static final <T> List<T> A02(@NotNull Iterable<? extends T> iterable) {
        Object next;
        C03900dT.A01(0, iterable);
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size();
            if (size != 0) {
                if (size != 1) {
                    return new ArrayList(collection);
                }
                next = iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next();
                List<T> listSingletonList = Collections.singletonList(next);
                C03900dT.A03(listSingletonList);
                return listSingletonList;
            }
            return C0E3.A00;
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        A05(iterable, arrayListA0j);
        int size2 = arrayListA0j.size();
        if (size2 != 0) {
            if (size2 != 1) {
                return arrayListA0j;
            }
            next = arrayListA0j.get(0);
            List<T> listSingletonList2 = Collections.singletonList(next);
            C03900dT.A03(listSingletonList2);
            return listSingletonList2;
        }
        return C0E3.A00;
    }

    @NotNull
    public static final <T> Set<T> A04(@NotNull Iterable<? extends T> iterable) {
        Iterator<? extends T> it;
        Object next;
        C03900dT.A01(0, iterable);
        if (!(iterable instanceof Collection)) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            A05(iterable, linkedHashSet);
            int size = linkedHashSet.size();
            if (size != 0) {
                if (size != 1) {
                    return linkedHashSet;
                }
                it = linkedHashSet.iterator();
                next = it.next();
            }
            return C0E1.A00;
        }
        Collection collection = (Collection) iterable;
        int size2 = collection.size();
        if (size2 != 0) {
            if (size2 != 1) {
                LinkedHashSet linkedHashSet2 = new LinkedHashSet(C0Dp.A03(collection.size()));
                A05(iterable, linkedHashSet2);
                return linkedHashSet2;
            }
            if (iterable instanceof List) {
                next = ((List) iterable).get(0);
            } else {
                it = iterable.iterator();
                next = it.next();
            }
        }
        return C0E1.A00;
        Set<T> setSingleton = Collections.singleton(next);
        C03900dT.A03(setSingleton);
        return setSingleton;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public static final <T> List<T> A03(@NotNull Collection<? extends T> collection, @NotNull Iterable<? extends T> iterable) {
        C03900dT.A07(iterable, collection);
        if (!(collection instanceof Collection)) {
            ArrayList arrayList = new ArrayList((Collection) iterable);
            C00H.A06(collection, arrayList);
            return arrayList;
        }
        Collection<? extends T> collection2 = collection;
        ArrayList arrayListA0k = AnonymousClass000.A0k(iterable.size() + collection2.size());
        arrayListA0k.addAll(iterable);
        arrayListA0k.addAll(collection2);
        return arrayListA0k;
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;C::Ljava/util/Collection<-TT;>;>(Ljava/lang/Iterable<+TT;>;TC;)TC; */
    @NotNull
    public static final void A05(@NotNull Iterable iterable, @NotNull Collection collection) {
        Iterator<T> it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }
}
