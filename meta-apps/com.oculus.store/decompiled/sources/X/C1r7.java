package X;

import java.security.KeyPairGenerator;
import java.security.Provider;

/* renamed from: X.1r7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1r7 implements InterfaceC38271rH<KeyPairGenerator> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ KeyPairGenerator A7i(String algorithm, Provider provider) {
        return provider == null ? KeyPairGenerator.getInstance(algorithm) : KeyPairGenerator.getInstance(algorithm, provider);
    }
}
