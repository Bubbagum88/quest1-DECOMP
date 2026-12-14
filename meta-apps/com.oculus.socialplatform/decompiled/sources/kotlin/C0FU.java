package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import java.util.Comparator;
import java.util.NavigableSet;
import java.util.Set;

@GwtCompatible(emulated = true)
/* renamed from: X.0FU, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0FU<E> extends C0o9<E>, InterfaceC01600Gb<E> {
    C0FU<E> A2H();

    NavigableSet<E> A2L();

    Multiset.Entry<E> A2f();

    C0FU<E> A4s(E e, BoundType boundType);

    Multiset.Entry<E> A5T();

    Multiset.Entry<E> A7M();

    Multiset.Entry<E> A7N();

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/0FU<TE;>; */
    C0FU A9M(BoundType boundType, BoundType boundType2, Object obj, Object obj2);

    C0FU<E> A9Y(E e, BoundType boundType);

    Comparator<? super E> comparator();

    @Override // kotlin.C0vI
    Set<Multiset.Entry<E>> entrySet();
}
