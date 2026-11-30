package com.google.android.exoplayer2.source.chunk;

import android.util.Log;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.upstream.HttpDataSource;

/* loaded from: classes.dex */
public final class ChunkedTrackBlockListUtil {
    public static boolean shouldBlockList(Exception exc) {
        if (!(exc instanceof HttpDataSource.InvalidResponseCodeException)) {
            return false;
        }
        int i = ((HttpDataSource.InvalidResponseCodeException) exc).responseCode;
        return i == 404 || i == 410 || i == 500;
    }

    public static boolean maybeBlockListTrack(TrackSelection trackSelection, int i, Exception exc) {
        if (!shouldBlockList(exc)) {
            return false;
        }
        boolean zBlockList = trackSelection.blockList(i, 60000L);
        int i2 = ((HttpDataSource.InvalidResponseCodeException) exc).responseCode;
        if (zBlockList) {
            Log.w("ChunkedTrackBlockList", "Blocklisted: duration=60000, responseCode=" + i2 + ", format=" + trackSelection.getFormat(i));
        } else {
            Log.w("ChunkedTrackBlockList", "Blocklisting failed (cannot blocklist last enabled track): responseCode=" + i2 + ", format=" + trackSelection.getFormat(i));
        }
        return zBlockList;
    }
}
