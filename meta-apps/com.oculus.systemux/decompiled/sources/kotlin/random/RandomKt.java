package kotlin.random;

import kotlin.Metadata;

/* compiled from: Random.kt */
@Metadata
/* loaded from: classes.dex */
public final class RandomKt {
    public static final int takeUpperBits(int i, int i2) {
        return (i >>> (32 - i2)) & ((-i2) >> 31);
    }
}
