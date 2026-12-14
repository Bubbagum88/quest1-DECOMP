package com.oculus.appsafety;

import com.oculus.appsafety.PackagePartConfig;
import com.oculus.appsafety.PackagePartConfig.Builder;
import java.io.InputStream;

/* loaded from: classes.dex */
public abstract class PackagePart<T extends PackagePartConfig.Builder> {
    private final String mimeType;
    private final String name;
    private final String packageIdentifier;
    private final byte[] sha256;

    public abstract PackagePartConfig getConfig();

    public abstract long getLength();

    public abstract InputStream getStream();

    protected PackagePart(PackagePartConfig packagePartConfig) {
        this(packagePartConfig.packageIdentifier, packagePartConfig.name, packagePartConfig.mimeType, packagePartConfig.sha256);
    }

    protected PackagePart(String str, String str2, String str3, byte[] bArr) {
        this.packageIdentifier = str;
        this.name = str2;
        this.mimeType = str3;
        this.sha256 = bArr;
    }

    public String getPackageIdentifier() {
        return this.packageIdentifier;
    }

    public String getName() {
        return this.name;
    }

    public String getMimeType() {
        return this.mimeType;
    }

    public byte[] getSHA256() {
        return this.sha256;
    }

    protected <T extends PackagePartConfig.Builder> T saveConfig(T t) {
        t.setPackageIdentifier(this.packageIdentifier).setName(this.name).setMimeType(this.mimeType).setSHA256(this.sha256);
        return t;
    }
}
