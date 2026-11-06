package X;

import java.security.Provider;
import javax.crypto.Cipher;

/* renamed from: X.1r4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38171r4 implements InterfaceC38271rH<Cipher> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ Cipher A7i(String algorithm, Provider provider) {
        return provider == null ? Cipher.getInstance(algorithm) : Cipher.getInstance(algorithm, provider);
    }
}
