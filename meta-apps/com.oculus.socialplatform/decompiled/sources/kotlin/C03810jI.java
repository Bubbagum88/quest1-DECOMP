package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0jI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03810jI extends AtomicBoolean implements InterfaceC067413f {
    public static final long serialVersionUID = 8943152917179642732L;
    public final AnonymousClass145 downstream;
    public final /* synthetic */ C01410Dj this$0;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (compareAndSet(false, true)) {
            this.this$0.A05(this);
        }
    }

    public C03810jI(AnonymousClass145 anonymousClass145, C01410Dj c01410Dj) {
        this.this$0 = c01410Dj;
        this.downstream = anonymousClass145;
    }
}
