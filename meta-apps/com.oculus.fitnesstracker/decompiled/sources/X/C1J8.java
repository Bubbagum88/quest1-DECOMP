package X;

import java.security.KeyFactory;
import java.security.KeyPairGenerator;
import java.security.MessageDigest;
import java.security.Provider;
import java.security.Security;
import java.security.Signature;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.logging.Logger;
import javax.crypto.Cipher;
import javax.crypto.KeyAgreement;
import javax.crypto.Mac;

/* renamed from: X.1J8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1J8 {
    public static final C1J8 A02;
    public static final C1J8 A03;
    public static final C1J8 A04;
    public static final C1J8 A05;
    public static final C1J8 A06;
    public static final C1J8 A07;
    public static final C1J8 A08;
    public static final Logger A09 = C06920gn.A0b(C1J8.class);
    public static final List A0A;
    public C1KX A00;
    public List A01 = A0A;

    static {
        ArrayList A0i;
        try {
            Class.forName("android.app.Application", false, null);
            String[] strArr = {"GmsCore_OpenSSL", "AndroidOpenSSL"};
            A0i = AnonymousClass000.A0i();
            int i = 0;
            do {
                String str = strArr[i];
                Provider provider = Security.getProvider(str);
                if (provider != null) {
                    A0i.add(provider);
                } else {
                    A09.info(String.format("Provider %s not available", str));
                }
                i++;
            } while (i < 2);
        } catch (Exception unused) {
            A0i = AnonymousClass000.A0i();
        }
        A0A = A0i;
        A02 = new C1J8(new C1KX() { // from class: X.1K5
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? Cipher.getInstance(algorithm) : Cipher.getInstance(algorithm, provider2);
            }
        });
        A06 = new C1J8(new C1KX() { // from class: X.1K4
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? Mac.getInstance(algorithm) : Mac.getInstance(algorithm, provider2);
            }
        });
        A08 = new C1J8(new C1KX() { // from class: X.1KO
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? Signature.getInstance(algorithm) : Signature.getInstance(algorithm, provider2);
            }
        });
        A07 = new C1J8(new C1KX() { // from class: X.1K3
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? MessageDigest.getInstance(algorithm) : MessageDigest.getInstance(algorithm, provider2);
            }
        });
        A03 = new C1J8(new C1KX() { // from class: X.1KR
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? KeyAgreement.getInstance(algorithm) : KeyAgreement.getInstance(algorithm, provider2);
            }
        });
        A05 = new C1J8(new C1KX() { // from class: X.1KP
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? KeyPairGenerator.getInstance(algorithm) : KeyPairGenerator.getInstance(algorithm, provider2);
            }
        });
        A04 = new C1J8(new C1KX() { // from class: X.1KQ
            @Override // X.C1KX
            public final /* bridge */ /* synthetic */ Object A35(String algorithm, Provider provider2) {
                return provider2 == null ? KeyFactory.getInstance(algorithm) : KeyFactory.getInstance(algorithm, provider2);
            }
        });
    }

    public final Object A00(String algorithm) {
        Iterator it = this.A01.iterator();
        Exception exc = null;
        while (it.hasNext()) {
            try {
                return this.A00.A35(algorithm, (Provider) it.next());
            } catch (Exception e) {
                if (exc == null) {
                    exc = e;
                }
            }
        }
        return this.A00.A35(algorithm, null);
    }

    public C1J8(C1KX instanceBuilder) {
        this.A00 = instanceBuilder;
    }
}
