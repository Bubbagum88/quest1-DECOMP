package com.facebook.videolite.transcoder.base.composition;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Comparator;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TimelinePtsMutatorComparator implements Comparator<TimelinePtsMutator> {
    public static final TimelinePtsMutatorComparator INSTANCE = new TimelinePtsMutatorComparator();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(TimelinePtsMutator timelinePtsMutator, TimelinePtsMutator timelinePtsMutator2) {
        TimelinePtsMutator timelinePtsMutator3 = timelinePtsMutator;
        TimelinePtsMutator timelinePtsMutator4 = timelinePtsMutator2;
        long startTime = timelinePtsMutator3.getSourceTimeRange().getStartTime(TimeUnit.MICROSECONDS);
        long endTime = timelinePtsMutator3.getSourceTimeRange().getEndTime(TimeUnit.MICROSECONDS);
        long startTime2 = timelinePtsMutator4.getSourceTimeRange().getStartTime(TimeUnit.MICROSECONDS);
        long endTime2 = timelinePtsMutator4.getSourceTimeRange().getEndTime(TimeUnit.MICROSECONDS);
        if (endTime < startTime2) {
            return -1;
        }
        return startTime > endTime2 ? 1 : 0;
    }
}
