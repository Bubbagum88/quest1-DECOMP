package com.oculus.appsafety;

/* loaded from: classes.dex */
public abstract class PackagePartConfig {
    public final String mimeType;
    public final String name;
    public final String packageIdentifier;
    public final byte[] sha256;

    public abstract PackagePart create();

    PackagePartConfig(String str, String str2, String str3, byte[] bArr) {
        this.packageIdentifier = str;
        this.name = str2;
        this.mimeType = str3;
        this.sha256 = bArr;
    }

    PackagePartConfig(Builder builder) {
        this(builder.packageIdentifier, builder.name, builder.mimeType, builder.sha256);
    }

    public static abstract class Builder {
        String mimeType;
        String name;
        String packageIdentifier;
        byte[] sha256;

        public abstract PackagePartConfig build();

        public Builder setPackageIdentifier(String str) {
            this.packageIdentifier = str;
            return this;
        }

        public Builder setName(String str) {
            this.name = str;
            return this;
        }

        public Builder setMimeType(String str) {
            this.mimeType = str;
            return this;
        }

        public Builder setSHA256(byte[] bArr) {
            this.sha256 = bArr;
            return this;
        }
    }
}
