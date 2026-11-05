package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
/* loaded from: classes.dex */
public class DurationCondition {
    private long mLargestDurationMs = -1;
    private int[] mReferences;
    private int[] mUploadRates;

    @Nullable
    public static DurationCondition factory(TraceContext traceContext) {
        int[] intArrayParam = traceContext.mTraceConfigExtras.getIntArrayParam("trace_config.duration_condition");
        if (intArrayParam == null || intArrayParam.length <= 0) {
            return null;
        }
        return new DurationCondition(intArrayParam);
    }

    private DurationCondition(int[] iArr) {
        if (iArr.length % 2 != 0) {
            throw new IllegalArgumentException("Int conditions should come in pairs");
        }
        this.mReferences = new int[iArr.length / 2];
        this.mUploadRates = new int[iArr.length / 2];
        int i = 0;
        int i2 = 0;
        while (true) {
            int[] iArr2 = this.mReferences;
            if (i >= iArr2.length) {
                return;
            }
            int i3 = i2 + 1;
            iArr2[i] = iArr[i2];
            int[] iArr3 = this.mUploadRates;
            int i4 = i3 + 1;
            iArr3[i] = iArr[i3];
            if (iArr2[i] < 0 || iArr3[i] < 0) {
                break;
            }
            i++;
            i2 = i4;
        }
        throw new IllegalArgumentException("Int conditions should be > 0");
    }

    public void processDurationEvent(long j) {
        if (j > this.mLargestDurationMs) {
            this.mLargestDurationMs = j;
        }
    }

    public int getUploadSampleRate() {
        int i = 0;
        int i2 = 0;
        int i3 = -1;
        while (true) {
            int[] iArr = this.mReferences;
            if (i >= iArr.length) {
                return i2;
            }
            if (this.mLargestDurationMs > iArr[i] && iArr[i] > i3) {
                i3 = iArr[i];
                i2 = this.mUploadRates[i];
            }
            i++;
        }
    }
}
