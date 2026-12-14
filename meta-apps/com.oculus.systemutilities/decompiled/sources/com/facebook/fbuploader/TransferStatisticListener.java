package com.facebook.fbuploader;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class TransferStatisticListener {
    long mStartTime = -1;
    ArrayList<TransferStatistic> mTransferStatistics = new ArrayList<>();

    public final void onStart() {
        this.mStartTime = SystemClock.uptimeMillis();
        this.mTransferStatistics.add(new TransferStatistic());
        updateStatistic(0L, 0L);
    }

    void updateStatistic(long j, long j2) {
        if (this.mTransferStatistics.isEmpty()) {
            return;
        }
        this.mTransferStatistics.get(r0.size() - 1).update(j, j2);
    }
}
