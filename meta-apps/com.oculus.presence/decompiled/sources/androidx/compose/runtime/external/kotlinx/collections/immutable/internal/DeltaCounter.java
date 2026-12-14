package androidx.compose.runtime.external.kotlinx.collections.immutable.internal;

import X.C00170Hu;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes2.dex */
public final class DeltaCounter {
    public int count;

    public final int component1() {
        return this.count;
    }

    public final DeltaCounter copy(int i) {
        return new DeltaCounter(i);
    }

    public boolean equals(Object obj) {
        return this == obj || ((obj instanceof DeltaCounter) && this.count == ((DeltaCounter) obj).count);
    }

    public String toString() {
        return C00170Hu.A06("DeltaCounter(count=", this.count, ')');
    }

    public static /* synthetic */ DeltaCounter copy$default(DeltaCounter deltaCounter, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = deltaCounter.count;
        }
        return new DeltaCounter(i);
    }

    public final int getCount() {
        return this.count;
    }

    public int hashCode() {
        return Integer.valueOf(this.count).hashCode();
    }

    public final void plusAssign(int i) {
        this.count += i;
    }

    public DeltaCounter(int i) {
        this.count = i;
    }

    public final void setCount(int i) {
        this.count = i;
    }

    public /* synthetic */ DeltaCounter(int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this((i2 & 1) != 0 ? 0 : i);
    }

    public DeltaCounter() {
        this(0);
    }
}
