package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.os.PackageMetadata;
import java.io.ByteArrayInputStream;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Objects;
import java.util.function.ToIntFunction;

/* loaded from: classes.dex */
public final class PackageMetadata implements Parcelable {
    public final byte[] androidManifest;
    public final long firstInstallTime;
    public final String installerPackage;
    public final long lastUpdateTime;
    public final byte[] packageHash;
    public final String packageIdentifier;
    public final byte[] packageManifest;
    public final Signature[] signatures;
    public final SourceStampDisposition sourceStampDisposition;
    private static int PACKAGE_HASH_PRESENT = 1;
    private static int SIGNATURES_PRESENT = 2;
    private static int ANDROID_MANIFEST_PRESENT = 4;
    private static int PACKAGE_MANIFEST_PRESENT = 8;
    private static int INSTALLER_PRESENT = 16;
    public static final Parcelable.Creator<PackageMetadata> CREATOR = new Parcelable.Creator<PackageMetadata>() { // from class: com.oculus.os.PackageMetadata.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PackageMetadata createFromParcel(Parcel parcel) {
            int readInt = parcel.readInt();
            Builder builder = new Builder();
            builder.setPackageIdentifier(parcel.readString());
            if ((PackageMetadata.PACKAGE_HASH_PRESENT & readInt) != 0) {
                builder.setPackageHash(parcel.createByteArray());
            }
            if ((PackageMetadata.SIGNATURES_PRESENT & readInt) != 0) {
                builder.setSignatures((Signature[]) parcel.createTypedArray(Signature.CREATOR));
            }
            if ((PackageMetadata.ANDROID_MANIFEST_PRESENT & readInt) != 0) {
                builder.setAndroidManifest(parcel.createByteArray());
            }
            if ((PackageMetadata.PACKAGE_MANIFEST_PRESENT & readInt) != 0) {
                builder.setPackageManifest(parcel.createByteArray());
            }
            if ((readInt & PackageMetadata.INSTALLER_PRESENT) != 0) {
                builder.setInstallerPackage(parcel.readString());
            }
            builder.setFirstInstallTime(parcel.readLong());
            builder.setLastUpdateTime(parcel.readLong());
            builder.setSourceStampDisposition((SourceStampDisposition) parcel.readSerializable());
            return builder.build();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PackageMetadata[] newArray(int i) {
            return new PackageMetadata[i];
        }
    };

    public enum SourceStampDisposition {
        NOT_TESTED(-3),
        NOT_SUPPORTED(-2),
        INVALID(-1),
        NOT_PRESENT(0),
        VERIFIED(1);

        public final int value;

        SourceStampDisposition(int i) {
            this.value = i;
        }

        public static SourceStampDisposition fromValue(int i) {
            if (i == -3) {
                return NOT_TESTED;
            }
            if (i == -2) {
                return NOT_SUPPORTED;
            }
            if (i == -1) {
                return INVALID;
            }
            if (i == 0) {
                return NOT_PRESENT;
            }
            if (i == 1) {
                return VERIFIED;
            }
            throw new IllegalArgumentException("Invalid disposition");
        }
    }

    public PackageMetadata(String str, byte[] bArr, Signature[] signatureArr, byte[] bArr2, byte[] bArr3, String str2, long j, long j2, SourceStampDisposition sourceStampDisposition) {
        this.packageIdentifier = str;
        this.packageHash = bArr;
        this.signatures = signatureArr;
        this.androidManifest = bArr2;
        this.packageManifest = bArr3;
        this.installerPackage = str2;
        this.firstInstallTime = j;
        this.lastUpdateTime = j2;
        this.sourceStampDisposition = sourceStampDisposition;
    }

    public int size() {
        String str = this.packageIdentifier;
        int length = (str != null ? str.length() : 0) + 1;
        byte[] bArr = this.packageHash;
        int length2 = length + (bArr != null ? bArr.length : 0);
        Signature[] signatureArr = this.signatures;
        int sum = length2 + (signatureArr != null ? Arrays.stream(signatureArr).mapToInt(new ToIntFunction() { // from class: com.oculus.os.-$$Lambda$dYc4o9aEzx0Ok_PivAlLlp1DhHA
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                return ((PackageMetadata.Signature) obj).size();
            }
        }).sum() : 0);
        byte[] bArr2 = this.androidManifest;
        int length3 = sum + (bArr2 != null ? bArr2.length : 0);
        byte[] bArr3 = this.packageManifest;
        int length4 = length3 + (bArr3 != null ? bArr3.length : 0);
        String str2 = this.installerPackage;
        return length4 + (str2 != null ? str2.length() : 0);
    }

    public static final class Builder {
        private byte[] androidManifest;
        private String installerPackage;
        private byte[] packageHash;
        private String packageIdentifier;
        private byte[] packageManifest;
        private Signature[] signatures;
        private long firstInstallTime = 0;
        private long lastUpdateTime = 0;
        private SourceStampDisposition sourceStampDisposition = SourceStampDisposition.NOT_TESTED;

        public Builder setPackageIdentifier(String str) {
            this.packageIdentifier = str;
            return this;
        }

        public Builder setPackageHash(byte[] bArr) {
            this.packageHash = bArr;
            return this;
        }

        public Builder setSignatures(Signature[] signatureArr) {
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

        public Builder setSourceStampDisposition(SourceStampDisposition sourceStampDisposition) {
            this.sourceStampDisposition = sourceStampDisposition;
            return this;
        }

        public PackageMetadata build() {
            return new PackageMetadata(this.packageIdentifier, this.packageHash, this.signatures, this.androidManifest, this.packageManifest, this.installerPackage, this.firstInstallTime, this.lastUpdateTime, this.sourceStampDisposition);
        }
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof PackageMetadata)) {
            return false;
        }
        PackageMetadata packageMetadata = (PackageMetadata) obj;
        return Objects.equals(this.packageIdentifier, packageMetadata.packageIdentifier) && Arrays.equals(this.packageHash, packageMetadata.packageHash) && Arrays.equals(this.signatures, packageMetadata.signatures) && Arrays.equals(this.androidManifest, packageMetadata.androidManifest) && Arrays.equals(this.packageManifest, packageMetadata.packageManifest) && Objects.equals(this.installerPackage, packageMetadata.installerPackage) && this.firstInstallTime == packageMetadata.firstInstallTime && this.lastUpdateTime == packageMetadata.lastUpdateTime && this.sourceStampDisposition == packageMetadata.sourceStampDisposition;
    }

    public int hashCode() {
        return Objects.hash(this.packageIdentifier);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt((this.packageHash != null ? PACKAGE_HASH_PRESENT : 0) | (this.signatures != null ? SIGNATURES_PRESENT : 0) | (this.androidManifest != null ? ANDROID_MANIFEST_PRESENT : 0) | (this.packageManifest != null ? PACKAGE_MANIFEST_PRESENT : 0) | (this.installerPackage != null ? INSTALLER_PRESENT : 0));
        parcel.writeString(this.packageIdentifier);
        byte[] bArr = this.packageHash;
        if (bArr != null) {
            parcel.writeByteArray(bArr);
        }
        Signature[] signatureArr = this.signatures;
        if (signatureArr != null) {
            parcel.writeTypedArray(signatureArr, 0);
        }
        byte[] bArr2 = this.androidManifest;
        if (bArr2 != null) {
            parcel.writeByteArray(bArr2);
        }
        byte[] bArr3 = this.packageManifest;
        if (bArr3 != null) {
            parcel.writeByteArray(bArr3);
        }
        String str = this.installerPackage;
        if (str != null) {
            parcel.writeString(str);
        }
        parcel.writeLong(this.firstInstallTime);
        parcel.writeLong(this.lastUpdateTime);
        parcel.writeSerializable(this.sourceStampDisposition);
    }

    public static class Signature implements Parcelable {
        public static final Parcelable.Creator<Signature> CREATOR = new Parcelable.Creator<Signature>() { // from class: com.oculus.os.PackageMetadata.Signature.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public Signature createFromParcel(Parcel parcel) {
                try {
                    return new Signature((Scheme) parcel.readSerializable(), (X509Certificate) CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(parcel.createByteArray())), parcel.createByteArray(), parcel.readInt(), parcel.readString(), parcel.createByteArray());
                } catch (Exception e) {
                    throw new IllegalArgumentException(e);
                }
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public Signature[] newArray(int i) {
                return new Signature[i];
            }
        };
        public final int algorithm;
        public final String algorithmName;
        public final X509Certificate certificate;
        private int certificateSize = -1;
        public final byte[] digest;
        public final byte[] fingerprint;
        public final Scheme scheme;

        public enum Scheme {
            V1(1),
            V2(2),
            V3(3);

            public final int value;

            Scheme(int i) {
                this.value = i;
            }

            public static Scheme fromValue(int i) {
                if (i == 1) {
                    return V1;
                }
                if (i == 2) {
                    return V2;
                }
                if (i == 3) {
                    return V3;
                }
                throw new IllegalArgumentException("Invalid signature scheme version");
            }
        }

        public static final class Algorithm {
            public static final int DSA_SHA_256 = 769;
            public static final int ECDSA_SHA_256 = 513;
            public static final int ECDSA_SHA_512 = 514;
            public static final int RSASSA_PKCS1_5_SHA_256 = 259;
            public static final int RSASSA_PKCS1_5_SHA_512 = 260;
            public static final int RSASSA_PSS_SHA_256 = 257;
            public static final int RSASSA_PSS_SHA_512 = 258;

            public static String getName(int i) {
                if (i == 513) {
                    return "SHA256withECDSA";
                }
                if (i == 514) {
                    return "SHA512withECDSA";
                }
                if (i == 769) {
                    return "SHA256withDSA";
                }
                switch (i) {
                    case RSASSA_PSS_SHA_256 /* 257 */:
                        return "SHA256withRSA";
                    case RSASSA_PSS_SHA_512 /* 258 */:
                        return "SHA512withRSA";
                    case RSASSA_PKCS1_5_SHA_256 /* 259 */:
                        return "SHA256withRSA";
                    case RSASSA_PKCS1_5_SHA_512 /* 260 */:
                        return "SHA512withRSA";
                    default:
                        return "unrecognized";
                }
            }

            public static String extractDigestName(String str) {
                int indexOf = str.indexOf("with");
                if (indexOf == -1) {
                    return null;
                }
                String substring = str.substring(0, indexOf);
                if (substring.startsWith("SHA")) {
                    return "SHA-" + substring.substring(3);
                }
                return substring;
            }
        }

        public Signature(Scheme scheme, X509Certificate x509Certificate, byte[] bArr, int i, String str, byte[] bArr2) {
            this.scheme = scheme;
            this.certificate = x509Certificate;
            this.fingerprint = bArr;
            this.algorithm = i;
            this.algorithmName = str;
            this.digest = bArr2;
        }

        public int size() {
            if (this.certificateSize == -1) {
                try {
                    this.certificateSize = this.certificate != null ? this.certificate.getEncoded().length : 0;
                } catch (CertificateEncodingException e) {
                    this.certificateSize = 0;
                }
            }
            int i = this.certificateSize + 1;
            byte[] bArr = this.fingerprint;
            int length = i + (bArr != null ? bArr.length : 0);
            String str = this.algorithmName;
            int length2 = length + (str != null ? str.length() : 0);
            byte[] bArr2 = this.digest;
            return length2 + (bArr2 != null ? bArr2.length : 0);
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof Signature)) {
                return false;
            }
            Signature signature = (Signature) obj;
            return this.scheme == signature.scheme && Objects.equals(this.certificate, signature.certificate) && Arrays.equals(this.fingerprint, signature.fingerprint) && this.algorithm == signature.algorithm && Objects.equals(this.algorithmName, signature.algorithmName) && Arrays.equals(this.digest, signature.digest);
        }

        public static final class Builder {
            private Scheme scheme = null;
            private X509Certificate certificate = null;
            private byte[] fingerprint = null;
            private int algorithm = 0;
            private String algorithmName = null;
            private byte[] digest = null;

            public Builder setScheme(Scheme scheme) {
                this.scheme = scheme;
                return this;
            }

            public Builder setCertificate(X509Certificate x509Certificate) {
                this.certificate = x509Certificate;
                return this;
            }

            public Builder setCertificateFingerprint(byte[] bArr) {
                this.fingerprint = bArr;
                return this;
            }

            public Builder setAlgorithm(int i) {
                this.algorithm = i;
                return this;
            }

            public Builder setAlgorithmName(String str) {
                this.algorithmName = str;
                return this;
            }

            public Builder setDigest(byte[] bArr) {
                this.digest = bArr;
                return this;
            }

            public Signature build() {
                return new Signature(this.scheme, this.certificate, this.fingerprint, this.algorithm, this.algorithmName, this.digest);
            }
        }

        @Override // android.os.Parcelable
        public int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            try {
                parcel.writeByteArray(this.certificate.getEncoded());
                parcel.writeSerializable(this.scheme);
                parcel.writeByteArray(this.fingerprint);
                parcel.writeInt(this.algorithm);
                parcel.writeString(this.algorithmName);
                parcel.writeByteArray(this.digest);
            } catch (Exception e) {
                throw new RuntimeException(e);
            }
        }
    }
}
