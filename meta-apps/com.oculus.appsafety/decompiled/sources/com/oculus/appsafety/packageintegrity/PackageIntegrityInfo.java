package com.oculus.appsafety.packageintegrity;

import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class PackageIntegrityInfo {
    public final PackageInfoPerSystem mInfoPerSystem;
    public final PackageInfoPerUser mInfoPerUser;

    private PackageIntegrityInfo(List<String> list, List<String> list2, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, long j, long j2) {
        this.mInfoPerSystem = new PackageInfoPerSystem(list, list2, z, z2, j, j2);
        this.mInfoPerUser = new PackageInfoPerUser(z3, z4, z5, z6, z7, j, j2);
    }

    public PackageIntegrityInfo(PackageInfoPerSystem packageInfoPerSystem, PackageInfoPerUser packageInfoPerUser) {
        this.mInfoPerSystem = packageInfoPerSystem;
        this.mInfoPerUser = packageInfoPerUser;
    }

    public Integer getIsTrusted() {
        List<String> list;
        int num = new Integer(0);
        PackageInfoPerSystem packageInfoPerSystem = this.mInfoPerSystem;
        if (packageInfoPerSystem.officialCertFingerprints != null && (list = packageInfoPerSystem.installedCertFingerprints) != null) {
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                if (this.mInfoPerSystem.officialCertFingerprints.indexOf(it.next()) != -1) {
                    num = 1;
                }
            }
        }
        return num;
    }

    public static class Builder {
        private PackageInfoPerSystem mInfoPerSystem;
        private PackageInfoPerUser mInfoPerUser;

        public Builder() {
            this.mInfoPerSystem = new PackageInfoPerSystem();
            this.mInfoPerUser = new PackageInfoPerUser();
        }

        private Builder(PackageIntegrityInfo packageIntegrityInfo) {
            if (packageIntegrityInfo == null) {
                return;
            }
            this.mInfoPerSystem = packageIntegrityInfo.mInfoPerSystem;
            this.mInfoPerUser = packageIntegrityInfo.mInfoPerUser;
        }

        public static Builder fromExistingInfo(PackageIntegrityInfo packageIntegrityInfo) {
            return new Builder(packageIntegrityInfo);
        }

        public Builder setInstalledCertFingerprints(List<String> list) {
            this.mInfoPerSystem.installedCertFingerprints = list;
            return this;
        }

        public Builder setOfficialCertFingerprints(List<String> list) {
            this.mInfoPerSystem.officialCertFingerprints = list;
            return this;
        }

        public Builder setIsPublished(boolean z) {
            this.mInfoPerSystem.isPublished = z;
            return this;
        }

        public Builder setIsApproved(boolean z) {
            this.mInfoPerSystem.isApproved = z;
            return this;
        }

        public Builder setIsEntitled(boolean z) {
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.isEntitled = z;
            }
            return this;
        }

        public Builder setIsDeveloperOrgMember(boolean z) {
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.isDeveloperOrgMember = z;
            }
            return this;
        }

        public Builder setIsDeveloperForMeta(boolean z) {
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.isDeveloperForMeta = z;
            }
            return this;
        }

        public Builder setIsTestUserforOrg(boolean z) {
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.isTestUserForOrg = z;
            }
            return this;
        }

        public Builder setIsViewerNotInProductionReleaseChannel(String str) {
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.isViewerNotInProductionReleaseChannel = !str.equalsIgnoreCase("LIVE");
            }
            return this;
        }

        public Builder setClientInfoUpdateTimeMs(long j) {
            this.mInfoPerSystem.clientInfoUpdateTimeMs = j;
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.clientInfoUpdateTimeMs = j;
            }
            return this;
        }

        public Builder setServerSyncTimeMs(long j) {
            this.mInfoPerSystem.serverSyncTimeMs = j;
            PackageInfoPerUser packageInfoPerUser = this.mInfoPerUser;
            if (packageInfoPerUser != null) {
                packageInfoPerUser.serverSyncTimeMs = j;
            }
            return this;
        }

        public PackageIntegrityInfo build() {
            return new PackageIntegrityInfo(this.mInfoPerSystem, this.mInfoPerUser);
        }
    }

    public static class PackageInfoPerSystem {
        public long clientInfoUpdateTimeMs;
        public List<String> installedCertFingerprints;
        public boolean isApproved;
        public boolean isPublished;
        public List<String> officialCertFingerprints;
        public long serverSyncTimeMs;

        public PackageInfoPerSystem() {
        }

        public PackageInfoPerSystem(List<String> list, List<String> list2, boolean z, boolean z2, long j, long j2) {
            this.installedCertFingerprints = list;
            this.officialCertFingerprints = list2;
            this.isPublished = z;
            this.isApproved = z2;
            this.clientInfoUpdateTimeMs = j;
            this.serverSyncTimeMs = j2;
        }
    }

    public static class PackageInfoPerUser {
        public long clientInfoUpdateTimeMs;
        public boolean isDeveloperForMeta;
        public boolean isDeveloperOrgMember;
        public boolean isEntitled;
        public boolean isTestUserForOrg;
        public boolean isViewerNotInProductionReleaseChannel;
        public long serverSyncTimeMs;

        public PackageInfoPerUser() {
            this.isEntitled = false;
            this.isDeveloperOrgMember = false;
            this.isTestUserForOrg = false;
            this.isViewerNotInProductionReleaseChannel = false;
            this.clientInfoUpdateTimeMs = 0L;
            this.serverSyncTimeMs = 0L;
        }

        public PackageInfoPerUser(boolean z, boolean z2, boolean z3, boolean z4, boolean z5, long j, long j2) {
            this.isEntitled = z;
            this.isDeveloperOrgMember = z2;
            this.isDeveloperForMeta = z3;
            this.isTestUserForOrg = z4;
            this.isViewerNotInProductionReleaseChannel = z5;
            this.clientInfoUpdateTimeMs = j;
            this.serverSyncTimeMs = j2;
        }
    }
}
