package X;

import java.security.Provider;
import java.security.Signature;

/* renamed from: X.1r5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38181r5 implements InterfaceC38271rH<Signature> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ Signature A7i(String algorithm, Provider provider) {
        return provider == null ? Signature.getInstance(algorithm) : Signature.getInstance(algorithm, provider);
    }
}
