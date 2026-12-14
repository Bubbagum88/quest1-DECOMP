package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.security.keystore.KeyGenParameterSpec;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.ProviderException;
import java.util.Arrays;
import javax.crypto.KeyGenerator;

/* renamed from: X.1EZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EZ {
    public static final SharedPreferences A00(Context context, String str) {
        String A0J;
        String str2;
        String[] blockModes;
        C15741Ea A01;
        C15741Ea A012;
        C0U5.A04(context, 0);
        C0U5.A04(str, 1);
        KeyGenParameterSpec build = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(AbstractC06960gs.FLAG_TMP_DETACHED).build();
        C0U5.A01(build);
        context.getApplicationContext();
        if (!"_androidx_security_master_key_".equals(build.getKeystoreAlias())) {
            A0J = C000200j.A0J("KeyGenParamSpec's key alias does not match provided alias (", "_androidx_security_master_key_", " vs ", build.getKeystoreAlias());
        } else if (build.getKeySize() == 256) {
            if (!Arrays.equals(build.getBlockModes(), new String[]{"GCM"})) {
                str2 = "invalid block mode, want GCM got ";
                blockModes = build.getBlockModes();
            } else if (build.getPurposes() != 3) {
                A0J = C000200j.A0C("invalid purposes mode, want PURPOSE_ENCRYPT | PURPOSE_DECRYPT got ", build.getPurposes());
            } else if (!Arrays.equals(build.getEncryptionPaddings(), new String[]{"NoPadding"})) {
                str2 = "invalid padding mode, want NoPadding got ";
                blockModes = build.getEncryptionPaddings();
            } else if (!build.isUserAuthenticationRequired() || build.getUserAuthenticationValidityDurationSeconds() >= 1) {
                String keystoreAlias = build.getKeystoreAlias();
                KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                keyStore.load(null);
                if (!keyStore.containsAlias(keystoreAlias)) {
                    try {
                        KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                        keyGenerator.init(build);
                        keyGenerator.generateKey();
                    } catch (ProviderException e) {
                        throw new GeneralSecurityException(e.getMessage(), e);
                    }
                }
                String keystoreAlias2 = build.getKeystoreAlias();
                C1EX c1ex = C1EX.AES256_SIV;
                C1EY c1ey = C1EY.AES256_GCM;
                C15781Ee.A02(new C16161Ft());
                C15781Ee.A03(new C1FS());
                C1FY.A00();
                Context applicationContext = context.getApplicationContext();
                C15761Ec c15761Ec = new C15761Ec();
                c15761Ec.A01 = c1ex.getKeyTemplate();
                if (applicationContext != null) {
                    c15761Ec.A03 = new C1CP(applicationContext, "__androidx_security_crypto_encrypted_prefs_key_keyset__", str);
                    c15761Ec.A04 = new C1CQ(applicationContext, "__androidx_security_crypto_encrypted_prefs_key_keyset__", str);
                    String A0E = C000200j.A0E("android-keystore://", keystoreAlias2);
                    if (A0E.startsWith("android-keystore://")) {
                        c15761Ec.A05 = A0E;
                        synchronized (c15761Ec) {
                            if (c15761Ec.A05 != null) {
                                c15761Ec.A00 = C15761Ec.A00(c15761Ec);
                            }
                            A01 = C15761Ec.A01(c15761Ec);
                            c15761Ec.A02 = A01;
                        }
                        C15771Ed A013 = A01.A01();
                        C15761Ec c15761Ec2 = new C15761Ec();
                        c15761Ec2.A01 = c1ey.getKeyTemplate();
                        c15761Ec2.A03 = new C1CP(applicationContext, "__androidx_security_crypto_encrypted_prefs_value_keyset__", str);
                        c15761Ec2.A04 = new C1CQ(applicationContext, "__androidx_security_crypto_encrypted_prefs_value_keyset__", str);
                        String A0E2 = C000200j.A0E("android-keystore://", keystoreAlias2);
                        if (A0E2.startsWith("android-keystore://")) {
                            c15761Ec2.A05 = A0E2;
                            synchronized (c15761Ec2) {
                                if (c15761Ec2.A05 != null) {
                                    c15761Ec2.A00 = C15761Ec.A00(c15761Ec2);
                                }
                                A012 = C15761Ec.A01(c15761Ec2);
                                c15761Ec2.A02 = A012;
                            }
                            C15771Ed A014 = A012.A01();
                            InterfaceC15921Es interfaceC15921Es = (InterfaceC15921Es) A013.A00(InterfaceC15921Es.class);
                            return new C1CO(applicationContext.getSharedPreferences(str, 0), (InterfaceC15911Er) A014.A00(InterfaceC15911Er.class), interfaceC15921Es, str);
                        }
                    }
                    A0J = "key URI must start with android-keystore://";
                } else {
                    A0J = "need an Android context";
                }
            } else {
                A0J = "per-operation authentication is not supported (UserAuthenticationValidityDurationSeconds must be >0)";
            }
            A0J = C000200j.A0E(str2, Arrays.toString(blockModes));
        } else {
            A0J = C000200j.A07(build.getKeySize(), "invalid key size, want 256 bits got ", " bits");
        }
        throw AnonymousClass000.A0E(A0J);
    }
}
