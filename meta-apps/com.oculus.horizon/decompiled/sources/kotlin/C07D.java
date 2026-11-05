package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import java.util.Comparator;
import java.util.NavigableSet;
import java.util.Set;

@GwtCompatible(emulated = true)
/* renamed from: X.07D, reason: invalid class name */
/* loaded from: classes.dex */
public interface C07D<E> extends C0LF<E>, InterfaceC03530cM<E> {
    C07D<E> A20();

    NavigableSet<E> A28();

    Multiset.Entry<E> A2Q();

    C07D<E> A3y(E e, BoundType boundType);

    Multiset.Entry<E> A4a();

    Multiset.Entry<E> A6F();

    Multiset.Entry<E> A6G();

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/07D<TE;>; */
    C07D A8L(BoundType boundType, BoundType boundType2, Object obj, Object obj2);

    C07D<E> A8b(E e, BoundType boundType);

    Comparator<? super E> comparator();

    @Override // kotlin.InterfaceC03730cu
    Set<Multiset.Entry<E>> entrySet();
}
