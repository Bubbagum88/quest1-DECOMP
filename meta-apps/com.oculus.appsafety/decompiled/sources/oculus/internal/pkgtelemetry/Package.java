package oculus.internal.pkgtelemetry;

import android.os.PersistableBundle;
import com.google.gson.ExclusionStrategy;
import com.google.gson.FieldAttributes;
import com.google.gson.Gson;
import com.oculus.os.PackageMetadata;
import java.security.cert.X509Certificate;
import java.util.List;
import java.util.Objects;
import oculus.internal.gson.Base64EncodedData;
import oculus.internal.pkgtelemetry.PackageMetadataCollector;

/* loaded from: classes.dex */
public final class Package {
    public final List<PackageMetadataCollector.CollectionError> errors;
    public final int installFlags;
    public final PackageMetadata packageMetadata;

    public static final class Builder {
        private String packageIdentifier = null;
        private byte[] packageHash = null;
        private PackageMetadata.Signature[] signatures = null;
        private byte[] androidManifest = null;
        private byte[] packageManifest = null;
        private String installerPackage = null;
        private long firstInstallTime = 0;
        private long lastUpdateTime = 0;
        private int installFlags = 0;
        private PackageMetadata.SourceStampDisposition sourceStampDisposition = null;
        private List<PackageMetadataCollector.CollectionError> errors = null;

        public Builder setPackageIdentifier(String str) {
            this.packageIdentifier = str;
            return this;
        }

        public Builder setSignatures(PackageMetadata.Signature[] signatureArr) {
            this.signatures = signatureArr;
            return this;
        }

        public Builder setAndroidManifest(byte[] bArr) {
            this.androidManifest = bArr;
            return this;
        }

        public Builder setPackageManifest(byte[] bArr) {
            this.packageManifest = bArr;
            return this;
        }

        public Builder setInstallerPackage(String str) {
            this.installerPackage = str;
            return this;
        }

        public Builder setFirstInstallTime(long j) {
            this.firstInstallTime = j;
            return this;
        }

        public Builder setLastUpdateTime(long j) {
            this.lastUpdateTime = j;
            return this;
        }

        public Builder setInstallFlags(int i) {
            this.installFlags = i;
            return this;
        }

        public Builder setSourceStampDisposition(PackageMetadata.SourceStampDisposition sourceStampDisposition) {
            this.sourceStampDisposition = sourceStampDisposition;
            return this;
        }

        public Builder setErrors(List<PackageMetadataCollector.CollectionError> list) {
            this.errors = list;
            return this;
        }

        public Package build() {
            return new Package(new PackageMetadata.Builder().setPackageIdentifier(this.packageIdentifier).setPackageHash(this.packageHash).setSignatures(this.signatures).setAndroidManifest(this.androidManifest).setPackageManifest(this.packageManifest).setInstallerPackage(this.installerPackage).setFirstInstallTime(this.firstInstallTime).setLastUpdateTime(this.lastUpdateTime).setSourceStampDisposition(this.sourceStampDisposition).build(), this.installFlags, this.errors);
        }
    }

    Package(PackageMetadata packageMetadata, int i, List<PackageMetadataCollector.CollectionError> list) {
        this.packageMetadata = packageMetadata;
        this.installFlags = i;
        this.errors = list;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Package)) {
            return false;
        }
        Package r5 = (Package) obj;
        return Objects.equals(this.packageMetadata, r5.packageMetadata) && this.installFlags == r5.installFlags && Objects.equals(this.errors, r5.errors);
    }

    public int hashCode() {
        return Objects.hash(this.packageMetadata.packageIdentifier);
    }

    public PackageMetadata getPackageMetadata() {
        return this.packageMetadata;
    }

    public String getPackageIdentifier() {
        return this.packageMetadata.packageIdentifier;
    }

    public byte[] getPackageHash() {
        return this.packageMetadata.packageHash;
    }

    public PackageMetadata.Signature[] getSignatures() {
        return this.packageMetadata.signatures;
    }

    public byte[] getAndroidManifest() {
        return this.packageMetadata.androidManifest;
    }

    public byte[] getPackageManifest() {
        return this.packageMetadata.packageManifest;
    }

    public String getInstallerPackage() {
        return this.packageMetadata.installerPackage;
    }

    public long getFirstInstallTime() {
        return this.packageMetadata.firstInstallTime;
    }

    public long getLastUpdateTime() {
        return this.packageMetadata.lastUpdateTime;
    }

    public List<PackageMetadataCollector.CollectionError> getErrors() {
        return this.errors;
    }

    public void toTelemetryExtras(PersistableBundle persistableBundle, byte[] bArr, byte[] bArr2) {
        Gson buildGson = buildGson();
        persistableBundle.putString("package_id", getPackageIdentifier());
        persistableBundle.putString("package_hash", buildGson.toJson(getPackageHash()));
        if (bArr != null) {
            persistableBundle.putString("package_android_manifest_hash", Base64EncodedData.getEncodedString(bArr));
        } else {
            persistableBundle.putString("package_android_manifest", buildGson.toJson(getAndroidManifest()));
        }
        if (bArr2 != null) {
            persistableBundle.putString("package_manifest_hash", Base64EncodedData.getEncodedString(bArr2));
        } else {
            String json = buildGson.toJson(getPackageManifest());
            int length = json.length();
            if (length > 100000) {
                json = "TOO_LONG";
            }
            persistableBundle.putString("package_manifest", json);
            persistableBundle.putInt("package_manifest_length", length);
        }
        persistableBundle.putString("installer_package", getInstallerPackage());
        persistableBundle.putLong("first_install_time", getFirstInstallTime() / 1000);
        persistableBundle.putLong("last_update_time", getLastUpdateTime() / 1000);
        persistableBundle.putString("errors", buildGson.toJson(getErrors()));
        persistableBundle.putString("package_signatures", buildGson.toJson(getSignatures()));
        persistableBundle.putBoolean("replace_existing", (this.installFlags & 2) != 0);
        persistableBundle.putBoolean("allow_test", (this.installFlags & 4) != 0);
        persistableBundle.putBoolean("install_internal", (this.installFlags & 16) != 0);
        persistableBundle.putBoolean("install_from_adb", (this.installFlags & 32) != 0);
        persistableBundle.putBoolean("install_all_user", (this.installFlags & 64) != 0);
        persistableBundle.putBoolean("allow_downgrade", (this.installFlags & 1048576) != 0);
        persistableBundle.putBoolean("grant_runtime_permissions", (this.installFlags & 256) != 0);
        persistableBundle.putBoolean("force_volume_uuid", (this.installFlags & 512) != 0);
        persistableBundle.putBoolean("force_permission_prompt", (this.installFlags & 1024) != 0);
        persistableBundle.putBoolean("install_dont_kill_app", (this.installFlags & 4096) != 0);
        PackageMetadata.SourceStampDisposition sourceStampDisposition = this.packageMetadata.sourceStampDisposition;
        if (sourceStampDisposition != null) {
            persistableBundle.putInt("source_stamp_disposition", sourceStampDisposition.value);
        } else {
            persistableBundle.putInt("source_stamp_disposition", PackageMetadata.SourceStampDisposition.NOT_TESTED.value);
        }
    }

    static Gson buildGson() {
        com.google.gson.GsonBuilder builder = GsonBuilder.builder();
        builder.setExclusionStrategies(new ExclusionStrategy() { // from class: oculus.internal.pkgtelemetry.Package.1
            @Override // com.google.gson.ExclusionStrategy
            public boolean shouldSkipClass(Class<?> cls) {
                return X509Certificate.class.equals(cls);
            }

            @Override // com.google.gson.ExclusionStrategy
            public boolean shouldSkipField(FieldAttributes fieldAttributes) {
                return X509Certificate.class.equals(fieldAttributes.getDeclaredClass());
            }
        });
        return builder.create();
    }
}
