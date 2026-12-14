package kotlin;

import java.security.GeneralSecurityException;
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
import kotlin.Iy;

/* loaded from: classes.dex */
public final class Iz<T_WRAPPER extends Iy<T_ENGINE>, T_ENGINE> {
    public static final Iz<C00657p, Cipher> A02;
    public static final Iz<C00647o, KeyAgreement> A03;
    public static final Iz<C00637n, KeyFactory> A04;
    public static final Iz<C00627m, KeyPairGenerator> A05;
    public static final Iz<C7l, Mac> A06;
    public static final Iz<C00617k, MessageDigest> A07;
    public static final Iz<C00607j, Signature> A08;
    public static final Logger A09 = AnonymousClass00.A0H(Iz.class);
    public static final List<Provider> A0A;
    public T_WRAPPER A00;
    public List<Provider> A01 = A0A;

    static {
        ArrayList arrayList;
        try {
            Class.forName("android.app.Application", false, null);
            String[] strArr = {"GmsCore_OpenSSL", "AndroidOpenSSL"};
            arrayList = new ArrayList();
            int i = 0;
            do {
                String str = strArr[i];
                Provider provider = Security.getProvider(str);
                if (provider != null) {
                    arrayList.add(provider);
                } else {
                    A09.info(String.format("Provider %s not available", str));
                }
                i++;
            } while (i < 2);
        } catch (Exception unused) {
            arrayList = new ArrayList();
        }
        A0A = arrayList;
        A02 = new Iz<>(new Iy<Cipher>() { // from class: X.7p
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ Cipher A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? Cipher.getInstance(str2) : Cipher.getInstance(str2, provider2);
            }
        });
        A06 = new Iz<>(new Iy<Mac>() { // from class: X.7l
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ Mac A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? Mac.getInstance(str2) : Mac.getInstance(str2, provider2);
            }
        });
        A08 = new Iz<>(new Iy<Signature>() { // from class: X.7j
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ Signature A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? Signature.getInstance(str2) : Signature.getInstance(str2, provider2);
            }
        });
        A07 = new Iz<>(new Iy<MessageDigest>() { // from class: X.7k
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ MessageDigest A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? MessageDigest.getInstance(str2) : MessageDigest.getInstance(str2, provider2);
            }
        });
        A03 = new Iz<>(new Iy<KeyAgreement>() { // from class: X.7o
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ KeyAgreement A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? KeyAgreement.getInstance(str2) : KeyAgreement.getInstance(str2, provider2);
            }
        });
        A05 = new Iz<>(new Iy<KeyPairGenerator>() { // from class: X.7m
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ KeyPairGenerator A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? KeyPairGenerator.getInstance(str2) : KeyPairGenerator.getInstance(str2, provider2);
            }
        });
        A04 = new Iz<>(new Iy<KeyFactory>() { // from class: X.7n
            @Override // kotlin.Iy
            public final /* bridge */ /* synthetic */ KeyFactory A10(String str2, Provider provider2) throws GeneralSecurityException {
                return provider2 == null ? KeyFactory.getInstance(str2) : KeyFactory.getInstance(str2, provider2);
            }
        });
    }

    public final T_ENGINE A00(String str) throws GeneralSecurityException {
        Iterator<Provider> it = this.A01.iterator();
        Exception exc = null;
        while (it.hasNext()) {
            try {
                return (T_ENGINE) this.A00.A10(str, it.next());
            } catch (Exception e) {
                if (exc == null) {
                    exc = e;
                }
            }
        }
        return (T_ENGINE) this.A00.A10(str, null);
    }

    public Iz(T_WRAPPER t_wrapper) {
        this.A00 = t_wrapper;
    }
}
