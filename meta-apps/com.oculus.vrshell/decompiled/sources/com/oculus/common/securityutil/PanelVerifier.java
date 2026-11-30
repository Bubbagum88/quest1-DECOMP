package com.oculus.common.securityutil;

import android.content.ComponentName;
import android.content.pm.PackageManager;
import com.oculus.common.securityutil.SigCertVerifier;
import java.util.HashSet;

/* loaded from: classes.dex */
public class PanelVerifier {
    public static final String TAG = "PanelVerifier";
    public final boolean mAreDebugSignaturesEnabled;
    private final SigCertVerifier mTrustedFirstPartyCertVerifier;

    public PanelVerifier(PackageManager packageManager, boolean z) {
        HashSet hashSet = new HashSet();
        hashSet.addAll(TrustedSignatureFingerprints.RELEASE_SIGNATURES);
        if (z) {
            hashSet.addAll(TrustedSignatureFingerprints.DEBUG_SIGNATURES);
        }
        this.mTrustedFirstPartyCertVerifier = new SigCertVerifier(packageManager, hashSet);
        this.mAreDebugSignaturesEnabled = z;
    }

    public final SigCertVerifier.SigCertInfo checkApkSignature(int i) {
        return this.mTrustedFirstPartyCertVerifier.checkSigCertInfo(i);
    }

    public final SigCertVerifier.SigCertInfo checkApkSignature(String str) {
        ComponentName componentNameUnflattenFromString = ComponentName.unflattenFromString(str);
        if (componentNameUnflattenFromString != null) {
            str = componentNameUnflattenFromString.getPackageName();
        }
        HashSet hashSet = new HashSet();
        hashSet.add(str);
        return this.mTrustedFirstPartyCertVerifier.checkSigCertInto(hashSet);
    }
}
