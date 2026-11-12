package X;

import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.Signature;
import android.content.pm.SigningInfo;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0vb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19810vb {
    public final ApplicationInfo A00;
    public final String A01;
    public final String A02;
    public final PackageInfo A03;

    public C19810vb(PackageInfo packageInfo) {
        this.A03 = packageInfo;
        String str = packageInfo.packageName;
        this.A01 = str == null ? "" : str;
        String str2 = packageInfo.versionName;
        this.A02 = str2 == null ? "" : str2;
        this.A00 = packageInfo.applicationInfo;
    }

    public final C19800va A00() {
        PackageInfo packageInfo = this.A03;
        SigningInfo signingInfo = packageInfo.signingInfo;
        if (signingInfo == null) {
            Signature[] signatureArr = packageInfo.signatures;
            if (signatureArr == null) {
                return null;
            }
            List listA0D = AbstractC11420ej.A0D(Arrays.asList(signatureArr));
            if (listA0D.isEmpty()) {
                return null;
            }
            return new C19800va(listA0D, listA0D.size() > 1, false);
        }
        boolean zHasMultipleSigners = signingInfo.hasMultipleSigners();
        boolean zHasPastSigningCertificates = signingInfo.hasPastSigningCertificates();
        Signature[] apkContentsSigners = zHasMultipleSigners ? signingInfo.getApkContentsSigners() : signingInfo.getSigningCertificateHistory();
        if (apkContentsSigners == null) {
            return null;
        }
        List listA0D2 = AbstractC11420ej.A0D(Arrays.asList(apkContentsSigners));
        if (listA0D2.isEmpty()) {
            return null;
        }
        return new C19800va(listA0D2, zHasMultipleSigners, zHasPastSigningCertificates);
    }
}
