package com.oculus.backuptransportservice.telemetry.dumpsys.model;

import java.util.Objects;

/* loaded from: classes.dex */
public class PendingPackageBackup {
    private String pkg;
    private long time;

    public PendingPackageBackup(String str, long j) {
        this.pkg = str;
        this.time = j;
    }

    public String getPkg() {
        return this.pkg;
    }

    public long getTime() {
        return this.time;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || PendingPackageBackup.class != obj.getClass()) {
            return false;
        }
        PendingPackageBackup pendingPackageBackup = (PendingPackageBackup) obj;
        return this.time == pendingPackageBackup.time && Objects.equals(this.pkg, pendingPackageBackup.pkg);
    }

    public int hashCode() {
        return Objects.hash(this.pkg, Long.valueOf(this.time));
    }

    public String toString() {
        return "PendingPackageBackup{pkg='" + this.pkg + "', time=" + this.time + '}';
    }
}
