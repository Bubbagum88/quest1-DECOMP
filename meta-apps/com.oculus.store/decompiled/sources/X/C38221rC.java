package X;

import java.security.KeyFactory;
import java.security.Provider;

/* renamed from: X.1rC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38221rC implements InterfaceC38271rH<KeyFactory> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ KeyFactory A7i(String algorithm, Provider provider) {
        return provider == null ? KeyFactory.getInstance(algorithm) : KeyFactory.getInstance(algorithm, provider);
    }
}
