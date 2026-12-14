package com.oculus.os;

import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import com.oculus.license.Category;
import com.oculus.license.EvaluationResult;
import com.oculus.license.License;
import com.oculus.license.UserAction;
import com.oculus.license.VerificationResult;
import java.io.IOException;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import oculus.internal.license.ILicenseManager;
import oculus.internal.license.LicenseCollection;

/* loaded from: classes.dex */
public class LicenseManager {
    private static final boolean DEBUG = false;
    public static final int SKIP_FAILURES = 1;
    private static final String TAG = "LicenseManager";
    private static LicenseManager sLicenseManager = null;
    private ILicenseManager mService = ILicenseManager.Stub.asInterface(ServiceManager.getService("LicenseManager"));

    public static synchronized LicenseManager getInstance() {
        LicenseManager licenseManager;
        synchronized (LicenseManager.class) {
            if (sLicenseManager == null) {
                try {
                    sLicenseManager = new LicenseManager();
                } catch (Exception e) {
                    Log.e("LicenseManager", "Error acquiring license manager service", e);
                    return null;
                }
            }
            licenseManager = sLicenseManager;
        }
        return licenseManager;
    }

    private LicenseManager() throws IOException {
        if (this.mService == null) {
            throw new IOException("Failed to acquire license manager service");
        }
    }

    public License[] install(List<byte[]> list) {
        return install(list, 0);
    }

    public License[] install(List<byte[]> list, int i) {
        try {
            return this.mService.installLicenses(new LicenseCollection(list), i);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "license install failed", e);
            return null;
        }
    }

    public License install(byte[] bArr) {
        try {
            return this.mService.installLicense(bArr);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "license install failed", e);
            return null;
        }
    }

    public VerificationResult verify(UserAction userAction, Set<String> set, PackageMetadata packageMetadata) {
        try {
            ArrayList arrayList = new ArrayList();
            if (set != null) {
                arrayList.addAll(set);
            }
            return this.mService.verifyActionAgainstPackageMetadata(userAction, arrayList, packageMetadata);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "could not verify user action", e);
            return VerificationResult.USER_ACTION_DENIED;
        }
    }

    public VerificationResult verify(UserAction userAction, Set<String> set, String str) {
        try {
            ArrayList arrayList = new ArrayList();
            if (set != null) {
                arrayList.addAll(set);
            }
            return this.mService.verifyActionAgainstPackageId(userAction, arrayList, str);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "could not verify user action", e);
            return VerificationResult.USER_ACTION_DENIED;
        }
    }

    public EvaluationResult evaluate(UserAction userAction, Set<String> set, PackageMetadata packageMetadata) throws RemoteException {
        ArrayList arrayList = new ArrayList();
        if (set != null) {
            arrayList.addAll(set);
        }
        return this.mService.evaluateActionAgainstPackageMetadata(userAction, arrayList, packageMetadata);
    }

    public EvaluationResult evaluate(UserAction userAction, Set<String> set, String str) throws RemoteException {
        ArrayList arrayList = new ArrayList();
        if (set != null) {
            arrayList.addAll(set);
        }
        return this.mService.evaluateActionAgainstPackageId(userAction, arrayList, str);
    }

    public boolean revoke(long[] jArr) {
        try {
            return this.mService.revokeLicenses(jArr);
        } catch (RemoteException e) {
            return false;
        }
    }

    public boolean revoke(long j) {
        return revoke(new long[]{j});
    }

    public boolean unrevoke(long[] jArr) {
        try {
            return this.mService.unrevokeLicenses(jArr);
        } catch (RemoteException e) {
            return false;
        }
    }

    public boolean unrevoke(long j) {
        return unrevoke(new long[]{j});
    }

    public License[] queryByCategoryAndSecurityPrincipals(Category category, Set<String> set) {
        try {
            ArrayList arrayList = new ArrayList();
            if (set != null) {
                arrayList.addAll(set);
            }
            return this.mService.queryByCategoryAndSecurityPrincipals(category, arrayList);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "failed to call queryByCategoryAndSecurityPrincipals", e);
            return null;
        }
    }

    public License[] queryLicenses(String str, String[] strArr, String str2) {
        try {
            return this.mService.queryLicenses(str, strArr, str2);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "failed to query license store", e);
            return null;
        }
    }

    public License[] queryByPackage(PackageMetadata packageMetadata) {
        try {
            return this.mService.queryByPackage(packageMetadata);
        } catch (RemoteException e) {
            Log.e("LicenseManager", "Failed to query license store", e);
            return null;
        }
    }

    public boolean registerLicenseSigner(Certificate certificate) {
        try {
            return this.mService.registerLicenseSigner(certificate.getEncoded());
        } catch (RemoteException | CertificateEncodingException e) {
            Log.e("LicenseManager", "failed to call registerLicenseSigner", e);
            return false;
        }
    }

    public boolean reset() {
        try {
            return this.mService.reset();
        } catch (RemoteException e) {
            Log.e("LicenseManager", "failed to reset LicenseManager", e);
            return false;
        }
    }

    public void restart() {
        try {
            this.mService.restart();
        } catch (RemoteException e) {
            Log.e("LicenseManager", "failed to restart LicenseManager", e);
        }
    }
}
