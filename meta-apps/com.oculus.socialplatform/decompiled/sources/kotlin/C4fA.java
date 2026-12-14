package kotlin;

import android.content.Context;
import android.os.Bundle;
import android.os.Looper;
import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.service.zai;
import com.google.android.gms.common.util.VisibleForTesting;
import kotlin.C4fI;

@VisibleForTesting
@KeepForSdk
/* renamed from: X.4fA, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4fA<T extends C4fI, O> extends C4fX<T, O> {
    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/os/Looper;LX/4ep;TO;LX/1Cg;LX/1Ch;)TT; */
    @NonNull
    @KeepForSdk
    @java.lang.Deprecated
    public final C4fI A00(@NonNull final Context context, @NonNull final Looper looper, @NonNull final C1Cg c1Cg, @NonNull final InterfaceC07331Ch interfaceC07331Ch, @NonNull final C4ep c4ep, @NonNull Object obj) {
        if (this instanceof C4eq) {
            throw null;
        }
        if (this instanceof C4em) {
            Integer num = c4ep.A00;
            Bundle A00 = AnonymousClass002.A00();
            A00.putParcelable("com.google.android.gms.signin.internal.clientRequestedAccount", null);
            if (num != null) {
                A00.putInt("com.google.android.gms.common.internal.ClientSettings.sessionId", num.intValue());
            }
            A00.putBoolean("com.google.android.gms.signin.internal.offlineAccessRequested", false);
            A00.putBoolean("com.google.android.gms.signin.internal.idTokenRequested", false);
            A00.putString("com.google.android.gms.signin.internal.serverClientId", null);
            A00.putBoolean("com.google.android.gms.signin.internal.usePromptModeForAuthCode", true);
            A00.putBoolean("com.google.android.gms.signin.internal.forceCodeForRefreshToken", false);
            A00.putString("com.google.android.gms.signin.internal.hostedDomain", null);
            A00.putString("com.google.android.gms.signin.internal.logSessionId", null);
            A00.putBoolean("com.google.android.gms.signin.internal.waitForAccessTokenRefresh", false);
            return new C4ei(context, A00, looper, c1Cg, interfaceC07331Ch, c4ep);
        }
        if (this instanceof C4el) {
            return new C4f6(context, looper, c1Cg, interfaceC07331Ch, c4ep) { // from class: X.4ek
                @Override // kotlin.C4ew, kotlin.C4fI
                public final int A3q() {
                    return 17895000;
                }
            };
        }
        if (this instanceof C4en) {
            final C4a1 c4a1 = (C4a1) obj;
            return new C4f6<zai>(context, looper, c1Cg, interfaceC07331Ch, c4ep, c4a1) { // from class: X.4ej
                public final C4a1 A00;

                @Override // kotlin.C4ew, kotlin.C4fI
                public final int A3q() {
                    return 203400000;
                }

                {
                    this.A00 = c4a1;
                }
            };
        }
        throw new UnsupportedOperationException("buildClient must be implemented");
    }
}
