package com.oculus.common.securityutil;

import android.content.ComponentName;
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
    public static final String TAG = "PanelVerifier";
    public static final String TRUSTED_VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";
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

    public boolean areDebugSignaturesEnabled() {
        return this.mAreDebugSignaturesEnabled;
    }

    public SigCertVerifier.SigCertInfo checkApkSignature(int i) {
        return this.mTrustedFirstPartyCertVerifier.checkSigCertInfo(i);
    }

    public SigCertVerifier.SigCertInfo checkApkSignature(String str) {
        ComponentName componentNameUnflattenFromString = ComponentName.unflattenFromString(str);
        if (componentNameUnflattenFromString != null) {
            str = componentNameUnflattenFromString.getPackageName();
        }
        HashSet hashSet = new HashSet();
        hashSet.add(str);
        return this.mTrustedFirstPartyCertVerifier.checkSigCertInto(hashSet);
    }

    @Nullable
    public String verifyVrShellUID(int i) {
        long jNanoTime = System.nanoTime();
        SigCertVerifier.SigCertInfo sigCertInfoCheckApkSignature = checkApkSignature(i);
        Log.i(TAG, String.format(Locale.ROOT, "verifyVrShellUID(Debug Signatures=%s, uid=%d) => apkSignatureResult=%s, time=%d ms", Boolean.toString(areDebugSignaturesEnabled()), Integer.valueOf(i), sigCertInfoCheckApkSignature, Long.valueOf((System.nanoTime() - jNanoTime) / 1000000)));
        Set<String> packageNames = sigCertInfoCheckApkSignature.getPackageNames();
        if (!packageNames.contains("com.oculus.vrshell")) {
            return String.format(Locale.ROOT, "Expected connection to APK %s and got %s instead; failing authentication.", "com.oculus.vrshell", Collections.min(packageNames));
        }
        if (sigCertInfoCheckApkSignature.isTrusted()) {
            return null;
        }
        return String.format(Locale.ROOT, "Expected %s APK to be signed with trusted certificate; failing authentication.", "com.oculus.vrshell");
    }
}
