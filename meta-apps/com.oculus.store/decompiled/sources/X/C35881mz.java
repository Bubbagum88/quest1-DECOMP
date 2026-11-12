package X;

import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.1mz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35881mz extends AbstractC35941n5<C35881mz> {
    public final /* synthetic */ AtomicReferenceArray A00;

    public C35881mz(C35881mz c35881mz, int i, long j) {
        super(c35881mz, i, j);
        this.A00 = new AtomicReferenceArray(AbstractC36151nQ.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("SemaphoreSegment[id=");
        sbA0o.append(super.A00);
        sbA0o.append(", hashCode=");
        sbA0o.append(hashCode());
        return AnonymousClass002.A0p(sbA0o);
    }
}
