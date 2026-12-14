package kotlin;

import android.security.keystore.KeyGenParameterSpec;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.ProviderException;
import java.util.Arrays;
import javax.crypto.KeyGenerator;

@java.lang.Deprecated
/* loaded from: classes.dex */
public final class FR {

    @NonNull
    @RequiresApi(23)
    public static final KeyGenParameterSpec A00 = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(256).build();

    @NonNull
    @RequiresApi(23)
    public static String A00(@NonNull KeyGenParameterSpec keyGenParameterSpec) throws GeneralSecurityException, IOException {
        String A03;
        String str;
        String[] blockModes;
        if (keyGenParameterSpec.getKeySize() == 256) {
            if (!Arrays.equals(keyGenParameterSpec.getBlockModes(), new String[]{"GCM"})) {
                str = "invalid block mode, want GCM got ";
                blockModes = keyGenParameterSpec.getBlockModes();
            } else if (keyGenParameterSpec.getPurposes() != 3) {
                A03 = AnonymousClass08.A01("invalid purposes mode, want PURPOSE_ENCRYPT | PURPOSE_DECRYPT got ", keyGenParameterSpec.getPurposes());
            } else if (!Arrays.equals(keyGenParameterSpec.getEncryptionPaddings(), new String[]{"NoPadding"})) {
                str = "invalid padding mode, want NoPadding got ";
                blockModes = keyGenParameterSpec.getEncryptionPaddings();
            } else {
                if (!keyGenParameterSpec.isUserAuthenticationRequired() || keyGenParameterSpec.getUserAuthenticationValidityDurationSeconds() >= 1) {
                    String keystoreAlias = keyGenParameterSpec.getKeystoreAlias();
                    KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                    keyStore.load(null);
                    if (!keyStore.containsAlias(keystoreAlias)) {
                        try {
                            KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                            keyGenerator.init(keyGenParameterSpec);
                            keyGenerator.generateKey();
                        } catch (ProviderException e) {
                            throw new GeneralSecurityException(e.getMessage(), e);
                        }
                    }
                    return keyGenParameterSpec.getKeystoreAlias();
                }
                A03 = "per-operation authentication is not supported (UserAuthenticationValidityDurationSeconds must be >0)";
            }
            A03 = AnonymousClass00.A08(Arrays.toString(blockModes), AnonymousClass00.A0B(str));
        } else {
            A03 = AnonymousClass08.A03("invalid key size, want 256 bits got ", " bits", keyGenParameterSpec.getKeySize());
        }
        throw AnonymousClass00.A04(A03);
    }
}
