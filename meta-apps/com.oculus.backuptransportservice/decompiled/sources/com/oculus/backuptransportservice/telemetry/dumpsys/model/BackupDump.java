package com.oculus.backuptransportservice.telemetry.dumpsys.model;

import java.util.List;
import java.util.Objects;

/* loaded from: classes.dex */
public class BackupDump {
    private String activeTransport;
    private Boolean autoRestoreEnabled;
    private Boolean backupEnabled;
    private List<String> everBackedUp;
    private Boolean initPending;
    private Long lastBackupTime;
    private Long nextBackupTime;
    private List<PendingPackageBackup> pendingFullBackups;
    private List<String> pendingKvBackups;
    private Boolean setupComplete;

    public String getActiveTransport() {
        return this.activeTransport;
    }

    public boolean isBackupEnabled() {
        return this.backupEnabled.booleanValue();
    }

    public boolean isAutoRestoreEnabled() {
        return this.autoRestoreEnabled.booleanValue();
    }

    public boolean isSetupComplete() {
        return this.setupComplete.booleanValue();
    }

    public boolean isInitPending() {
        return this.initPending.booleanValue();
    }

    public long getLastBackupTime() {
        return this.lastBackupTime.longValue();
    }

    public long getNextBackupTime() {
        return this.nextBackupTime.longValue();
    }

    public List<String> getEverBackedUp() {
        return this.everBackedUp;
    }

    public List<String> getPendingKvBackups() {
        return this.pendingKvBackups;
    }

    public List<PendingPackageBackup> getPendingFullBackups() {
        return this.pendingFullBackups;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || BackupDump.class != obj.getClass()) {
            return false;
        }
        BackupDump backupDump = (BackupDump) obj;
        return Objects.equals(this.activeTransport, backupDump.activeTransport) && Objects.equals(this.backupEnabled, backupDump.backupEnabled) && Objects.equals(this.autoRestoreEnabled, backupDump.autoRestoreEnabled) && Objects.equals(this.setupComplete, backupDump.setupComplete) && Objects.equals(this.initPending, backupDump.initPending) && Objects.equals(this.lastBackupTime, backupDump.lastBackupTime) && Objects.equals(this.nextBackupTime, backupDump.nextBackupTime) && Objects.equals(this.everBackedUp, backupDump.everBackedUp) && Objects.equals(this.pendingKvBackups, backupDump.pendingKvBackups) && Objects.equals(this.pendingFullBackups, backupDump.pendingFullBackups);
    }

    public int hashCode() {
        return Objects.hash(this.activeTransport, this.backupEnabled, this.autoRestoreEnabled, this.setupComplete, this.initPending, this.lastBackupTime, this.nextBackupTime, this.everBackedUp, this.pendingKvBackups, this.pendingFullBackups);
    }

    public String toString() {
        return "BackupDump{activeTransport='" + this.activeTransport + "', backupEnabled=" + this.backupEnabled + ", autoRestoreEnabled=" + this.autoRestoreEnabled + ", setupComplete=" + this.setupComplete + ", initPending=" + this.initPending + ", lastBackupTime=" + this.lastBackupTime + ", nextBackupTime=" + this.nextBackupTime + ", everBackedUp=" + this.everBackedUp + ", pendingKvBackups=" + this.pendingKvBackups + ", pendingFullBackups=" + this.pendingFullBackups + '}';
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private String activeTransport;
        private boolean autoRestoreEnabled;
        private boolean backupEnabled;
        private List<String> everBackedUp;
        private boolean initPending;
        private long lastBackupTime;
        private long nextBackupTime;
        private List<PendingPackageBackup> pendingFullBackups;
        private List<String> pendingKvBackups;
        private boolean setupComplete;

        public Builder withActiveTransport(String str) {
            this.activeTransport = str;
            return this;
        }

        public Builder withBackupEnabled(Boolean bool) {
            this.backupEnabled = bool.booleanValue();
            return this;
        }

        public Builder withAutoRestoreEnabled(Boolean bool) {
            this.autoRestoreEnabled = bool.booleanValue();
            return this;
        }

        public Builder withSetupComplete(Boolean bool) {
            this.setupComplete = bool.booleanValue();
            return this;
        }

        public Builder withInitPending(Boolean bool) {
            this.initPending = bool.booleanValue();
            return this;
        }

        public Builder withLastBackupTime(Long l) {
            this.lastBackupTime = l.longValue();
            return this;
        }

        public Builder withNextBackupTime(Long l) {
            this.nextBackupTime = l.longValue();
            return this;
        }

        public Builder withEverBackedUp(List<String> list) {
            this.everBackedUp = list;
            return this;
        }

        public Builder withPendingKvBackups(List<String> list) {
            this.pendingKvBackups = list;
            return this;
        }

        public Builder withPendingFullBackups(List<PendingPackageBackup> list) {
            this.pendingFullBackups = list;
            return this;
        }

        public BackupDump build() {
            BackupDump backupDump = new BackupDump();
            backupDump.autoRestoreEnabled = Boolean.valueOf(this.autoRestoreEnabled);
            backupDump.nextBackupTime = Long.valueOf(this.nextBackupTime);
            backupDump.activeTransport = this.activeTransport;
            backupDump.initPending = Boolean.valueOf(this.initPending);
            backupDump.pendingKvBackups = this.pendingKvBackups;
            backupDump.lastBackupTime = Long.valueOf(this.lastBackupTime);
            backupDump.pendingFullBackups = this.pendingFullBackups;
            backupDump.setupComplete = Boolean.valueOf(this.setupComplete);
            backupDump.backupEnabled = Boolean.valueOf(this.backupEnabled);
            backupDump.everBackedUp = this.everBackedUp;
            return backupDump;
        }
    }
}
