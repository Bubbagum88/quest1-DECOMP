package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.12g, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12g {
    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C12g) && Intrinsics.areEqual((Object) null, (Object) null) && Intrinsics.areEqual((Object) null, (Object) null));
    }

    public final int hashCode() {
        AnonymousClass001.A06(null);
        throw new NullPointerException("hashCode");
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("CompletedWithCancellation(result=");
        A0o.append((Object) null);
        A0o.append(", onCancellation=");
        A0o.append((Object) null);
        return AnonymousClass000.A0l(A0o, ')');
    }
}
