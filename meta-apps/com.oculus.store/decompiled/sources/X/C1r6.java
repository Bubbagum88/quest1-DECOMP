package X;

import java.security.MessageDigest;
import java.security.Provider;

/* renamed from: X.1r6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1r6 implements InterfaceC38271rH<MessageDigest> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ MessageDigest A7i(String algorithm, Provider provider) {
        return provider == null ? MessageDigest.getInstance(algorithm) : MessageDigest.getInstance(algorithm, provider);
    }
}
