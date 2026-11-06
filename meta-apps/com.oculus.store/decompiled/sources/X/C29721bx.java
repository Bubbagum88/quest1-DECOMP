package X;

import android.content.Context;
import android.os.Build;
import android.security.keystore.KeyGenParameterSpec;
import java.io.IOException;
import java.math.BigInteger;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyPair;
import java.security.KeyPairGenerator;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.ProviderException;
import java.security.cert.CertificateException;
import java.security.spec.ECGenParameterSpec;
import java.util.Calendar;
import javax.security.auth.x500.X500Principal;

/* renamed from: X.1bx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29721bx {
    public final Context A00;
    public final KeyStore A01;

    public C29721bx(Context context) throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException {
        try {
            context.getMainExecutor().execute(new Runnable() { // from class: X.1dO
                public static final String __redex_internal_original_name = "Store$1";

                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        } catch (Exception unused) {
        }
        this.A00 = context;
        KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
        keyStore.load(null);
        this.A01 = keyStore;
    }

    public static void A00(KeyGenParameterSpec.Builder builder, C30201cn c30201cn) {
        if (c30201cn.A05) {
            builder.setUserAuthenticationParameters(300, 2);
        }
    }

    public final KeyPair A01(String str, boolean z) throws NoSuchAlgorithmException, NoSuchProviderException, InvalidAlgorithmParameterException {
        C1d7 c1d7 = new C1d7();
        c1d7.A00 = str;
        c1d7.A03 = z;
        Calendar calendar = Calendar.getInstance();
        Calendar calendar2 = Calendar.getInstance();
        calendar2.add(1, 20);
        if (c1d7.A01 == null) {
            c1d7.A01 = BigInteger.ONE;
        }
        if (c1d7.A02 == null) {
            c1d7.A02 = new X500Principal(AbstractC10410d4.A0O("CN=", c1d7.A00, " CA Certificate"));
        }
        String str2 = c1d7.A00;
        str2.getClass();
        C30201cn c30201cn = new C30201cn(str2, c1d7.A01, calendar.getTime(), calendar2.getTime(), c1d7.A02, c1d7.A03);
        KeyGenParameterSpec.Builder digests = new KeyGenParameterSpec.Builder(c30201cn.A00, 12).setKeySize(256).setCertificateSerialNumber(c30201cn.A01).setCertificateSubject(c30201cn.A04).setCertificateNotBefore(c30201cn.A03).setCertificateNotAfter(c30201cn.A02).setUserAuthenticationRequired(c30201cn.A05).setDigests("SHA-256");
        digests.setAlgorithmParameterSpec(new ECGenParameterSpec("secp256r1"));
        if (Build.VERSION.SDK_INT >= 30) {
            A00(digests, c30201cn);
        }
        KeyGenParameterSpec keyGenParameterSpecBuild = digests.build();
        KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance("EC", "AndroidKeyStore");
        keyPairGenerator.initialize(keyGenParameterSpecBuild);
        try {
            return keyPairGenerator.generateKeyPair();
        } catch (ProviderException e) {
            throw new InvalidAlgorithmParameterException("Android KeyStore failed to generate key pair", e);
        }
    }
}
