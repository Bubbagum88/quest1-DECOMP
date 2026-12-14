package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class StaticValueHolder implements State {
    public final Object value;

    public final Object component1() {
        return getValue();
    }

    public final StaticValueHolder copy(Object obj) {
        return new StaticValueHolder(obj);
    }

    public boolean equals(Object obj) {
        return this == obj || ((obj instanceof StaticValueHolder) && Intrinsics.areEqual(getValue(), ((StaticValueHolder) obj).getValue()));
    }

    public static /* synthetic */ StaticValueHolder copy$default(StaticValueHolder staticValueHolder, Object obj, int i, Object obj2) {
        if ((i & 1) != 0) {
            obj = staticValueHolder.getValue();
        }
        return new StaticValueHolder(obj);
    }

    @Override // androidx.compose.runtime.State
    public Object getValue() {
        return this.value;
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("StaticValueHolder(value=");
        A0o.append(getValue());
        return AnonymousClass000.A0l(A0o, ')');
    }

    public StaticValueHolder(Object obj) {
        this.value = obj;
    }

    public int hashCode() {
        return AnonymousClass001.A06(getValue());
    }
}
