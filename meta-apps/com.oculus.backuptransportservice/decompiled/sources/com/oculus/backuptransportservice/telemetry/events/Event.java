package com.oculus.backuptransportservice.telemetry.events;

import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreType;
import com.oculus.backuptransportservice.transport.backup.full.FullBackupState;
import com.oculus.os.AnalyticsEvent;

/* loaded from: classes.dex */
public abstract class Event {
    public static final String EVENT_NAME = "oculus_backup_transport_service";

    public abstract String getEventType();

    public Builder builder() {
        return new Builder();
    }

    public class Builder {
        static final /* synthetic */ boolean $assertionsDisabled = false;
        private String mBackupDataVersion;
        private BackupType mBackupType;
        private Long mFileSize;
        private String mPackageName;
        private RestoreType mRestoreType;
        private String mResult;
        private Integer mStatusCode;

        public Builder() {
        }

        public Builder packageName(String str) {
            this.mPackageName = str;
            return this;
        }

        public Builder fileSize(Long l) {
            this.mFileSize = l;
            return this;
        }

        public Builder backupType(BackupType backupType) {
            this.mBackupType = backupType;
            return this;
        }

        public Builder restoreType(RestoreType restoreType) {
            this.mRestoreType = restoreType;
            return this;
        }

        public Builder statusCode(Integer num) {
            this.mStatusCode = num;
            return this;
        }

        public Builder result(String str) {
            this.mResult = str;
            return this;
        }

        public Builder backupDataVersion(String str) {
            this.mBackupDataVersion = str;
            return this;
        }

        public Builder addBackupState(FullBackupState fullBackupState) {
            this.mBackupType = BackupType.full;
            if (fullBackupState == null) {
                this.mPackageName = "UNKNOWN";
                this.mFileSize = 0L;
            } else {
                this.mPackageName = fullBackupState.getPackageInfo().packageName;
                this.mFileSize = Long.valueOf(fullBackupState.getSize());
            }
            return this;
        }

        public AnalyticsEvent build() {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(Event.EVENT_NAME);
            analyticsEvent.setExtra(FieldNames.EVENT_TYPE, Event.this.getEventType());
            Long l = this.mFileSize;
            if (l != null) {
                analyticsEvent.setExtra(FieldNames.FILE_SIZE, l);
            }
            String str = this.mPackageName;
            if (str != null) {
                analyticsEvent.setExtra(FieldNames.PACKAGE_NAME, str);
            }
            Integer num = this.mStatusCode;
            if (num != null) {
                analyticsEvent.setExtra(FieldNames.STATUS_CODE, num);
            }
            String str2 = this.mResult;
            if (str2 != null) {
                analyticsEvent.setExtra("result", str2);
            }
            String str3 = this.mBackupDataVersion;
            if (str3 != null) {
                analyticsEvent.setExtra(FieldNames.BACKUP_DATA_VERSION, str3);
            }
            BackupType backupType = this.mBackupType;
            if (backupType != null) {
                analyticsEvent.setExtra(FieldNames.BACKUP_TYPE, backupType.name());
            } else {
                RestoreType restoreType = this.mRestoreType;
                if (restoreType != null) {
                    analyticsEvent.setExtra(FieldNames.RESTORE_TYPE, restoreType.name());
                }
            }
            return analyticsEvent;
        }
    }
}
