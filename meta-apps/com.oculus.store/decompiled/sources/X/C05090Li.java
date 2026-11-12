package X;

import android.util.Log;
import java.util.UUID;

/* renamed from: X.0Li, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05090Li implements InterfaceC05100Lj {
    @Override // X.InterfaceC05100Lj
    public final C0RH A1P(UUID uuid) {
        InterfaceC05100Lj interfaceC05100Lj = C0RM.A03;
        AbstractC16150o7.A03(interfaceC05100Lj);
        C0RH c0rhA1P = interfaceC05100Lj.A1P(uuid);
        AbstractC16150o7.A03(c0rhA1P);
        if (!"L3".isEmpty()) {
            try {
                c0rhA1P.AML("securityLevel", "L3");
                return c0rhA1P;
            } catch (Exception e) {
                Log.w("HeroExoDrmProvider", AbstractC10410d4.A0G("Unable to set DRM security level ", "L3"), e);
            }
        }
        return c0rhA1P;
    }
}
