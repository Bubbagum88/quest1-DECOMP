package com.oculus.appsafety;

import com.oculus.appsafety.PackagePartConfig;
import java.io.ByteArrayInputStream;
import java.io.InputStream;

/* loaded from: classes.dex */
public class MemoryBufferPackagePart extends PackagePart<Config.Builder> {
    private final byte[] buffer;

    MemoryBufferPackagePart(byte[] bArr, String str, String str2) {
        this(bArr, str, str2, null, "application/octet-stream");
    }

    MemoryBufferPackagePart(byte[] bArr, String str, String str2, byte[] bArr2) {
        this(bArr, str, str2, bArr2, "application/octet-stream");
    }

    MemoryBufferPackagePart(byte[] bArr, String str, String str2, byte[] bArr2, String str3) {
        super(str, str2, str3, bArr2);
        this.buffer = bArr;
    }

    MemoryBufferPackagePart(Config config) {
        super(config);
        this.buffer = config.buffer;
    }

    @Override // com.oculus.appsafety.PackagePart
    public long getLength() {
        return this.buffer.length;
    }

    @Override // com.oculus.appsafety.PackagePart
    public InputStream getStream() {
        return new ByteArrayInputStream(this.buffer);
    }

    @Override // com.oculus.appsafety.PackagePart
    public PackagePartConfig getConfig() {
        return saveConfig(new Config.Builder()).setData(this.buffer).build();
    }

    public static class Config extends PackagePartConfig {
        public final byte[] buffer;

        Config(Builder builder) {
            super(builder);
            this.buffer = builder.buffer;
        }

        @Override // com.oculus.appsafety.PackagePartConfig
        public PackagePart create() {
            return new MemoryBufferPackagePart(this);
        }

        public static class Builder extends PackagePartConfig.Builder {
            byte[] buffer;

            public Builder setData(byte[] bArr) {
                this.buffer = bArr;
                return this;
            }

            @Override // com.oculus.appsafety.PackagePartConfig.Builder
            public PackagePartConfig build() {
                return new Config(this);
            }
        }
    }
}
