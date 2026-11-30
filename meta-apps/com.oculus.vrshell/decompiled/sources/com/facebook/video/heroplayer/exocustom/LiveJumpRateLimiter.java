package com.facebook.video.heroplayer.exocustom;

import android.util.Log;
import java.util.ArrayDeque;
import java.util.Queue;

/* loaded from: classes.dex */
public class LiveJumpRateLimiter {
    private Queue<Long> mJumpBySeekingQueue = new ArrayDeque();

    public final synchronized boolean maybeAcceptJumpBySeek(long j) {
        cleanUpExpiredEntries(j);
        if (this.mJumpBySeekingQueue.size() <= 0) {
            this.mJumpBySeekingQueue.offer(Long.valueOf(j));
            return true;
        }
        Log.d("LiveJumpRateLimiter", String.format("Jump is rate limited: maximum jump reached: %s, rate limiting period: %s", Integer.valueOf(this.mJumpBySeekingQueue.size()), 3600));
        return false;
    }

    public final synchronized boolean checkIfCanBeAccepted(long j) {
        cleanUpExpiredEntries(j);
        return this.mJumpBySeekingQueue.size() <= 0;
    }

    private synchronized void cleanUpExpiredEntries(long j) {
        while (!this.mJumpBySeekingQueue.isEmpty() && this.mJumpBySeekingQueue.peek().longValue() <= j - 3600000) {
            this.mJumpBySeekingQueue.poll();
        }
    }
}
