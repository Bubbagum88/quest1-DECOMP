package com.facebook.rsys.crypto.gen;

import X.AnonymousClass000;
import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import java.util.Arrays;

/* loaded from: classes.dex */
public class CryptoParticipantIdentity {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fN
    };
    public static long sMcfTypeId;
    public final boolean isNewIdentityKey;
    public final String participantId;
    public final byte[] publicIdentityKey;

    public static native CryptoParticipantIdentity createFromMcfType(McfReference mcfReference);

    public static native long nativeGetMcfTypeId();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof CryptoParticipantIdentity)) {
            return false;
        }
        CryptoParticipantIdentity cryptoParticipantIdentity = (CryptoParticipantIdentity) obj;
        return this.participantId.equals(cryptoParticipantIdentity.participantId) && Arrays.equals(this.publicIdentityKey, cryptoParticipantIdentity.publicIdentityKey) && this.isNewIdentityKey == cryptoParticipantIdentity.isNewIdentityKey;
    }

    public static long getMcfTypeId() {
        long j = sMcfTypeId;
        if (j != 0) {
            return j;
        }
        long nativeGetMcfTypeId = nativeGetMcfTypeId();
        sMcfTypeId = nativeGetMcfTypeId;
        return nativeGetMcfTypeId;
    }

    public int hashCode() {
        return ((((527 + this.participantId.hashCode()) * 31) + Arrays.hashCode(this.publicIdentityKey)) * 31) + (this.isNewIdentityKey ? 1 : 0);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("CryptoParticipantIdentity{participantId=");
        A0o.append(this.participantId);
        A0o.append(",publicIdentityKey=");
        A0o.append(this.publicIdentityKey);
        A0o.append(",isNewIdentityKey=");
        A0o.append(this.isNewIdentityKey);
        return AnonymousClass000.A0k("}", A0o);
    }

    public CryptoParticipantIdentity(String str, byte[] bArr, boolean z) {
        if (str == null || bArr == null || Boolean.valueOf(z) == null) {
            throw null;
        }
        this.participantId = str;
        this.publicIdentityKey = bArr;
        this.isNewIdentityKey = z;
    }
}
