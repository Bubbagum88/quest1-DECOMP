package com.oculus.backuptransportservice.telemetry.dumpsys.model;

import java.util.List;
import java.util.Objects;

/* loaded from: classes.dex */
public class BackupReporterResult {
    private int bkup;
    private List<String> ever_bkd;
    private String fb_enq_tm;
    private String fb_lst_stop;
    private String fb_lst_strt;
    private String fb_run_tm;
    private List<String> fb_unstsfd_cnstr;
    private String fbr;
    private List<PendingPackageBackup> fullq;
    private int init;
    private String kv_enq_tm;
    private String kv_lst_stop;
    private String kv_lst_strt;
    private String kv_run_tm;
    private List<String> kv_unstsfd_cnstr;
    private List<String> kvq;
    private String kvr;
    private long last_bkup_tm;
    private long nxt_bkup_tm;
    private int rstr;
    private String src;
    private int stup;
    private String tprt;

    public String getTprt() {
        return this.tprt;
    }

    public int getBkup() {
        return this.bkup;
    }

    public int getRstr() {
        return this.rstr;
    }

    public int getStup() {
        return this.stup;
    }

    public int getInit() {
        return this.init;
    }

    public long getLast_bkup_tm() {
        return this.last_bkup_tm;
    }

    public long getNxt_bkup_tm() {
        return this.nxt_bkup_tm;
    }

    public List<String> getEver_bkd() {
        return this.ever_bkd;
    }

    public List<String> getKvq() {
        return this.kvq;
    }

    public List<PendingPackageBackup> getFullq() {
        return this.fullq;
    }

    public List<String> getKv_unstsfd_cnstr() {
        return this.kv_unstsfd_cnstr;
    }

    public String getKv_enq_tm() {
        return this.kv_enq_tm;
    }

    public String getKv_run_tm() {
        return this.kv_run_tm;
    }

    public String getKvr() {
        return this.kvr;
    }

    public String getKv_lst_strt() {
        return this.kv_lst_strt;
    }

    public String getKv_lst_stop() {
        return this.kv_lst_stop;
    }

    public List<String> getFb_unstsfd_cnstr() {
        return this.fb_unstsfd_cnstr;
    }

    public String getFb_enq_tm() {
        return this.fb_enq_tm;
    }

    public String getFb_run_tm() {
        return this.fb_run_tm;
    }

    public String getFbr() {
        return this.fbr;
    }

    public String getFb_lst_strt() {
        return this.fb_lst_strt;
    }

    public String getFb_lst_stop() {
        return this.fb_lst_stop;
    }

    public String getSrc() {
        return this.src;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || BackupReporterResult.class != obj.getClass()) {
            return false;
        }
        BackupReporterResult backupReporterResult = (BackupReporterResult) obj;
        return Objects.equals(this.tprt, backupReporterResult.tprt) && Objects.equals(Integer.valueOf(this.bkup), Integer.valueOf(backupReporterResult.bkup)) && Objects.equals(Integer.valueOf(this.rstr), Integer.valueOf(backupReporterResult.rstr)) && Objects.equals(Integer.valueOf(this.stup), Integer.valueOf(backupReporterResult.stup)) && Objects.equals(Integer.valueOf(this.init), Integer.valueOf(backupReporterResult.init)) && Objects.equals(Long.valueOf(this.last_bkup_tm), Long.valueOf(backupReporterResult.last_bkup_tm)) && Objects.equals(Long.valueOf(this.nxt_bkup_tm), Long.valueOf(backupReporterResult.nxt_bkup_tm)) && Objects.equals(this.ever_bkd, backupReporterResult.ever_bkd) && Objects.equals(this.kvq, backupReporterResult.kvq) && Objects.equals(this.fullq, backupReporterResult.fullq) && Objects.equals(this.kv_unstsfd_cnstr, backupReporterResult.kv_unstsfd_cnstr) && Objects.equals(this.kv_enq_tm, backupReporterResult.kv_enq_tm) && Objects.equals(this.kv_run_tm, backupReporterResult.kv_run_tm) && Objects.equals(this.kvr, backupReporterResult.kvr) && Objects.equals(this.kv_lst_strt, backupReporterResult.kv_lst_strt) && Objects.equals(this.kv_lst_stop, backupReporterResult.kv_lst_stop) && Objects.equals(this.fb_unstsfd_cnstr, backupReporterResult.fb_unstsfd_cnstr) && Objects.equals(this.fb_enq_tm, backupReporterResult.fb_enq_tm) && Objects.equals(this.fb_run_tm, backupReporterResult.fb_run_tm) && Objects.equals(this.fbr, backupReporterResult.fbr) && Objects.equals(this.fb_lst_strt, backupReporterResult.fb_lst_strt) && Objects.equals(this.fb_lst_stop, backupReporterResult.fb_lst_stop) && Objects.equals(this.src, backupReporterResult.src);
    }

    public String toString() {
        return "DumpsysReporterResult{tprt='" + this.tprt + "', bkup=" + this.bkup + ", rstr=" + this.rstr + ", stup=" + this.stup + ", init=" + this.init + ", last_bkup_tm=" + this.last_bkup_tm + ", nxt_bkup_tm=" + this.nxt_bkup_tm + ", ever_bkd=" + this.ever_bkd + ", kvq=" + this.kvq + ", fullq=" + this.fullq + ", kv_unstsfd_cnstr=" + this.kv_unstsfd_cnstr + ", kv_enq_tm='" + this.kv_enq_tm + "', kv_run_tm='" + this.kv_run_tm + "', kvr='" + this.kvr + "', kv_lst_strt='" + this.kv_lst_strt + "', kv_lst_stop='" + this.kv_lst_stop + "', fb_unstsfd_cnstr='" + this.fb_unstsfd_cnstr + "', fb_enq_tm='" + this.fb_enq_tm + "', fb_run_tm='" + this.fb_run_tm + "', fbr='" + this.fbr + "', fb_lst_strt='" + this.fb_lst_strt + "', fb_lst_stop='" + this.fb_lst_stop + "', src='" + this.src + "'}";
    }

    public int hashCode() {
        return Objects.hash(this.tprt, Integer.valueOf(this.bkup), Integer.valueOf(this.rstr), Integer.valueOf(this.stup), Integer.valueOf(this.init), Long.valueOf(this.last_bkup_tm), Long.valueOf(this.nxt_bkup_tm), this.ever_bkd, this.kvq, this.fullq, this.kv_unstsfd_cnstr, this.kv_enq_tm, this.kv_run_tm, this.kvr, this.kv_lst_strt, this.kv_lst_stop, this.fb_unstsfd_cnstr, this.fb_enq_tm, this.fb_run_tm, this.fbr, this.fb_lst_strt, this.fb_lst_stop, this.src);
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private int bkup;
        private List<String> ever_bkd;
        private String fb_enq_tm;
        private String fb_lst_stop;
        private String fb_lst_strt;
        private String fb_run_tm;
        private List<String> fb_unstsfd_cnstr;
        private String fbr;
        private List<PendingPackageBackup> fullq;
        private int init;
        private String kv_enq_tm;
        private String kv_lst_stop;
        private String kv_lst_strt;
        private String kv_run_tm;
        private List<String> kv_unstsfd_cnstr;
        private List<String> kvq;
        private String kvr;
        private long last_bkup_tm;
        private long nxt_bkup_tm;
        private int rstr;
        private String src;
        private int stup;
        private String tprt;

        public Builder withTprt(String str) {
            this.tprt = str;
            return this;
        }

        public Builder withBkup(int i) {
            this.bkup = i;
            return this;
        }

        public Builder withRstr(int i) {
            this.rstr = i;
            return this;
        }

        public Builder withStup(int i) {
            this.stup = i;
            return this;
        }

        public Builder withInit(int i) {
            this.init = i;
            return this;
        }

        public Builder withLast_bkup_tm(long j) {
            this.last_bkup_tm = j;
            return this;
        }

        public Builder withNxt_bkup_tm(long j) {
            this.nxt_bkup_tm = j;
            return this;
        }

        public Builder withEver_bkd(List<String> list) {
            this.ever_bkd = list;
            return this;
        }

        public Builder withKvq(List<String> list) {
            this.kvq = list;
            return this;
        }

        public Builder withFullq(List<PendingPackageBackup> list) {
            this.fullq = list;
            return this;
        }

        public Builder withKv_unstsfd_cnstr(List<String> list) {
            this.kv_unstsfd_cnstr = list;
            return this;
        }

        public Builder withKv_enq_tm(String str) {
            this.kv_enq_tm = str;
            return this;
        }

        public Builder withKv_run_tm(String str) {
            this.kv_run_tm = str;
            return this;
        }

        public Builder withKvr(String str) {
            this.kvr = str;
            return this;
        }

        public Builder withKv_lst_strt(String str) {
            this.kv_lst_strt = str;
            return this;
        }

        public Builder withKv_lst_stop(String str) {
            this.kv_lst_stop = str;
            return this;
        }

        public Builder withFb_unstsfd_cnstr(List<String> list) {
            this.fb_unstsfd_cnstr = list;
            return this;
        }

        public Builder withFb_enq_tm(String str) {
            this.fb_enq_tm = str;
            return this;
        }

        public Builder withFb_run_tm(String str) {
            this.fb_run_tm = str;
            return this;
        }

        public Builder withFbr(String str) {
            this.fbr = str;
            return this;
        }

        public Builder withFb_lst_strt(String str) {
            this.fb_lst_strt = str;
            return this;
        }

        public Builder withFb_lst_stop(String str) {
            this.fb_lst_stop = str;
            return this;
        }

        public Builder withSrc(String str) {
            this.src = str;
            return this;
        }

        public BackupReporterResult build() {
            BackupReporterResult backupReporterResult = new BackupReporterResult();
            backupReporterResult.nxt_bkup_tm = this.nxt_bkup_tm;
            backupReporterResult.kv_unstsfd_cnstr = this.kv_unstsfd_cnstr;
            backupReporterResult.fb_enq_tm = this.fb_enq_tm;
            backupReporterResult.rstr = this.rstr;
            backupReporterResult.fb_run_tm = this.fb_run_tm;
            backupReporterResult.last_bkup_tm = this.last_bkup_tm;
            backupReporterResult.ever_bkd = this.ever_bkd;
            backupReporterResult.kv_enq_tm = this.kv_enq_tm;
            backupReporterResult.kv_lst_strt = this.kv_lst_strt;
            backupReporterResult.init = this.init;
            backupReporterResult.fbr = this.fbr;
            backupReporterResult.stup = this.stup;
            backupReporterResult.fb_unstsfd_cnstr = this.fb_unstsfd_cnstr;
            backupReporterResult.bkup = this.bkup;
            backupReporterResult.fullq = this.fullq;
            backupReporterResult.kv_lst_stop = this.kv_lst_stop;
            backupReporterResult.tprt = this.tprt;
            backupReporterResult.kv_run_tm = this.kv_run_tm;
            backupReporterResult.kvq = this.kvq;
            backupReporterResult.kvr = this.kvr;
            backupReporterResult.fb_lst_strt = this.fb_lst_strt;
            backupReporterResult.fb_lst_stop = this.fb_lst_stop;
            backupReporterResult.src = this.src;
            return backupReporterResult;
        }
    }
}
