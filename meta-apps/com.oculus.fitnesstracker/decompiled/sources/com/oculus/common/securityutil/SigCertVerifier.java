package com.oculus.common.securityutil;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Log;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes2.dex */
public class SigCertVerifier {
    public final PackageManager mPackageManager;
    public final Set mTrustedFingerprints;

    public class SigCertInfo {
        public final TrustedSignatureFingerprint mFingerprint;
        public final boolean mIsTrusted;
        public final Set mPackageNames;
        public final Signature mSignature;

        public static SigCertInfo createTrusted(Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set set) {
            return new SigCertInfo(true, signature, trustedSignatureFingerprint, set);
        }

        public static SigCertInfo createUntrusted(Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set set) {
            return new SigCertInfo(false, signature, trustedSignatureFingerprint, set);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("SigCertInfo(");
            A0h.append("isTrusted=");
            A0h.append(this.mIsTrusted);
            A0h.append(", packageNames=[");
            A0h.append(SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0.m(",", this.mPackageNames));
            A0h.append("]");
            A0h.append(", fingerprint sha1=");
            TrustedSignatureFingerprint trustedSignatureFingerprint = this.mFingerprint;
            A0h.append(trustedSignatureFingerprint.sha1Fingerprint);
            A0h.append(", fingerprint sha256=");
            A0h.append(trustedSignatureFingerprint.sha256Fingerprint);
            A0h.append(", signature=");
            A0h.append(this.mSignature.toCharsString());
            return AnonymousClass000.A0P(")", A0h);
        }

        public SigCertInfo(boolean z, Signature signature, TrustedSignatureFingerprint trustedSignatureFingerprint, Set set) {
            this.mIsTrusted = z;
            this.mSignature = signature;
            this.mPackageNames = Collections.unmodifiableSet(set);
            this.mFingerprint = trustedSignatureFingerprint;
        }

        public final Set getPackageNames() {
            return this.mPackageNames;
        }

        public final boolean isTrusted() {
            return this.mIsTrusted;
        }
    }

    public SigCertVerifier(PackageManager packageManager, Set set) {
        this.mTrustedFingerprints = set;
        this.mPackageManager = packageManager;
    }

    public SigCertInfo checkSigCertInfo(int i) {
        return checkSigCertInto(getUidPackageNames(i));
    }

    public SigCertInfo checkSigCertInto(Set set) {
        Signature uidSignature = getUidSignature(set);
        TrustedSignatureFingerprint fromSignature = TrustedSignatureFingerprint.fromSignature(uidSignature);
        return this.mTrustedFingerprints.contains(fromSignature) ? SigCertInfo.createTrusted(uidSignature, fromSignature, set) : SigCertInfo.createUntrusted(uidSignature, fromSignature, set);
    }

    public Set getUidPackageNames(int i) {
        HashSet A0R = AnonymousClass001.A0R();
        String[] packagesForUid = this.mPackageManager.getPackagesForUid(i);
        if (packagesForUid == null) {
            Log.e(PanelVerifier.TAG, String.format("getUidPackageNames(%d): no packages associated with uid", AnonymousClass000.A1b(i)));
        } else {
            A0R.addAll(Arrays.asList(packagesForUid));
        }
        return Collections.unmodifiableSet(A0R);
    }

    public Signature getUidSignature(Set set) {
        int length;
        Iterator it = set.iterator();
        Signature signature = null;
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            try {
                PackageInfo packageInfo = this.mPackageManager.getPackageInfo(A0T, 64);
                String str = packageInfo.packageName;
                if (!A0T.equals(str)) {
                    throw new SecurityException(C000200j.A0J("Package name mismatch: expected=", A0T, ", was=", str));
                }
                Signature[] signatureArr = packageInfo.signatures;
                if (signatureArr == null || (length = signatureArr.length) == 0) {
                    throw new SecurityException(C000200j.A0E("Signatures are missing: ", A0T));
                }
                if (length > 1) {
                    throw new SecurityException(C000200j.A0E("Multiple signatures not supported: ", A0T));
                }
                Signature signature2 = signatureArr[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    StringBuilder A0h = AnonymousClass000.A0h("Uid ");
                    A0h.append(set);
                    throw new SecurityException(AnonymousClass000.A0P(" has inconsistent signatures across packages.", A0h));
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException(C000200j.A0E("Name not found: ", A0T));
            }
        }
        if (signature != null) {
            return signature;
        }
        throw new SecurityException("No uid signature.");
    }
}
