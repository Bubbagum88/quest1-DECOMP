package com.facebook.exoplayer.formatevaluator;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ABRDecisionCounter {
    private static final HashMap<String, Long> mAbrDecisionTimes = new HashMap<>();
    private static long mTotalAbrDecisionDurationMsec = 0;

    public static synchronized void updateDurationMsec(String str, long j) {
        long jLongValue;
        if (mAbrDecisionTimes.containsKey(str)) {
            jLongValue = mAbrDecisionTimes.get(str).longValue() + j;
        } else {
            if (mAbrDecisionTimes.size() == 20) {
                long jLongValue2 = 2147483647L;
                String str2 = null;
                for (String str3 : mAbrDecisionTimes.keySet()) {
                    if (jLongValue2 > mAbrDecisionTimes.get(str3).longValue()) {
                        jLongValue2 = mAbrDecisionTimes.get(str3).longValue();
                        str2 = str3;
                    }
                }
                mAbrDecisionTimes.remove(str2);
            }
            jLongValue = j;
        }
        mAbrDecisionTimes.put(str, Long.valueOf(jLongValue));
        mTotalAbrDecisionDurationMsec += j;
    }

    public static synchronized long getAbrDecisionDuration(String str) {
        if (!mAbrDecisionTimes.containsKey(str)) {
            return 0L;
        }
        return mAbrDecisionTimes.get(str).longValue();
    }

    public static synchronized long getTotalAbrDecisionDuration() {
        return mTotalAbrDecisionDurationMsec;
    }
}
