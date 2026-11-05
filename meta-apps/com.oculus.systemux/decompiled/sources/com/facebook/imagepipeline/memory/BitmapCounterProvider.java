package com.facebook.imagepipeline.memory;

import com.facebook.infer.annotation.ThreadSafe;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BitmapCounterProvider.kt */
@Metadata
/* loaded from: classes.dex */
public final class BitmapCounterProvider {

    @Nullable
    private static volatile BitmapCounter bitmapCounter;

    @NotNull
    public static final BitmapCounterProvider INSTANCE = new BitmapCounterProvider();

    @JvmField
    public static final int MAX_BITMAP_TOTAL_SIZE = INSTANCE.getMaxSizeHardCap();
    private static int maxBitmapCount = 384;

    private BitmapCounterProvider() {
    }

    private final int getMaxSizeHardCap() {
        int iMin = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (iMin > 16777216) {
            return (iMin / 4) * 3;
        }
        return iMin / 2;
    }

    @JvmStatic
    @ThreadSafe
    @NotNull
    public static final BitmapCounter get() {
        if (bitmapCounter == null) {
            synchronized (BitmapCounterProvider.class) {
                if (bitmapCounter == null) {
                    BitmapCounterProvider bitmapCounterProvider = INSTANCE;
                    bitmapCounter = new BitmapCounter(maxBitmapCount, MAX_BITMAP_TOTAL_SIZE);
                }
                Unit unit = Unit.INSTANCE;
            }
        }
        BitmapCounter bitmapCounter2 = bitmapCounter;
        Intrinsics.checkNotNull(bitmapCounter2);
        return bitmapCounter2;
    }
}
