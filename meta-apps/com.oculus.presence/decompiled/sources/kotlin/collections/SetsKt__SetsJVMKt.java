package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Comparator;
import java.util.Set;
import java.util.TreeSet;
import kotlin.collections.builders.SetBuilder;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class SetsKt__SetsJVMKt {
    public static final Set build(Set set) {
        Intrinsics.A03(set, 0);
        SetBuilder setBuilder = (SetBuilder) set;
        setBuilder.build();
        return setBuilder;
    }

    public static final Set buildSetInternal(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        SetBuilder setBuilder = new SetBuilder(i);
        function1.invoke(setBuilder);
        build(setBuilder);
        return setBuilder;
    }

    public static final Set createSetBuilder(int i) {
        return new SetBuilder(i);
    }

    public static final Set setOf(Object obj) {
        return AnonymousClass003.A0a(obj);
    }

    public static final TreeSet sortedSetOf(Comparator comparator, Object... objArr) {
        AnonymousClass000.A1L(comparator, objArr);
        TreeSet treeSet = new TreeSet(comparator);
        ArraysKt___ArraysKt.toCollection(objArr, treeSet);
        return treeSet;
    }

    public static final Set buildSetInternal(Function1 function1) {
        Intrinsics.A03(function1, 0);
        SetBuilder setBuilder = new SetBuilder();
        function1.invoke(setBuilder);
        build(setBuilder);
        return setBuilder;
    }

    public static final Set createSetBuilder() {
        return new SetBuilder();
    }

    public static final TreeSet sortedSetOf(Object... objArr) {
        TreeSet A17 = AnonymousClass001.A17(objArr);
        ArraysKt___ArraysKt.toCollection(objArr, A17);
        return A17;
    }
}
