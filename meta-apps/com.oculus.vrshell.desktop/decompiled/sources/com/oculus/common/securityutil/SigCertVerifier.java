package com.oculus.common.securityutil;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import java.util.Collections;
import java.util.Set;

/* loaded from: classes.dex */
public final class SigCertVerifier {
    public final PackageManager mPackageManager;
    public final Set<TrustedSignatureFingerprint> mTrustedFingerprints;

    public SigCertVerifier(PackageManager packageManager, Set<TrustedSignatureFingerprint> set) {
        this.mTrustedFingerprints = set;
        this.mPackageManager = packageManager;
    }

    public final Signature getUidSignature(Set<String> set) {
        Signature signature = null;
        for (String str : set) {
            try {
                PackageInfo packageInfo = this.mPackageManager.getPackageInfo(str, 64);
                if (!str.equals(packageInfo.packageName)) {
                    throw new SecurityException("Package name mismatch: expected=" + str + ", was=" + packageInfo.packageName);
                }
                if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
                    throw new SecurityException("Signatures are missing: ".concat(str));
                }
                if (packageInfo.signatures.length > 1) {
                    throw new SecurityException("Multiple signatures not supported: ".concat(str));
                }
                Signature signature2 = packageInfo.signatures[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    throw new SecurityException("Uid " + set + " has inconsistent signatures across packages.");
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException("Name not found: ".concat(String.valueOf(str)));
            }
        }
        if (signature != null) {
            return signature;
        }
        throw new SecurityException("No uid signature.");
    }

    public static class SigCertInfo {
        private final TrustedSignatureFingerprint mFingerprint;
        public final boolean mIsTrusted;
        public final Set<String> mPackageNames;
        private final Signature mSignature;

        public SigCertInfo(boolean z, Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set<String> set) {
            this.mIsTrusted = z;
            this.mSignature = signature;
            this.mPackageNames = Collections.unmodifiableSet(set);
            this.mFingerprint = trustedSignatureFingerprint;
        }

        public final String toString() {
            return "SigCertInfo(isTrusted=" + this.mIsTrusted + ", packageNames=[" + String.join(",", this.mPackageNames) + "], fingerprint sha1=" + this.mFingerprint.sha1Fingerprint + ", fingerprint sha256=" + this.mFingerprint.sha256Fingerprint + ", signature=" + this.mSignature.toCharsString() + ")";
        }
    }
}
