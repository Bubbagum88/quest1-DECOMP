package com.oculus.appsafety;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.os.PersistableBundle;
import android.util.Log;
import com.oculus.license.License;
import com.oculus.os.LicenseManager;
import com.oculus.os.PackageMetadata;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.File;
import java.io.IOException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.SignatureException;
import java.util.List;
import java.util.concurrent.Callable;
import oculus.internal.Gatekeeper;
import oculus.internal.license.ProvisionalLicenseFactory;
import oculus.internal.license.signing.KeyStoreLicenseSigner;
import oculus.internal.license.signing.LicenseSigner;
import oculus.internal.pkgtelemetry.Package;
import oculus.internal.pkgtelemetry.PackageMetadataCollector;

/* loaded from: classes.dex */
public final class PackageVerifier {
    private static final boolean DEBUG = false;
    private static final String LICENSE_MANAGER = "oculus.software.license_manager";
    private static final String TAG = "PackageVerifier";
    private static final String UNOFFICIAL_APPS = "oculus.software.unofficial_apps";
    private Handler mHandler;
    private LicenseSigner mLicenseSigner = KeyStoreLicenseSigner.create();
    private ProvisionalLicenseFactory mProvisionalLicenseFactory = ProvisionalLicenseFactory.create(this.mLicenseSigner);
    private LicenseManager mLicenseManager = LicenseManager.getInstance();

    public PackageVerifier(Handler handler) {
        this.mHandler = handler;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x013b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean verifyPackage(android.content.Context r7, android.net.Uri r8, java.lang.String r9, java.lang.String r10, java.util.Set<java.lang.String> r11, int r12) {
        /*
            Method dump skipped, instructions count: 342
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appsafety.PackageVerifier.verifyPackage(android.content.Context, android.net.Uri, java.lang.String, java.lang.String, java.util.Set, int):boolean");
    }

    public static class PackageTelemetrySender implements Callable<Void> {
        Context mContext;
        Package mPkg;
        long mProcessingTimeMs;

        public PackageTelemetrySender(Context context, Package r2, long j) {
            this.mContext = context;
            this.mPkg = r2;
            this.mProcessingTimeMs = j;
        }

        @Override // java.util.concurrent.Callable
        public Void call() {
            byte[] bArr;
            byte[] bArr2;
            PersistableBundle persistableBundle = new PersistableBundle();
            boolean isEnabled = new Gatekeeper("oculus_package_telemetry_use_parts_uploader").isEnabled();
            if (isEnabled) {
                try {
                    MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
                    byte[] digest = this.mPkg.getAndroidManifest() != null ? messageDigest.digest(this.mPkg.getAndroidManifest()) : null;
                    if (this.mPkg.getPackageManifest() != null) {
                        messageDigest.reset();
                        bArr = messageDigest.digest(this.mPkg.getPackageManifest());
                    } else {
                        bArr = null;
                    }
                    bArr2 = digest;
                } catch (NoSuchAlgorithmException unused) {
                    return null;
                }
            } else {
                bArr2 = null;
                bArr = null;
            }
            this.mPkg.toTelemetryExtras(persistableBundle, bArr2, bArr);
            if (persistableBundle.getLong("first_install_time") == 0) {
                persistableBundle.remove("first_install_time");
            }
            if (persistableBundle.getLong("last_update_time") == 0) {
                persistableBundle.remove("last_update_time");
            }
            persistableBundle.putLong("processing_time_ms", this.mProcessingTimeMs);
            UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(LoggingHelper.getPackageTelemetryEvent(PackageVerifier.TAG, persistableBundle), false);
            if (isEnabled) {
                PackagePartsUploadJobService.uploadTelemetryParts(this.mContext, new PackageTelemetry(this.mPkg, this.mProcessingTimeMs, bArr2, bArr));
            }
            return null;
        }
    }

    public static Package collectPackageTelemetry(Context context, File file, String str, int i, List<PackageMetadataCollector.CollectionError> list) {
        try {
            PackageMetadata createFromPackage = PackageMetadataCollector.createFromPackage(file, list);
            Package.Builder builder = new Package.Builder();
            builder.setPackageIdentifier(createFromPackage.packageIdentifier);
            builder.setAndroidManifest(createFromPackage.androidManifest);
            builder.setPackageManifest(createFromPackage.packageManifest);
            builder.setSignatures(createFromPackage.signatures);
            builder.setInstallerPackage(str);
            builder.setInstallFlags(i);
            builder.setSourceStampDisposition(createFromPackage.sourceStampDisposition);
            builder.setErrors(list);
            try {
                PackageInfo packageInfo = context.getPackageManager().getPackageInfo(createFromPackage.packageIdentifier, 0);
                builder.setFirstInstallTime(packageInfo.firstInstallTime);
                builder.setLastUpdateTime(packageInfo.lastUpdateTime);
            } catch (PackageManager.NameNotFoundException unused) {
                builder.setFirstInstallTime(System.currentTimeMillis());
            }
            return builder.build();
        } catch (Exception e) {
            Log.e(TAG, "Failed to parse APK", e);
            list.add(new PackageMetadataCollector.CollectionError("failed_to_parse_apk", e.getMessage()));
            Package.Builder builder2 = new Package.Builder();
            builder2.setPackageIdentifier("unknown");
            builder2.setErrors(list);
            return builder2.build();
        }
    }

    private License issueProvisionalLicense(PackageMetadata packageMetadata) throws IOException, SignatureException {
        byte[] generate = this.mProvisionalLicenseFactory.generate(packageMetadata, TAG);
        this.mLicenseManager.registerLicenseSigner(this.mLicenseSigner.getCertificate());
        return this.mLicenseManager.install(generate);
    }
}
