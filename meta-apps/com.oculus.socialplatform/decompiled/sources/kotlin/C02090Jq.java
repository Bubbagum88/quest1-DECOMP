package kotlin;

import androidx.annotation.VisibleForTesting;
import java.util.ArrayDeque;
import java.util.Queue;

@VisibleForTesting
/* renamed from: X.0Jq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02090Jq<A> {
    public static final Queue<C02090Jq<?>> A01 = new ArrayDeque(0);
    public A A00;

    public final boolean equals(Object obj) {
        return (obj instanceof C02090Jq) && this.A00.equals(((C02090Jq) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
