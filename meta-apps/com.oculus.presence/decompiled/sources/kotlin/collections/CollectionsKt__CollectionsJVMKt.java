package kotlin.collections;

import X.AnonymousClass000;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Enumeration;
import java.util.List;
import java.util.Random;
import kotlin.collections.builders.ListBuilder;
import kotlin.internal.PlatformImplementationsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class CollectionsKt__CollectionsJVMKt {
    public static final List build(List list) {
        Intrinsics.A03(list, 0);
        ListBuilder listBuilder = (ListBuilder) list;
        listBuilder.build();
        return listBuilder;
    }

    public static final List buildListInternal(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        ListBuilder listBuilder = new ListBuilder(i);
        function1.invoke(listBuilder);
        build(listBuilder);
        return listBuilder;
    }

    public static final Object[] copyToArrayOfAny(Object[] objArr, boolean z) {
        Intrinsics.A03(objArr, 0);
        if (z && Intrinsics.areEqual(objArr.getClass(), Object[].class)) {
            return objArr;
        }
        Object[] copyOf = Arrays.copyOf(objArr, objArr.length, Object[].class);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final List toList(Enumeration enumeration) {
        Intrinsics.A03(enumeration, 0);
        ArrayList list = Collections.list(enumeration);
        Intrinsics.A01(list);
        return list;
    }

    public static final int checkCountOverflow(int i) {
        if (i >= 0) {
            return i;
        }
        if (!PlatformImplementationsKt.apiVersionIsAtLeast(1, 3, 0)) {
            throw new ArithmeticException("Count overflow has happened.");
        }
        CollectionsKt__CollectionsKt.throwCountOverflow();
        throw null;
    }

    public static final int checkIndexOverflow(int i) {
        if (i >= 0) {
            return i;
        }
        if (!PlatformImplementationsKt.apiVersionIsAtLeast(1, 3, 0)) {
            throw new ArithmeticException("Index overflow has happened.");
        }
        CollectionsKt__CollectionsKt.throwIndexOverflow();
        throw null;
    }

    public static final List createListBuilder(int i) {
        return new ListBuilder(i);
    }

    public static final boolean brittleContainsOptimizationEnabled() {
        return CollectionSystemProperties.brittleContainsOptimizationEnabled;
    }

    public static final Object[] copyToArrayImpl(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        return CollectionToArray.toArray(collection, objArr);
    }

    public static final List listOf(Object obj) {
        return AnonymousClass000.A16(obj);
    }

    public static final List shuffled(Iterable iterable, Random random) {
        AnonymousClass000.A1L(iterable, random);
        List mutableList = CollectionsKt___CollectionsKt.toMutableList(iterable);
        Collections.shuffle(mutableList, random);
        return mutableList;
    }

    public static final List buildListInternal(Function1 function1) {
        Intrinsics.A03(function1, 0);
        ListBuilder listBuilder = new ListBuilder();
        function1.invoke(listBuilder);
        build(listBuilder);
        return listBuilder;
    }

    public static final Object[] copyToArrayImpl(Collection collection) {
        Intrinsics.A03(collection, 0);
        return CollectionToArray.toArray(collection);
    }

    public static final List createListBuilder() {
        return new ListBuilder();
    }

    public static final List shuffled(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        List mutableList = CollectionsKt___CollectionsKt.toMutableList(iterable);
        Collections.shuffle(mutableList);
        return mutableList;
    }
}
