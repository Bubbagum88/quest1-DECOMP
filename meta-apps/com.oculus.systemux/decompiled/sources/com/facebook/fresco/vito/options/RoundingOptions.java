package com.facebook.fresco.vito.options;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: RoundingOptions.kt */
@Metadata
/* loaded from: classes.dex */
public final class RoundingOptions {

    @Nullable
    private final float[] cornerRadii;
    private final float cornerRadius;
    private final boolean isAntiAliased;
    private final boolean isCircular;
    private final boolean isForceRoundAtDecode;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final RoundingOptions AS_CIRCLE = new RoundingOptions(true, 0.0f, null, false, false);

    @NotNull
    private static final RoundingOptions AS_CIRCLE_ANTI_ALIASING = new RoundingOptions(true, 0.0f, null, true, false);

    @JvmStatic
    @NotNull
    public static final RoundingOptions asCircle() {
        return Companion.asCircle();
    }

    @JvmStatic
    @NotNull
    public static final RoundingOptions forCornerRadii(float f, float f2, float f3, float f4) {
        return Companion.forCornerRadii(f, f2, f3, f4);
    }

    @JvmStatic
    @NotNull
    public static final RoundingOptions forCornerRadiusPx(float f) {
        return Companion.forCornerRadiusPx(f);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof RoundingOptions)) {
            return false;
        }
        RoundingOptions roundingOptions = (RoundingOptions) obj;
        return this.isCircular == roundingOptions.isCircular && Float.compare(this.cornerRadius, roundingOptions.cornerRadius) == 0 && Intrinsics.areEqual(this.cornerRadii, roundingOptions.cornerRadii) && this.isAntiAliased == roundingOptions.isAntiAliased && this.isForceRoundAtDecode == roundingOptions.isForceRoundAtDecode;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [int] */
    /* JADX WARN: Type inference failed for: r0v10 */
    /* JADX WARN: Type inference failed for: r0v11 */
    /* JADX WARN: Type inference failed for: r2v5, types: [boolean] */
    public int hashCode() {
        boolean z = this.isCircular;
        ?? r0 = z;
        if (z) {
            r0 = 1;
        }
        int iHashCode = ((r0 * 31) + Float.valueOf(this.cornerRadius).hashCode()) * 31;
        float[] fArr = this.cornerRadii;
        int iHashCode2 = (iHashCode + (fArr == null ? 0 : Arrays.hashCode(fArr))) * 31;
        ?? r2 = this.isAntiAliased;
        int i = r2;
        if (r2 != 0) {
            i = 1;
        }
        int i2 = (iHashCode2 + i) * 31;
        boolean z2 = this.isForceRoundAtDecode;
        return i2 + (z2 ? 1 : z2 ? 1 : 0);
    }

    @NotNull
    public String toString() {
        return "RoundingOptions(isCircular=" + this.isCircular + ", cornerRadius=" + this.cornerRadius + ", cornerRadii=" + Arrays.toString(this.cornerRadii) + ", isAntiAliased=" + this.isAntiAliased + ", isForceRoundAtDecode=" + this.isForceRoundAtDecode + ')';
    }

    public RoundingOptions(boolean z, float f, @Nullable float[] fArr, boolean z2, boolean z3) {
        this.isCircular = z;
        this.cornerRadius = f;
        this.cornerRadii = fArr;
        this.isAntiAliased = z2;
        this.isForceRoundAtDecode = z3;
    }

    public final boolean isCircular() {
        return this.isCircular;
    }

    public final float getCornerRadius() {
        return this.cornerRadius;
    }

    @Nullable
    public final float[] getCornerRadii() {
        return this.cornerRadii;
    }

    public final boolean isAntiAliased() {
        return this.isAntiAliased;
    }

    public final boolean isForceRoundAtDecode() {
        return this.isForceRoundAtDecode;
    }

    /* compiled from: RoundingOptions.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final RoundingOptions getAS_CIRCLE() {
            return RoundingOptions.AS_CIRCLE;
        }

        @JvmStatic
        @NotNull
        public final RoundingOptions asCircle() {
            return getAS_CIRCLE();
        }

        @JvmStatic
        @NotNull
        public final RoundingOptions asCircle(boolean z, boolean z2) {
            return new RoundingOptions(true, 0.0f, null, z, z2);
        }

        @JvmStatic
        @NotNull
        public final RoundingOptions forCornerRadiusPx(float f) {
            return new RoundingOptions(false, f, null, false, false);
        }

        @JvmStatic
        @NotNull
        public final RoundingOptions forCornerRadii(float f, float f2, float f3, float f4) {
            return new RoundingOptions(false, 0.0f, new float[]{f, f, f2, f2, f3, f3, f4, f4}, false, false);
        }
    }
}
