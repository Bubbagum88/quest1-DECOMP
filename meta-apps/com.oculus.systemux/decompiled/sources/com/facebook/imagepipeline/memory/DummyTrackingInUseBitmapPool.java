package com.facebook.imagepipeline.memory;

import android.graphics.Bitmap;
import com.facebook.common.internal.Sets;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DummyTrackingInUseBitmapPool.kt */
@Metadata
/* loaded from: classes.dex */
public final class DummyTrackingInUseBitmapPool implements BitmapPool {

    @NotNull
    private final Set<Bitmap> inUseValues;

    public DummyTrackingInUseBitmapPool() {
        Set<Bitmap> setNewIdentityHashSet = Sets.newIdentityHashSet();
        Intrinsics.checkNotNullExpressionValue(setNewIdentityHashSet, "newIdentityHashSet()");
        this.inUseValues = setNewIdentityHashSet;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.facebook.common.memory.Pool
    @NotNull
    public Bitmap get(int i) {
        double d = i;
        Double.isNaN(d);
        Bitmap result = Bitmap.createBitmap(1, (int) Math.ceil(d / 2.0d), Bitmap.Config.RGB_565);
        Set<Bitmap> set = this.inUseValues;
        Intrinsics.checkNotNullExpressionValue(result, "result");
        set.add(result);
        return result;
    }

    @Override // com.facebook.common.memory.Pool, com.facebook.common.references.ResourceReleaser
    public void release(@NotNull Bitmap value) {
        Intrinsics.checkNotNullParameter(value, "value");
        this.inUseValues.remove(value);
        value.recycle();
    }
}
