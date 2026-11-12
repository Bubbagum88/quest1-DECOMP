package X;

import android.util.Log;
import java.util.concurrent.CompletableFuture;

/* renamed from: X.2gE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52622gE implements InterfaceC24311Bp {
    public final int $t;
    public final Object A00;

    public C52622gE(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC24311Bp
    public final void ABJ(Throwable th) {
        switch (this.$t) {
            case 0:
            case 1:
                ((AbstractC31711fc) ((InterfaceC17590r4) this.A00)).A0J(new C30951e6(th, false));
                break;
            case 2:
                Log.w("PairedControllersMutation", AnonymousClass003.A0c("Request failed: ", th), th);
                ((CompletableFuture) this.A00).complete(null);
                break;
            case 3:
                ((AbstractC35701mh) this.A00).setException(th);
                break;
            default:
                ((C234417n) this.A00).AES(th);
                break;
        }
    }
}
