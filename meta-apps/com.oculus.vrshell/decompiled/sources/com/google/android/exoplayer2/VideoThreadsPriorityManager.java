package com.google.android.exoplayer2;

import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class VideoThreadsPriorityManager {
    static final VideoThreadsPriorityManager mInstance = new VideoThreadsPriorityManager();
    private final AtomicInteger mVideoThreadStatus = new AtomicInteger(0);
    private final Set<Integer> mVideoUnixThreadsSet = new HashSet();
    private final Map<Integer, Integer> mDowngradedPriorityUnixThreadMap = new HashMap();
    private final int mVideoUnixThreadDowngradePriority = 19;

    private VideoThreadsPriorityManager() {
    }

    public final synchronized void addThreadId(Integer num) {
        if (num != null) {
            this.mVideoUnixThreadsSet.add(num);
        }
    }

    public final synchronized void removeThreadId(Integer num) {
        if (num != null) {
            this.mVideoUnixThreadsSet.remove(num);
            this.mDowngradedPriorityUnixThreadMap.remove(num);
        }
    }
}
