package com.facebook.fresco.urimod;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: UriModifierInterface.kt */
@Metadata
/* loaded from: classes.dex */
public final class Dimensions {
    private final int h;
    private final int w;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof Dimensions)) {
            return false;
        }
        Dimensions dimensions = (Dimensions) obj;
        return this.w == dimensions.w && this.h == dimensions.h;
    }

    public int hashCode() {
        return (Integer.valueOf(this.w).hashCode() * 31) + Integer.valueOf(this.h).hashCode();
    }

    public Dimensions(int i, int i2) {
        this.w = i;
        this.h = i2;
    }

    @NotNull
    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append(this.w);
        sb.append('x');
        sb.append(this.h);
        return sb.toString();
    }
}
