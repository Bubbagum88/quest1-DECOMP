package X;

import android.view.Surface;
import java.util.concurrent.CompletableFuture;

/* renamed from: X.24M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C24M {
    public final String A00;
    public final CompletableFuture<Surface> A01 = new CompletableFuture<>();
    public final /* synthetic */ AnonymousClass248 A02;

    public C24M(AnonymousClass248 anonymousClass248, String str) {
        this.A02 = anonymousClass248;
        this.A00 = str;
        C24C c24c = anonymousClass248.A01;
        c24c.A0A(new InterfaceC429824g() { // from class: X.24T
            @Override // X.InterfaceC429824g
            public final void AF1(Surface surface) {
                C12060fs.A0P(surface, 0);
                this.A00.A01.complete(surface);
            }
        }, str, -1, -1, -1);
        c24c.A08(new C24H(c24c, str, false));
    }
}
