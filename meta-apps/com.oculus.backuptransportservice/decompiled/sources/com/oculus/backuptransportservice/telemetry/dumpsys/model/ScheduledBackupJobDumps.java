package com.oculus.backuptransportservice.telemetry.dumpsys.model;

import java.util.Objects;

/* loaded from: classes.dex */
public class ScheduledBackupJobDumps {
    private JobSchedulerDump fullBackupJob;
    private JobSchedulerDump kvBackupJob;

    public JobSchedulerDump getKvBackupJob() {
        return this.kvBackupJob;
    }

    public JobSchedulerDump getFullBackupJob() {
        return this.fullBackupJob;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || ScheduledBackupJobDumps.class != obj.getClass()) {
            return false;
        }
        ScheduledBackupJobDumps scheduledBackupJobDumps = (ScheduledBackupJobDumps) obj;
        return Objects.equals(this.kvBackupJob, scheduledBackupJobDumps.kvBackupJob) && Objects.equals(this.fullBackupJob, scheduledBackupJobDumps.fullBackupJob);
    }

    public int hashCode() {
        return Objects.hash(this.kvBackupJob, this.fullBackupJob);
    }

    public String toString() {
        return "ScheduledBackupJobDumps{kvBackupJob=" + this.kvBackupJob + ", fullBackupJob=" + this.fullBackupJob + '}';
    }

    public static Builder builder() {
        return new Builder();
    }

    public static final class Builder {
        private JobSchedulerDump fullBackupJob;
        private JobSchedulerDump kvBackupJob;

        public Builder withKvBackupJob(JobSchedulerDump jobSchedulerDump) {
            this.kvBackupJob = jobSchedulerDump;
            return this;
        }

        public Builder withFullBackupJob(JobSchedulerDump jobSchedulerDump) {
            this.fullBackupJob = jobSchedulerDump;
            return this;
        }

        public ScheduledBackupJobDumps build() {
            ScheduledBackupJobDumps scheduledBackupJobDumps = new ScheduledBackupJobDumps();
            scheduledBackupJobDumps.kvBackupJob = this.kvBackupJob;
            scheduledBackupJobDumps.fullBackupJob = this.fullBackupJob;
            return scheduledBackupJobDumps;
        }
    }
}
