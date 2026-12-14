package kotlin.random;

import kotlin.internal.PlatformImplementationsKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class PlatformRandomKt {
    public static final java.util.Random asJavaRandom(Random random) {
        AbstractPlatformRandom abstractPlatformRandom;
        java.util.Random impl;
        Intrinsics.A03(random, 0);
        return (!(random instanceof AbstractPlatformRandom) || (abstractPlatformRandom = (AbstractPlatformRandom) random) == null || (impl = abstractPlatformRandom.getImpl()) == null) ? new KotlinRandom(random) : impl;
    }

    public static final Random asKotlinRandom(java.util.Random random) {
        KotlinRandom kotlinRandom;
        Random random2;
        Intrinsics.A03(random, 0);
        return (!(random instanceof KotlinRandom) || (kotlinRandom = (KotlinRandom) random) == null || (random2 = kotlinRandom.impl) == null) ? new PlatformRandom(random) : random2;
    }

    public static final double doubleFromParts(int i, int i2) {
        return ((i << 27) + i2) / 9.007199254740992E15d;
    }

    public static final Random defaultPlatformRandom() {
        return PlatformImplementationsKt.IMPLEMENTATIONS.defaultPlatformRandom();
    }
}
