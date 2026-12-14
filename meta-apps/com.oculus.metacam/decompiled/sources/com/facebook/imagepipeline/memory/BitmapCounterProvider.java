package com.facebook.imagepipeline.memory;

import com.facebook.infer.annotation.ThreadSafe;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class BitmapCounterProvider {

    @NotNull
    public static final BitmapCounterProvider INSTANCE = new BitmapCounterProvider();

    @JvmField
    public static final int MAX_BITMAP_TOTAL_SIZE;

    @Nullable
    public static volatile BitmapCounter bitmapCounter;
    public static int maxBitmapCount;

    static {
        int i;
        int min = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (min > 16777216) {
            i = (min / 4) * 3;
        } else {
            i = min / 2;
        }
        MAX_BITMAP_TOTAL_SIZE = i;
        maxBitmapCount = 384;
    }

    @JvmStatic
    @ThreadSafe
    @NotNull
    public static final BitmapCounter get() {
        if (bitmapCounter == null) {
            synchronized (BitmapCounterProvider.class) {
                if (bitmapCounter == null) {
                    bitmapCounter = new BitmapCounter(maxBitmapCount, MAX_BITMAP_TOTAL_SIZE);
                }
            }
        }
        BitmapCounter bitmapCounter2 = bitmapCounter;
        Intrinsics.checkNotNull(bitmapCounter2);
        return bitmapCounter2;
    }
}
