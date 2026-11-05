package com.facebook.imagepipeline.debug;

import com.facebook.common.references.SharedReference;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CloseableReferenceLeakTracker.kt */
@Metadata
/* loaded from: classes.dex */
public interface CloseableReferenceLeakTracker {
    boolean isSet();

    void trackCloseableReferenceLeak(@NotNull SharedReference<Object> sharedReference, @Nullable Throwable th);
}
