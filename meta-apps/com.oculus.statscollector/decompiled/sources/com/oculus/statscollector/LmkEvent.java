package com.oculus.statscollector;

import com.android.os.AtomsProto$LmkKillOccurred;
import com.oculus.os.AnalyticsEvent;

/* compiled from: LmkEvent10.java */
/* loaded from: classes.dex */
class LmkEvent {
    private AtomsProto$LmkKillOccurred mAtom;
    private long mTimestamp;

    public LmkEvent(AtomsProto$LmkKillOccurred atomsProto$LmkKillOccurred, long j) {
        this.mAtom = atomsProto$LmkKillOccurred;
        this.mTimestamp = j;
    }

    public String getProcessName() {
        return this.mAtom.getProcessName();
    }

    public AnalyticsEvent getAnalyticsEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra("timestamp", Long.valueOf(this.mTimestamp)).setExtra("process_name", this.mAtom.getProcessName()).setExtra("oom_adj_score", Integer.valueOf(this.mAtom.getOomAdjScore())).setExtra("min_oom_score", Integer.valueOf(this.mAtom.getMinOomScore())).setExtra("rss", Long.valueOf(this.mAtom.getRssInBytes())).setExtra("uid", Integer.valueOf(this.mAtom.getUid())).setExtra("minfree", Integer.valueOf(this.mAtom.getMinfree())).setExtra("other_free", Long.valueOf(this.mAtom.getOtherFree())).setExtra("other_file", Long.valueOf(this.mAtom.getOtherFile())).setExtra("pss", Long.valueOf(this.mAtom.getPssInBytes())).setExtra("sys_meminfo", this.mAtom.getSysMeminfo()).setExtra("uss", Long.valueOf(this.mAtom.getUssInBytes())).setExtra("foreground_processes", (String[]) this.mAtom.getForegroundProcessesList().toArray(new String[0]));
        return analyticsEvent;
    }
}
