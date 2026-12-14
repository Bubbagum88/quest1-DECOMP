package com.oculus.common.securityutil;

import android.content.ComponentName;
import android.content.pm.PackageManager;
import androidx.annotation.Nullable;
import com.oculus.common.securityutil.SigCertVerifier;
import java.util.Collections;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class PanelVerifier {
    public static final String TAG = "PanelVerifier";
    public static final String TRUSTED_VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";
    public final boolean mAreDebugSignaturesEnabled;
    public final SigCertVerifier mTrustedFirstPartyCertVerifier;

    public boolean areDebugSignaturesEnabled() {
        return this.mAreDebugSignaturesEnabled;
    }

    public PanelVerifier(PackageManager packageManager, boolean z) {
        HashSet A0q = AnonymousClass001.A0q();
        A0q.addAll(TrustedSignatureFingerprints.RELEASE_SIGNATURES);
        if (z) {
            A0q.addAll(TrustedSignatureFingerprints.DEBUG_SIGNATURES);
        }
        this.mTrustedFirstPartyCertVerifier = new SigCertVerifier(packageManager, A0q);
        this.mAreDebugSignaturesEnabled = z;
    }

    public SigCertVerifier.SigCertInfo checkApkSignature(String str) {
        ComponentName unflattenFromString = ComponentName.unflattenFromString(str);
        if (unflattenFromString != null) {
            str = unflattenFromString.getPackageName();
        }
        HashSet A0q = AnonymousClass001.A0q();
        A0q.add(str);
        return this.mTrustedFirstPartyCertVerifier.checkSigCertInto(A0q);
    }

    @Nullable
    public String verifyVrShellUID(int i) {
        Object[] objArr;
        String str;
        System.nanoTime();
        SigCertVerifier sigCertVerifier = this.mTrustedFirstPartyCertVerifier;
        SigCertVerifier.SigCertInfo checkSigCertInto = sigCertVerifier.checkSigCertInto(sigCertVerifier.getUidPackageNames(i));
        System.nanoTime();
        Locale locale = Locale.ROOT;
        Set<String> set = checkSigCertInto.mPackageNames;
        if (!set.contains("com.oculus.vrshell")) {
            objArr = new Object[]{"com.oculus.vrshell", Collections.min(set)};
            str = "Expected connection to APK %s and got %s instead; failing authentication.";
        } else {
            if (checkSigCertInto.mIsTrusted) {
                return null;
            }
            objArr = new Object[]{"com.oculus.vrshell"};
            str = "Expected %s APK to be signed with trusted certificate; failing authentication.";
        }
        return String.format(locale, str, objArr);
    }

    public SigCertVerifier.SigCertInfo checkApkSignature(int i) {
        SigCertVerifier sigCertVerifier = this.mTrustedFirstPartyCertVerifier;
        return sigCertVerifier.checkSigCertInto(sigCertVerifier.getUidPackageNames(i));
    }
}
