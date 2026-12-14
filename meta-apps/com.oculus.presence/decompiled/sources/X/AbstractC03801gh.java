package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Looper;

/* renamed from: X.1gh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03801gh extends AbstractC04511iV {
    public final InterfaceC03951h2 A00(final Context context, final Looper looper, final C0x3 c0x3, final C0x4 c0x4, final C1fk c1fk, Object obj) {
        if (this instanceof C03881gt) {
            throw null;
        }
        if (!(this instanceof C03521fo)) {
            if (this instanceof C03901gv) {
                return new AbstractC03481fY(context, looper, c0x3, c0x4, c1fk) { // from class: X.1gu
                    @Override // X.C1fR, X.InterfaceC03951h2
                    public final int A2g() {
                        return 17895000;
                    }
                };
            }
            if (!(this instanceof C03761gZ)) {
                throw AnonymousClass003.A0W("buildClient must be implemented");
            }
            final C04101hN c04101hN = (C04101hN) obj;
            return new AbstractC03481fY(context, looper, c0x3, c0x4, c1fk, c04101hN) { // from class: X.1fw
                public final C04101hN A00;

                @Override // X.C1fR, X.InterfaceC03951h2
                public final int A2g() {
                    return 203400000;
                }

                {
                    this.A00 = c04101hN;
                }
            };
        }
        Integer num = c1fk.A00;
        Bundle bundle = new Bundle();
        bundle.putParcelable("com.google.android.gms.signin.internal.clientRequestedAccount", null);
        if (num != null) {
            bundle.putInt("com.google.android.gms.common.internal.ClientSettings.sessionId", num.intValue());
        }
        bundle.putBoolean("com.google.android.gms.signin.internal.offlineAccessRequested", false);
        bundle.putBoolean("com.google.android.gms.signin.internal.idTokenRequested", false);
        bundle.putString("com.google.android.gms.signin.internal.serverClientId", null);
        bundle.putBoolean("com.google.android.gms.signin.internal.usePromptModeForAuthCode", true);
        bundle.putBoolean("com.google.android.gms.signin.internal.forceCodeForRefreshToken", false);
        bundle.putString("com.google.android.gms.signin.internal.hostedDomain", null);
        bundle.putString("com.google.android.gms.signin.internal.logSessionId", null);
        bundle.putBoolean("com.google.android.gms.signin.internal.waitForAccessTokenRefresh", false);
        return new C1fl(context, bundle, looper, c0x3, c0x4, c1fk);
    }
}
