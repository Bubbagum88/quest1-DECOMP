package com.oculus.panellib;

import android.content.Context;
import android.content.pm.Signature;
import com.oculus.panellib.SigCertVerifier;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class PanelVerifier {
    public static final String OCULUS_VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";
    private final boolean mAreDebugSignaturesEnabled;
    private final SigCertVerifier mTrustedFirstPartyCertVerifier;

    private Map<Signature, Set<String>> getTrustedSignatures(boolean z) {
        Set singleton = Collections.singleton("com.oculus.vrshell");
        HashMap hashMap = new HashMap();
        hashMap.put(TrustedCertificates.OCULUS_APPS_SIGNATURE, singleton);
        if (z) {
            hashMap.put(TrustedCertificates.FBANDROID_DEV_SIGNATURE, singleton);
        }
        return Collections.unmodifiableMap(hashMap);
    }

    public PanelVerifier(Context context, boolean z) {
        this.mTrustedFirstPartyCertVerifier = new SigCertVerifier(getTrustedSignatures(z), context);
        this.mAreDebugSignaturesEnabled = z;
    }

    public boolean areDebugSignaturesEnabled() {
        return this.mAreDebugSignaturesEnabled;
    }

    public SigCertVerifier.SigCertInfo checkApkSignature(int i) {
        return this.mTrustedFirstPartyCertVerifier.checkSigCertInfo(i);
    }
}
