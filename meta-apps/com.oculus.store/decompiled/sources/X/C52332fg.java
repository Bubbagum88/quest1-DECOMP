package X;

import android.app.Application;
import android.content.Context;

/* renamed from: X.2fg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52332fg implements InterfaceC24781Dz {
    public final int $t;

    public C52332fg(int i) {
        this.$t = i;
    }

    @Override // X.InterfaceC24781Dz
    public final /* bridge */ /* synthetic */ Object ACB(Object obj) {
        switch (this.$t) {
            case 0:
                return new C24621Dd((AbstractC24731Ds) obj);
            case 1:
                return new C24641Df((AbstractC24731Ds) obj);
            case 2:
                Context context = (Context) obj;
                Application application = AnonymousClass101.A00;
                if (application != null) {
                    return new C1Dp(context, new C24681Dk(application));
                }
                throw new IllegalStateException("An application must be set ```AppContext.set(app)``` before you can start performing injections");
            default:
                return null;
        }
    }
}
