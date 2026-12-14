package kotlin;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/collections/CollectionsKt__CollectionsJVMKt", "kotlin/collections/CollectionsKt__CollectionsKt", "kotlin/collections/CollectionsKt__IterablesKt", "kotlin/collections/CollectionsKt__IteratorsJVMKt", "kotlin/collections/CollectionsKt__IteratorsKt", "kotlin/collections/CollectionsKt__MutableCollectionsJVMKt", "kotlin/collections/CollectionsKt__MutableCollectionsKt", "kotlin/collections/CollectionsKt__ReversedViewsKt", "kotlin/collections/CollectionsKt___CollectionsJvmKt", "kotlin/collections/CollectionsKt___CollectionsKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.2QE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2QE extends C09062Rc {
    public static final <T> T A00(@NotNull List<? extends T> list) {
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(0);
    }

    @NotNull
    public static final <T> List<T> A01(@NotNull Iterable<? extends T> iterable) {
        C2PO.A0K(iterable, 0);
        if (!(iterable instanceof Collection)) {
            ArrayList A0m = AnonymousClass001.A0m();
            A03(iterable, A0m);
            return C2RM.A07(A0m);
        }
        Collection collection = (Collection) iterable;
        int size = collection.size();
        if (size == 0) {
            return C2RQ.A00;
        }
        if (size != 1) {
            return AnonymousClass002.A07(collection);
        }
        return C2PO.A08(iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next());
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;A::Ljava/lang/Appendable;>(Ljava/lang/Iterable<+TT;>;TA;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;LX/34h<-TT;+Ljava/lang/CharSequence;>;)TA; */
    @NotNull
    public static final void A02(@NotNull Appendable appendable, @NotNull CharSequence charSequence, @NotNull CharSequence charSequence2, @NotNull CharSequence charSequence3, @NotNull Iterable iterable, C34h c34h) {
        CharSequence charSequence4;
        appendable.append(charSequence2);
        int i = 0;
        for (T t : iterable) {
            i++;
            if (i > 1) {
                appendable.append(charSequence);
            }
            if (c34h != null) {
                t = (T) c34h.invoke(t);
            } else if (t != null && !(t instanceof CharSequence)) {
                if (t instanceof Character) {
                    appendable.append(((Character) t).charValue());
                } else {
                    charSequence4 = String.valueOf(t);
                    appendable.append(charSequence4);
                }
            }
            charSequence4 = (CharSequence) t;
            appendable.append(charSequence4);
        }
        appendable.append(charSequence3);
    }

    public static final <T> boolean A04(@NotNull Iterable<? extends T> iterable, T t) {
        C2PO.A0K(iterable, 0);
        if (iterable instanceof Collection) {
            return ((Collection) iterable).contains(t);
        }
        if (iterable instanceof List) {
            return ((List) iterable).indexOf(t) >= 0;
        }
        int i = 0;
        for (T t2 : iterable) {
            if (i < 0) {
                throw new ArithmeticException("Index overflow has happened.");
            }
            if (C2PO.A0Y(t, t2)) {
                return true;
            }
            i++;
        }
        return false;
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;C::Ljava/util/Collection<-TT;>;>(Ljava/lang/Iterable<+TT;>;TC;)TC; */
    @NotNull
    public static final void A03(@NotNull Iterable iterable, @NotNull Collection collection) {
        Iterator<T> it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
    }
}
