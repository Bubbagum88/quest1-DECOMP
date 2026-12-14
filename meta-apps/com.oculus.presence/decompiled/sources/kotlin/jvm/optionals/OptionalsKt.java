package kotlin.jvm.optionals;

import X.AnonymousClass000;
import java.util.Collection;
import java.util.List;
import java.util.Optional;
import java.util.Set;
import kotlin.collections.CollectionsKt__CollectionsJVMKt;
import kotlin.collections.EmptyList;
import kotlin.collections.EmptySet;
import kotlin.collections.SetsKt__SetsJVMKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.EmptySequence;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt__SequencesKt;

/* loaded from: classes2.dex */
public final class OptionalsKt {
    public static final Sequence asSequence(Optional optional) {
        Intrinsics.A03(optional, 0);
        return optional.isPresent() ? SequencesKt__SequencesKt.sequenceOf(optional.get()) : EmptySequence.INSTANCE;
    }

    public static final Object getOrDefault(Optional optional, Object obj) {
        Intrinsics.A03(optional, 0);
        return optional.isPresent() ? optional.get() : obj;
    }

    public static final Object getOrNull(Optional optional) {
        Intrinsics.A03(optional, 0);
        return optional.orElse(null);
    }

    public static final List toList(Optional optional) {
        Intrinsics.A03(optional, 0);
        return optional.isPresent() ? CollectionsKt__CollectionsJVMKt.listOf(optional.get()) : EmptyList.INSTANCE;
    }

    public static final Set toSet(Optional optional) {
        Intrinsics.A03(optional, 0);
        return optional.isPresent() ? SetsKt__SetsJVMKt.setOf(optional.get()) : EmptySet.INSTANCE;
    }

    public static final Object getOrElse(Optional optional, Function0 function0) {
        AnonymousClass000.A1L(optional, function0);
        return optional.isPresent() ? optional.get() : function0.invoke();
    }

    public static final Collection toCollection(Optional optional, Collection collection) {
        AnonymousClass000.A1L(optional, collection);
        if (optional.isPresent()) {
            Object obj = optional.get();
            Intrinsics.A01(obj);
            collection.add(obj);
        }
        return collection;
    }
}
