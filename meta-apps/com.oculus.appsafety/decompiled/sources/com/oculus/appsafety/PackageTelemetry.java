package com.oculus.appsafety;

import java.util.Arrays;
import java.util.Objects;
import oculus.internal.pkgtelemetry.Package;

/* loaded from: classes.dex */
class PackageTelemetry {
    public final byte[] androidManifestHash;
    public final Package packageInfo;
    public final byte[] packageManifestHash;
    public final long processingTimeMs;

    PackageTelemetry(Package r1, long j, byte[] bArr, byte[] bArr2) {
        this.packageInfo = r1;
        this.processingTimeMs = j;
        this.androidManifestHash = bArr;
        this.packageManifestHash = bArr2;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof PackageTelemetry)) {
            return false;
        }
        PackageTelemetry packageTelemetry = (PackageTelemetry) obj;
        return Objects.equals(this.packageInfo, packageTelemetry.packageInfo) && this.processingTimeMs == packageTelemetry.processingTimeMs && Arrays.equals(this.androidManifestHash, packageTelemetry.androidManifestHash) && Arrays.equals(this.packageManifestHash, packageTelemetry.packageManifestHash);
    }

    public int hashCode() {
        return Objects.hash(this.packageInfo);
    }
}
