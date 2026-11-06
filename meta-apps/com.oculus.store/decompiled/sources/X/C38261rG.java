package X;

import java.security.Provider;
import javax.crypto.KeyAgreement;

/* renamed from: X.1rG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38261rG implements InterfaceC38271rH<KeyAgreement> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ KeyAgreement A7i(String algorithm, Provider provider) {
        return provider == null ? KeyAgreement.getInstance(algorithm) : KeyAgreement.getInstance(algorithm, provider);
    }
}
