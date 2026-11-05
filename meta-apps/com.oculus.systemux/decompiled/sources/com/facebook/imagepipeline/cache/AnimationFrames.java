package com.facebook.imagepipeline.cache;

import android.graphics.Bitmap;
import com.facebook.common.references.CloseableReference;
import java.io.Closeable;
import java.util.Collection;
import java.util.Iterator;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AnimatedCache.kt */
@Metadata
/* loaded from: classes.dex */
public final class AnimationFrames implements Closeable {

    @NotNull
    private final ConcurrentHashMap<Integer, CloseableReference<Bitmap>> frames;
    private final int sizeBytes;

    public final int getSizeBytes() {
        return this.sizeBytes;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Collection<CloseableReference<Bitmap>> collectionValues = this.frames.values();
        Intrinsics.checkNotNullExpressionValue(collectionValues, "frames.values");
        Iterator<T> it = collectionValues.iterator();
        while (it.hasNext()) {
            ((CloseableReference) it.next()).close();
        }
        this.frames.clear();
    }
}
