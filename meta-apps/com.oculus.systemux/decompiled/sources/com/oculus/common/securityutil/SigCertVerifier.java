package com.oculus.common.securityutil;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Log;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public class SigCertVerifier {
    private final PackageManager mPackageManager;
    private final Set<TrustedSignatureFingerprint> mTrustedFingerprints;

    public SigCertVerifier(PackageManager packageManager, Set<TrustedSignatureFingerprint> set) {
        this.mTrustedFingerprints = set;
        this.mPackageManager = packageManager;
    }

    public SigCertInfo checkSigCertInfo(int i) {
        return checkSigCertInto(getUidPackageNames(i));
    }

    public SigCertInfo checkSigCertInto(Set<String> set) throws PackageManager.NameNotFoundException {
        Signature uidSignature = getUidSignature(set);
        TrustedSignatureFingerprint trustedSignatureFingerprintFromSignature = TrustedSignatureFingerprint.fromSignature(uidSignature);
        if (this.mTrustedFingerprints.contains(trustedSignatureFingerprintFromSignature)) {
            return SigCertInfo.createTrusted(uidSignature, trustedSignatureFingerprintFromSignature, set);
        }
        return SigCertInfo.createUntrusted(uidSignature, trustedSignatureFingerprintFromSignature, set);
    }

    protected Set<String> getUidPackageNames(int i) {
        HashSet hashSet = new HashSet();
        String[] packagesForUid = this.mPackageManager.getPackagesForUid(i);
        if (packagesForUid == null) {
            Log.e("PanelVerifier", String.format("getUidPackageNames(%d): no packages associated with uid", Integer.valueOf(i)));
        } else {
            hashSet.addAll(Arrays.asList(packagesForUid));
        }
        return Collections.unmodifiableSet(hashSet);
    }

    protected Signature getUidSignature(Set<String> set) throws PackageManager.NameNotFoundException {
        Signature signature = null;
        for (String str : set) {
            try {
                PackageInfo packageInfo = this.mPackageManager.getPackageInfo(str, 64);
                if (!str.equals(packageInfo.packageName)) {
                    throw new SecurityException("Package name mismatch: expected=" + str + ", was=" + packageInfo.packageName);
                }
                if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
                    throw new SecurityException("Signatures are missing: " + str);
                }
                if (packageInfo.signatures.length > 1) {
                    throw new SecurityException("Multiple signatures not supported: " + str);
                }
                Signature signature2 = packageInfo.signatures[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    throw new SecurityException("Uid " + set + " has inconsistent signatures across packages.");
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException("Name not found: " + str);
            }
        }
        if (signature != null) {
            return signature;
        }
        throw new SecurityException("No uid signature.");
    }

    public static class SigCertInfo {
        private final TrustedSignatureFingerprint mFingerprint;
        private final boolean mIsTrusted;
        private final Set<String> mPackageNames;
        private final Signature mSignature;

        private SigCertInfo(boolean z, Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set<String> set) {
            this.mIsTrusted = z;
            this.mSignature = signature;
            this.mPackageNames = Collections.unmodifiableSet(set);
            this.mFingerprint = trustedSignatureFingerprint;
        }

        public static SigCertInfo createTrusted(Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set<String> set) {
            return new SigCertInfo(true, signature, trustedSignatureFingerprint, set);
        }

        public static SigCertInfo createUntrusted(Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set<String> set) {
            return new SigCertInfo(false, signature, trustedSignatureFingerprint, set);
        }

        public final Set<String> getPackageNames() {
            return this.mPackageNames;
        }

        public final boolean isTrusted() {
            return this.mIsTrusted;
        }

        public String toString() {
            return "SigCertInfo(isTrusted=" + this.mIsTrusted + ", packageNames=[" + String.join(",", this.mPackageNames) + "], fingerprint sha1=" + this.mFingerprint.getSHA1Fingerprint() + ", fingerprint sha256=" + this.mFingerprint.getSHA256Fingerprint() + ", signature=" + this.mSignature.toCharsString() + ")";
        }
    }
}
