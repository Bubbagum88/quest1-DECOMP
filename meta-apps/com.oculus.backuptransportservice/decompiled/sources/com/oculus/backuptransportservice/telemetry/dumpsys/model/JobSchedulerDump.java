package com.oculus.backuptransportservice.telemetry.dumpsys.model;

import java.util.List;
import java.util.Objects;

/* loaded from: classes.dex */
public class JobSchedulerDump {
    private String enqueueTime;
    private String lastStartTime;
    private String lastStopTime;
    private String readyState;
    private String runtime;
    private List<String> unsatisfiedConstraints;

    public List<String> getUnsatisfiedConstraints() {
        return this.unsatisfiedConstraints;
    }

    public String getEnqueueTime() {
        return this.enqueueTime;
    }

    public String getRuntime() {
        return this.runtime;
    }

    public String getReadyState() {
        return this.readyState;
    }

    public String getLastStartTime() {
        return this.lastStartTime;
    }

    public String getLastStopTime() {
        return this.lastStopTime;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || JobSchedulerDump.class != obj.getClass()) {
            return false;
        }
        JobSchedulerDump jobSchedulerDump = (JobSchedulerDump) obj;
        return Objects.equals(this.unsatisfiedConstraints, jobSchedulerDump.unsatisfiedConstraints) && Objects.equals(this.enqueueTime, jobSchedulerDump.enqueueTime) && Objects.equals(this.runtime, jobSchedulerDump.runtime) && Objects.equals(this.readyState, jobSchedulerDump.readyState) && Objects.equals(this.lastStartTime, jobSchedulerDump.lastStartTime) && Objects.equals(this.lastStopTime, jobSchedulerDump.lastStopTime);
    }

    public int hashCode() {
        return Objects.hash(this.unsatisfiedConstraints, this.enqueueTime, this.runtime, this.readyState, this.lastStartTime, this.lastStopTime);
    }

    public String toString() {
        return "JobSchedulerDump{unsatisfiedConstraints=" + this.unsatisfiedConstraints + ", enqueueTime='" + this.enqueueTime + "', runtime='" + this.runtime + "', readyState='" + this.readyState + "', lastStartTime='" + this.lastStartTime + "', lastStopTime='" + this.lastStopTime + "'}";
    }

    public static Builder builder() {
        return new Builder();
    }

    public static final class Builder {
        private String enqueueTime;
        private String lastStartTime;
        private String lastStopTime;
        private String readyState;
        private String runtime;
        private List<String> unsatisfiedConstraints;

        public Builder withUnsatisfiedConstraints(List<String> list) {
            this.unsatisfiedConstraints = list;
            return this;
        }

        public Builder withEnqueueTime(String str) {
            this.enqueueTime = str;
            return this;
        }

        public Builder withRuntime(String str) {
            this.runtime = str;
            return this;
        }

        public Builder withReadyState(String str) {
            this.readyState = str;
            return this;
        }

        public Builder withLastStartTime(String str) {
            this.lastStartTime = str;
            return this;
        }

        public Builder withLastStopTime(String str) {
            this.lastStopTime = str;
            return this;
        }

        public JobSchedulerDump build() {
            JobSchedulerDump jobSchedulerDump = new JobSchedulerDump();
            jobSchedulerDump.unsatisfiedConstraints = this.unsatisfiedConstraints;
            jobSchedulerDump.runtime = this.runtime;
            jobSchedulerDump.readyState = this.readyState;
            jobSchedulerDump.lastStartTime = this.lastStartTime;
            jobSchedulerDump.enqueueTime = this.enqueueTime;
            jobSchedulerDump.lastStopTime = this.lastStopTime;
            return jobSchedulerDump;
        }
    }
}
