package com.oculus.common.securityutil;

import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.securityutil.SigCertVerifier;
import java.util.Collections;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;

/* loaded from: classes.dex */
public class PanelVerifier {
    private static String TAG = "PanelVerifier";
    private final boolean mAreDebugSignaturesEnabled;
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

    @Nullable
    public final String verifyVrShellUID(int i) {
        long nanoTime = System.nanoTime();
        SigCertVerifier.SigCertInfo checkSigCertInfo = this.mTrustedFirstPartyCertVerifier.checkSigCertInfo(i);
        Log.i(TAG, String.format(Locale.ROOT, "verifyVrShellUID(Debug Signatures=%s, uid=%d) => apkSignatureResult=%s, time=%d ms", Boolean.toString(this.mAreDebugSignaturesEnabled), Integer.valueOf(i), checkSigCertInfo, Long.valueOf((System.nanoTime() - nanoTime) / 1000000)));
        Set<String> packageNames = checkSigCertInfo.getPackageNames();
        if (!packageNames.contains("com.oculus.vrshell")) {
            return String.format(Locale.ROOT, "Expected connection to APK %s and got %s instead; failing authentication.", "com.oculus.vrshell", Collections.min(packageNames));
        }
        if (checkSigCertInfo.isTrusted()) {
            return null;
        }
        return String.format(Locale.ROOT, "Expected %s APK to be signed with trusted certificate; failing authentication.", "com.oculus.vrshell");
    }
}
