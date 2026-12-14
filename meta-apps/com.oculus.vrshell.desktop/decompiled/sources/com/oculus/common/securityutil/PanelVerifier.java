package com.oculus.common.securityutil;

import android.content.pm.PackageManager;
import java.util.HashSet;

/* loaded from: classes.dex */
public class PanelVerifier {
    public static final String TAG = "PanelVerifier";
    public final boolean mAreDebugSignaturesEnabled;
    public final SigCertVerifier mTrustedFirstPartyCertVerifier;

    public PanelVerifier(PackageManager packageManager, boolean z) {
        HashSet hashSet = new HashSet();
        hashSet.addAll(TrustedSignatureFingerprints.RELEASE_SIGNATURES);
        if (z) {
            hashSet.addAll(TrustedSignatureFingerprints.DEBUG_SIGNATURES);
        }
        this.mTrustedFirstPartyCertVerifier = new SigCertVerifier(packageManager, hashSet);
        this.mAreDebugSignaturesEnabled = z;
    }
}
