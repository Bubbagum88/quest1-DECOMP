package com.facebook.imagepipeline.cache;

import com.facebook.common.internal.Predicate;
import com.facebook.common.memory.MemoryTrimmable;
import com.facebook.common.references.CloseableReference;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MemoryCache.kt */
@Metadata
/* loaded from: classes.dex */
public interface MemoryCache<K, V> extends MemoryTrimmable {

    /* compiled from: MemoryCache.kt */
    @Metadata
    public interface CacheTrimStrategy {
    }

    @Nullable
    CloseableReference<V> cache(K k, @NotNull CloseableReference<V> closeableReference);

    @Nullable
    CloseableReference<V> get(K k);

    void probe(K k);

    int removeAll(@NotNull Predicate<K> predicate);
}
