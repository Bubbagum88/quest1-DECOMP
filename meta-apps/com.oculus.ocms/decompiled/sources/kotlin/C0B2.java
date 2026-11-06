package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multiset;
import java.util.Comparator;
import java.util.NavigableSet;
import java.util.Set;

@GwtCompatible(emulated = true)
/* renamed from: X.0B2, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0B2<E> extends C0R0<E>, InterfaceC04200ix<E> {
    C0B2<E> A1y();

    NavigableSet<E> A23();

    Multiset.Entry<E> A2S();

    C0B2<E> A3j(E e, BoundType boundType);

    Multiset.Entry<E> A4B();

    Multiset.Entry<E> A59();

    Multiset.Entry<E> A5A();

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/0B2<TE;>; */
    C0B2 A6X(BoundType boundType, BoundType boundType2, Object obj, Object obj2);

    C0B2<E> A6l(E e, BoundType boundType);

    Comparator<? super E> comparator();

    @Override // kotlin.InterfaceC04330jC
    Set<Multiset.Entry<E>> entrySet();
}
