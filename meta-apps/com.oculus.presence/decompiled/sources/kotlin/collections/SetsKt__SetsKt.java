package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.HashSet;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.collections.builders.SetBuilder;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class SetsKt__SetsKt extends SetsKt__SetsJVMKt {
    public static final Set buildSet(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        SetBuilder setBuilder = new SetBuilder(i);
        function1.invoke(setBuilder);
        SetsKt__SetsJVMKt.build(setBuilder);
        return setBuilder;
    }

    public static final Set optimizeReadOnlySet(Set set) {
        Intrinsics.A03(set, 0);
        int size = set.size();
        return size != 0 ? size == 1 ? AnonymousClass003.A0a(set.iterator().next()) : set : EmptySet.INSTANCE;
    }

    public static final Set setOfNotNull(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        ArraysKt___ArraysKt.filterNotNullTo(objArr, linkedHashSet);
        return linkedHashSet;
    }

    public static final Set orEmpty(Set set) {
        return set == null ? EmptySet.INSTANCE : set;
    }

    public static final Set emptySet() {
        return EmptySet.INSTANCE;
    }

    public static final HashSet hashSetOf(Object... objArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0P(objArr));
        ArraysKt___ArraysKt.toCollection(objArr, A0x);
        return A0x;
    }

    public static final LinkedHashSet linkedSetOf(Object... objArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0P(objArr));
        ArraysKt___ArraysKt.toCollection(objArr, A15);
        return A15;
    }

    public static final Set mutableSetOf(Object... objArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0P(objArr));
        ArraysKt___ArraysKt.toCollection(objArr, A15);
        return A15;
    }

    public static final Set setOf(Object... objArr) {
        return AnonymousClass001.A0P(objArr) > 0 ? ArraysKt___ArraysKt.toSet(objArr) : EmptySet.INSTANCE;
    }

    public static final Set buildSet(Function1 function1) {
        Intrinsics.A03(function1, 0);
        SetBuilder setBuilder = new SetBuilder();
        function1.invoke(setBuilder);
        SetsKt__SetsJVMKt.build(setBuilder);
        return setBuilder;
    }

    public static final HashSet hashSetOf() {
        return AnonymousClass002.A0w();
    }

    public static final LinkedHashSet linkedSetOf() {
        return new LinkedHashSet();
    }

    public static final Set mutableSetOf() {
        return new LinkedHashSet();
    }

    public static final Set setOf() {
        return EmptySet.INSTANCE;
    }

    public static final Set setOfNotNull(Object obj) {
        if (obj != null) {
            return AnonymousClass003.A0a(obj);
        }
        return EmptySet.INSTANCE;
    }
}
