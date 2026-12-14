package com.facebook.rsys.crypto.gen;

import X.AnonymousClass000;
import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import java.util.Arrays;

/* loaded from: classes.dex */
public class ParticipantIdentityInfo {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fK
    };
    public static long sMcfTypeId;
    public final String participantId;
    public final byte[] publicIdentityKey;

    public static native ParticipantIdentityInfo createFromMcfType(McfReference mcfReference);

    public static native long nativeGetMcfTypeId();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof ParticipantIdentityInfo)) {
            return false;
        }
        ParticipantIdentityInfo participantIdentityInfo = (ParticipantIdentityInfo) obj;
        return this.participantId.equals(participantIdentityInfo.participantId) && Arrays.equals(this.publicIdentityKey, participantIdentityInfo.publicIdentityKey);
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
        return ((527 + this.participantId.hashCode()) * 31) + Arrays.hashCode(this.publicIdentityKey);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("ParticipantIdentityInfo{participantId=");
        A0o.append(this.participantId);
        A0o.append(",publicIdentityKey=");
        A0o.append(this.publicIdentityKey);
        return AnonymousClass000.A0k("}", A0o);
    }

    public ParticipantIdentityInfo(String str, byte[] bArr) {
        if (str == null || bArr == null) {
            throw null;
        }
        this.participantId = str;
        this.publicIdentityKey = bArr;
    }
}
