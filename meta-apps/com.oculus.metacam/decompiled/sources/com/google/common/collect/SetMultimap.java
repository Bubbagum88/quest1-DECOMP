package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public interface SetMultimap<K, V> extends Multimap<K, V> {
    @Override // com.google.common.collect.Multimap
    Set<V> get(@NullableDecl K k);

    @Override // com.google.common.collect.Multimap
    @CanIgnoreReturnValue
    Set<V> removeAll(@NullableDecl Object obj);

    /* renamed from: com.google.common.collect.SetMultimap$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static /* synthetic */ Collection $default$get(@NullableDecl SetMultimap setMultimap, Object obj) {
            throw new NullPointerException("get");
        }

        @CanIgnoreReturnValue
        public static /* synthetic */ Collection $default$removeAll(@NullableDecl SetMultimap setMultimap, Object obj) {
            throw new NullPointerException("removeAll");
        }
    }
}
