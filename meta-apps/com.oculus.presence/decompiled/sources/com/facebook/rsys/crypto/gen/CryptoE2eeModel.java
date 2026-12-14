package com.facebook.rsys.crypto.gen;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class CryptoE2eeModel {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fO
    };
    public static long sMcfTypeId;
    public final int mode;
    public final ArrayList participantIdentities;

    public static native CryptoE2eeModel createFromMcfType(McfReference mcfReference);

    public static native long nativeGetMcfTypeId();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof CryptoE2eeModel)) {
            return false;
        }
        CryptoE2eeModel cryptoE2eeModel = (CryptoE2eeModel) obj;
        return this.mode == cryptoE2eeModel.mode && this.participantIdentities.equals(cryptoE2eeModel.participantIdentities);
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
        return AnonymousClass002.A0C(this.participantIdentities, (527 + this.mode) * 31);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("CryptoE2eeModel{mode=");
        A0o.append(this.mode);
        A0o.append(",participantIdentities=");
        A0o.append(this.participantIdentities);
        return AnonymousClass000.A0k("}", A0o);
    }

    public CryptoE2eeModel(int i, ArrayList arrayList) {
        if (Integer.valueOf(i) == null || arrayList == null) {
            throw null;
        }
        this.mode = i;
        this.participantIdentities = arrayList;
    }
}
