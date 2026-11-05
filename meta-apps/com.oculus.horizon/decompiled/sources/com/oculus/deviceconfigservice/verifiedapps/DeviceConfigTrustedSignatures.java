package com.oculus.deviceconfigservice.verifiedapps;

import android.content.pm.Signature;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.signature.SignatureHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum DeviceConfigTrustedSignatures {
    FBANDROID_FIRST_PARTY_DEBUG_SIG(SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_FIRST_PARTY_PROD_SIG(SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG),
    OCULUS_FIRST_PARTY_PROD_SIG2(SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG2),
    OCULUS_TV_PROD_SIG(SignatureHelper.OCULUS_TV_PROD_SIG),
    BEAT_SABER_PROD_SIG(SignatureHelper.BEAT_SABER_PROD_RELEASE_SIGNATURE),
    ECHO_VR_PROD_SIG(SignatureHelper.ECHO_VR_PROD_RELEASE_SIGNATURE);

    public final Signature mSignature;

    DeviceConfigTrustedSignatures(Signature signature) {
        this.mSignature = signature;
    }

    public Signature getSignature() {
        return this.mSignature;
    }
}
