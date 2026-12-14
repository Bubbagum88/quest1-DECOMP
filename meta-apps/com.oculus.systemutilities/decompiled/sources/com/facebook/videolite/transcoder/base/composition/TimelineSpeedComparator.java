package com.facebook.videolite.transcoder.base.composition;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Comparator;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TimelineSpeedComparator implements Comparator<TimelineSpeed> {
    public static final TimelineSpeedComparator INSTANCE = new TimelineSpeedComparator();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(TimelineSpeed timelineSpeed, TimelineSpeed timelineSpeed2) {
        long endTime = timelineSpeed.getTargetTimeRange().getEndTime(TimeUnit.MICROSECONDS);
        long startTime = timelineSpeed2.getTargetTimeRange().getStartTime(TimeUnit.MICROSECONDS);
        if (endTime < startTime) {
            return -1;
        }
        return endTime > startTime ? 1 : 0;
    }
}
