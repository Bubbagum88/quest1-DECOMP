package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Set;
import java.util.SortedSet;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public interface SortedSetMultimap<K, V> extends SetMultimap<K, V> {
    @Override // com.google.common.collect.SetMultimap, com.google.common.collect.Multimap
    SortedSet<V> get(@NullableDecl K k);

    @Override // com.google.common.collect.SetMultimap, com.google.common.collect.Multimap
    @CanIgnoreReturnValue
    SortedSet<V> removeAll(@NullableDecl Object obj);

    /* renamed from: com.google.common.collect.SortedSetMultimap$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static /* synthetic */ Collection $default$get(@NullableDecl SortedSetMultimap sortedSetMultimap, Object obj) {
            throw new NullPointerException("get");
        }

        /* renamed from: $default$get, reason: collision with other method in class */
        public static /* synthetic */ Set m3$default$get(@NullableDecl SortedSetMultimap sortedSetMultimap, Object obj) {
            throw new NullPointerException("get");
        }

        @CanIgnoreReturnValue
        public static /* synthetic */ Collection $default$removeAll(@NullableDecl SortedSetMultimap sortedSetMultimap, Object obj) {
            throw new NullPointerException("removeAll");
        }

        @CanIgnoreReturnValue
        /* renamed from: $default$removeAll, reason: collision with other method in class */
        public static /* synthetic */ Set m4$default$removeAll(@NullableDecl SortedSetMultimap sortedSetMultimap, Object obj) {
            throw new NullPointerException("removeAll");
        }
    }
}
