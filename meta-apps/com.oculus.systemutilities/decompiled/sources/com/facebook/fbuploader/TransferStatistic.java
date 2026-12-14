package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes.dex */
public final class TransferStatistic {
    private long mBytesTransferred;
    private long mTotalTimeMs;

    public final void update(long j, long j2) {
        this.mBytesTransferred += j;
        this.mTotalTimeMs += j2;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            TransferStatistic transferStatistic = (TransferStatistic) obj;
            if (this.mBytesTransferred == transferStatistic.mBytesTransferred && this.mTotalTimeMs == transferStatistic.mTotalTimeMs) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.mBytesTransferred), Long.valueOf(this.mTotalTimeMs)});
    }
}
