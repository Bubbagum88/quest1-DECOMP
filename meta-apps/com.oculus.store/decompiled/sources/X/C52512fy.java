package X;

import java.util.concurrent.CompletableFuture;
import java.util.function.Consumer;

/* renamed from: X.2fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52512fy implements Consumer {
    public final int $t;
    public final Object A00;

    /* JADX WARN: Multi-variable type inference failed */
    public C52512fy(Object obj, AnonymousClass262<StereoViewType> anonymousClass262) {
        this.$t = anonymousClass262;
        this.A00 = obj;
    }

    @Override // java.util.function.Consumer
    public final /* bridge */ /* synthetic */ void accept(Object obj) {
        if (this.$t != 0) {
            ((CompletableFuture) this.A00).complete(obj);
            return;
        }
        AnonymousClass262 anonymousClass262 = (AnonymousClass262) this.A00;
        anonymousClass262.A07 = (AnonymousClass261) obj;
        anonymousClass262.A0J = false;
        anonymousClass262.A0E = false;
        anonymousClass262.A0S.invalidate();
    }
}
