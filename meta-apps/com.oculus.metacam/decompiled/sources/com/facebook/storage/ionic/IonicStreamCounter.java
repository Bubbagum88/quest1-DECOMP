package com.facebook.storage.ionic;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class IonicStreamCounter {
    public boolean mShouldReport;

    @Nullable
    public final Stat mStat;

    public static class Stat {
        public long mIOBytes;
        public final int mOperationType;
        public final File mPath;
        public boolean mSuccess;
        public long mTimestampConclusionNs;
        public final long mTimestampMs = System.currentTimeMillis();
        public final long mTimestampStartNs;

        public Stat(File file, int i) {
            this.mPath = file;
            this.mOperationType = i;
            long nanoTime = System.nanoTime();
            this.mTimestampStartNs = nanoTime;
            this.mTimestampConclusionNs = nanoTime;
            this.mIOBytes = 0L;
            this.mSuccess = true;
        }
    }

    public IonicStreamCounter(File file, int i) {
        boolean z = IonicFileAppConnection.sEnabled;
        this.mShouldReport = z;
        this.mStat = z ? new Stat(file, i) : null;
    }

    private synchronized void notifyFinished() {
        Stat stat;
        if (this.mShouldReport && (stat = this.mStat) != null) {
            IonicFileAppConnection.notify(stat);
            this.mShouldReport = false;
        }
    }

    public void onFinish(long j, boolean z) {
        Stat stat;
        if (!this.mShouldReport || (stat = this.mStat) == null) {
            return;
        }
        stat.mIOBytes = j;
        stat.mSuccess = z;
        stat.mTimestampConclusionNs = System.nanoTime();
        notifyFinished();
    }
}
