package X;

import android.security.keystore.KeyGenParameterSpec;

@Deprecated
/* renamed from: X.1Eb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15751Eb {
    public static final KeyGenParameterSpec A00 = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(AbstractC06960gs.FLAG_TMP_DETACHED).build();
}
