package com.oculus.common.securityutil;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Log;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public class SigCertVerifier {
    public final PackageManager mPackageManager;
    public final Set<TrustedSignatureFingerprint> mTrustedFingerprints;

    public static class SigCertInfo {
        public final TrustedSignatureFingerprint mFingerprint;
        public final boolean mIsTrusted;
        public final Set<String> mPackageNames;
        public final Signature mSignature;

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
            StringBuilder A0j = AnonymousClass001.A0j("SigCertInfo(");
            A0j.append("isTrusted=");
            A0j.append(this.mIsTrusted);
            A0j.append(", packageNames=[");
            A0j.append(SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0.m(",", this.mPackageNames));
            A0j.append("]");
            A0j.append(", fingerprint sha1=");
            TrustedSignatureFingerprint trustedSignatureFingerprint = this.mFingerprint;
            A0j.append(trustedSignatureFingerprint.sha1Fingerprint);
            A0j.append(", fingerprint sha256=");
            A0j.append(trustedSignatureFingerprint.sha256Fingerprint);
            A0j.append(", signature=");
            A0j.append(this.mSignature.toCharsString());
            return AnonymousClass001.A0Z(")", A0j);
        }

        public SigCertInfo(boolean z, Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set<String> set) {
            this.mIsTrusted = z;
            this.mSignature = signature;
            this.mPackageNames = Collections.unmodifiableSet(set);
            this.mFingerprint = trustedSignatureFingerprint;
        }
    }

    public SigCertVerifier(PackageManager packageManager, Set<TrustedSignatureFingerprint> set) {
        this.mTrustedFingerprints = set;
        this.mPackageManager = packageManager;
    }

    public SigCertInfo checkSigCertInfo(int i) {
        return checkSigCertInto(getUidPackageNames(i));
    }

    public SigCertInfo checkSigCertInto(Set<String> set) {
        Signature uidSignature = getUidSignature(set);
        TrustedSignatureFingerprint fromSignature = TrustedSignatureFingerprint.fromSignature(uidSignature);
        return this.mTrustedFingerprints.contains(fromSignature) ? SigCertInfo.createTrusted(uidSignature, fromSignature, set) : SigCertInfo.createUntrusted(uidSignature, fromSignature, set);
    }

    public Set<String> getUidPackageNames(int i) {
        HashSet A0q = AnonymousClass001.A0q();
        String[] packagesForUid = this.mPackageManager.getPackagesForUid(i);
        if (packagesForUid == null) {
            Log.e(PanelVerifier.TAG, String.format("getUidPackageNames(%d): no packages associated with uid", AnonymousClass001.A1a(i)));
        } else {
            A0q.addAll(Arrays.asList(packagesForUid));
        }
        return Collections.unmodifiableSet(A0q);
    }

    public Signature getUidSignature(Set<String> set) {
        int length;
        Iterator<String> it = set.iterator();
        Signature signature = null;
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            try {
                PackageInfo packageInfo = this.mPackageManager.getPackageInfo(A0d, 64);
                String str = packageInfo.packageName;
                if (!A0d.equals(str)) {
                    throw new SecurityException(C03K.A0E("Package name mismatch: expected=", A0d, ", was=", str));
                }
                Signature[] signatureArr = packageInfo.signatures;
                if (signatureArr == null || (length = signatureArr.length) == 0) {
                    throw new SecurityException(C03K.A05("Signatures are missing: ", A0d));
                }
                if (length > 1) {
                    throw new SecurityException(C03K.A05("Multiple signatures not supported: ", A0d));
                }
                Signature signature2 = signatureArr[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    throw new SecurityException(AnonymousClass001.A0Z(" has inconsistent signatures across packages.", AnonymousClass001.A0h(set, "Uid ")));
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException(C03K.A05("Name not found: ", A0d));
            }
        }
        if (signature != null) {
            return signature;
        }
        throw new SecurityException("No uid signature.");
    }
}
