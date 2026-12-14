package kotlin.random;

import X.AnonymousClass003;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class KotlinRandom extends java.util.Random {
    public static final Companion Companion = new Companion();
    public static final long serialVersionUID = 0;
    public final Random impl;
    public boolean seedInitialized;

    public KotlinRandom(Random random) {
        Intrinsics.A03(random, 1);
        this.impl = random;
    }

    @Override // java.util.Random
    public void nextBytes(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        this.impl.nextBytes(bArr);
    }

    @Override // java.util.Random
    public int next(int i) {
        return this.impl.nextBits(i);
    }

    @Override // java.util.Random
    public boolean nextBoolean() {
        return this.impl.nextBoolean();
    }

    @Override // java.util.Random
    public double nextDouble() {
        return this.impl.nextDouble();
    }

    @Override // java.util.Random
    public float nextFloat() {
        return this.impl.nextFloat();
    }

    @Override // java.util.Random
    public int nextInt(int i) {
        return this.impl.nextInt(i);
    }

    @Override // java.util.Random
    public long nextLong() {
        return this.impl.nextLong();
    }

    @Override // java.util.Random
    public void setSeed(long j) {
        if (this.seedInitialized) {
            throw AnonymousClass003.A0W("Setting seed is not supported.");
        }
        this.seedInitialized = true;
    }

    public final Random getImpl() {
        return this.impl;
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    @Override // java.util.Random
    public int nextInt() {
        return this.impl.nextInt();
    }
}
