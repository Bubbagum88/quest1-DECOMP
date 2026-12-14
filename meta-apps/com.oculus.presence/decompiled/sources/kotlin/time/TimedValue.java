package kotlin.time;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class TimedValue {
    public final long duration;
    public final Object value;

    public /* synthetic */ TimedValue(Object obj, long j, DefaultConstructorMarker defaultConstructorMarker) {
        this(obj, j);
    }

    public final Object component1() {
        return this.value;
    }

    /* renamed from: component2-UwyO8pc, reason: not valid java name */
    public final long m1536component2UwyO8pc() {
        return this.duration;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof TimedValue) {
                TimedValue timedValue = (TimedValue) obj;
                if (!Intrinsics.areEqual(this.value, timedValue.value) || this.duration != timedValue.duration) {
                }
            }
            return false;
        }
        return true;
    }

    /* renamed from: copy-RFiDyg4$default, reason: not valid java name */
    public static /* synthetic */ TimedValue m1535copyRFiDyg4$default(TimedValue timedValue, Object obj, long j, int i, Object obj2) {
        if ((i & 1) != 0) {
            obj = timedValue.value;
        }
        if ((i & 2) != 0) {
            j = timedValue.duration;
        }
        return new TimedValue(obj, j);
    }

    /* renamed from: copy-RFiDyg4, reason: not valid java name */
    public final TimedValue m1537copyRFiDyg4(Object obj, long j) {
        return new TimedValue(obj, j);
    }

    public int hashCode() {
        int A06 = AnonymousClass001.A06(this.value) * 31;
        long j = this.duration;
        return A06 + ((int) (j ^ (j >>> 32)));
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("TimedValue(value=");
        A0o.append(this.value);
        A0o.append(", duration=");
        A0o.append((Object) Duration.m1432toStringimpl(this.duration));
        return AnonymousClass000.A0l(A0o, ')');
    }

    public TimedValue(Object obj, long j) {
        this.value = obj;
        this.duration = j;
    }

    /* renamed from: getDuration-UwyO8pc, reason: not valid java name */
    public final long m1538getDurationUwyO8pc() {
        return this.duration;
    }

    public final Object getValue() {
        return this.value;
    }
}
