package com.facebook.imagepipeline.request;

import com.facebook.cache.common.CacheKey;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public interface Postprocessor {
    @Nullable
    CacheKey getPostprocessorCacheKey();
}
