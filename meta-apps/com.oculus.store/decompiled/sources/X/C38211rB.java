package X;

import java.security.Provider;
import javax.crypto.Mac;

/* renamed from: X.1rB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38211rB implements InterfaceC38271rH<Mac> {
    @Override // X.InterfaceC38271rH
    public final /* bridge */ /* synthetic */ Mac A7i(String algorithm, Provider provider) {
        return provider == null ? Mac.getInstance(algorithm) : Mac.getInstance(algorithm, provider);
    }
}
