package X;

import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18X {
    public final Object A00;
    public final Object A01;
    public final Throwable A02;
    public final Function1 A03;
    public final C19W A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C18X) {
                C18X c18x = (C18X) obj;
                if (!Intrinsics.areEqual(this.A01, c18x.A01) || !Intrinsics.areEqual(this.A04, c18x.A04) || !Intrinsics.areEqual(this.A03, c18x.A03) || !Intrinsics.areEqual(this.A00, c18x.A00) || !Intrinsics.areEqual(this.A02, c18x.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A06 = ((((((AnonymousClass001.A06(this.A01) * 31) + AnonymousClass001.A06(this.A04)) * 31) + AnonymousClass001.A06(this.A03)) * 31) + AnonymousClass001.A06(this.A00)) * 31;
        Throwable th = this.A02;
        return A06 + (th != null ? th.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("CompletedContinuation(result=");
        A0o.append(this.A01);
        A0o.append(", cancelHandler=");
        A0o.append(this.A04);
        A0o.append(", onCancellation=");
        A0o.append(this.A03);
        A0o.append(", idempotentResume=");
        A0o.append(this.A00);
        A0o.append(", cancelCause=");
        A0o.append(this.A02);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public C18X(Object obj, Object obj2, Throwable th, Function1 function1, C19W c19w) {
        this.A01 = obj;
        this.A04 = c19w;
        this.A03 = function1;
        this.A00 = obj2;
        this.A02 = th;
    }
}
