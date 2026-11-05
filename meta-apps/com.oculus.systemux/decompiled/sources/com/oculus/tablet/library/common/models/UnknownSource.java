package com.oculus.tablet.library.common.models;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UnknownSource {
    private final long mApkSize;
    private final String mApplicationName;
    private final String mComponentName;

    @Nullable
    private final String mInstallerName;
    private final long mLastModified;
    private final String mPackageName;

    public UnknownSource(@Nullable String str, String str2, String str3, String str4, long j, long j2) {
        this.mInstallerName = str;
        this.mPackageName = str2;
        this.mComponentName = str3;
        this.mApplicationName = str4;
        this.mApkSize = j;
        this.mLastModified = j2;
    }

    @Nullable
    public String getInstallerName() {
        return this.mInstallerName;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public String getComponentName() {
        return this.mComponentName;
    }

    public String getApplicationName() {
        return this.mApplicationName;
    }

    public long getApkSize() {
        return this.mApkSize;
    }

    public long getLastModified() {
        return this.mLastModified;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        UnknownSource unknownSource = (UnknownSource) obj;
        return this.mLastModified == unknownSource.mLastModified && this.mApkSize == unknownSource.mApkSize && Objects.equals(this.mApplicationName, unknownSource.mApplicationName) && Objects.equals(this.mPackageName, unknownSource.mPackageName) && Objects.equals(this.mInstallerName, unknownSource.mInstallerName);
    }

    public int hashCode() {
        return Objects.hash(Long.valueOf(this.mLastModified), Long.valueOf(this.mApkSize), this.mApplicationName, this.mPackageName, this.mInstallerName);
    }
}
