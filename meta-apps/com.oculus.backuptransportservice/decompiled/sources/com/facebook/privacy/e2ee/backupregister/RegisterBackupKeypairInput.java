package com.facebook.privacy.e2ee.backupregister;

import com.facebook.privacy.aptcrypto.PKEVersion;

/* loaded from: classes.dex */
public class RegisterBackupKeypairInput extends RegisterBackupSecretInput {
    private final PKEVersion mPkeVersion;

    public RegisterBackupKeypairInput(String str, String str2, String str3, String str4) {
        this(str, str2, str3, (byte) 0, str4);
    }

    public RegisterBackupKeypairInput(String str, String str2, String str3) {
        this(str, str2, str3, (byte) 0, (String) null);
    }

    public RegisterBackupKeypairInput(String str, String str2, String str3, byte b, String str4) {
        this(str, str2, str3, PKEVersion.LIBSODIUM_CRYPTO_BOX, b, str4);
    }

    public RegisterBackupKeypairInput(String str, String str2, String str3, byte b) {
        this(str, str2, str3, PKEVersion.LIBSODIUM_CRYPTO_BOX, b, null);
    }

    public RegisterBackupKeypairInput(String str, String str2, String str3, PKEVersion pKEVersion, byte b, String str4) {
        super(str, str2, str3, b, str4);
        this.mPkeVersion = pKEVersion;
    }

    public RegisterBackupKeypairInput(String str, String str2, String str3, PKEVersion pKEVersion, byte b) {
        super(str, str2, str3, b, null);
        this.mPkeVersion = pKEVersion;
    }

    public PKEVersion getPkeVersion() {
        return this.mPkeVersion;
    }
}
