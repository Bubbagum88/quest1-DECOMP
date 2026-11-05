package kotlin;

import java.security.NoSuchAlgorithmException;
import java.security.SecureRandom;
import javax.net.ssl.SSLException;

/* renamed from: X.0qW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08470qW {
    public SecureRandom A00;

    public C08470qW() throws C2SS {
        try {
            this.A00 = SecureRandom.getInstance("SHA1PRNG");
        } catch (NoSuchAlgorithmException unused) {
            throw new C2SS(new SSLException("SHA1PRNG algorithm not found."), (byte) 80);
        }
    }
}
