package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class DebugStatsEvent extends ServiceEvent {
    public final int debugType$5900ff58;

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class DebugType {
        public static final int LIVE_STREAM_MANIFEST_FETCH$5900ff58 = 1;
        public static final int LIVE_STREAM_SEGMENT_DOWNLOAD$5900ff58 = 2;
        private static final /* synthetic */ int[] $VALUES$5930ae2d = {LIVE_STREAM_MANIFEST_FETCH$5900ff58, LIVE_STREAM_SEGMENT_DOWNLOAD$5900ff58};

        private DebugType(String str, int i) {
        }

        public static int[] values$1a55776e() {
            return (int[]) $VALUES$5930ae2d.clone();
        }
    }

    public DebugStatsEvent(int i) {
        super(ServiceEvent.EventType.DEBUG_STATS);
        this.debugType$5900ff58 = i;
    }

    public static abstract class LiveStream extends DebugStatsEvent {
        public final String streamType;
        public final String url;
        public final String videoId;

        public LiveStream(int i, String str, String str2, String str3) {
            super(i);
            this.videoId = str;
            this.url = str2;
            this.streamType = str3;
        }
    }

    public static final class LiveStreamManifestFetch extends LiveStream {
        public final long time;

        public LiveStreamManifestFetch(String str, String str2, String str3, long j) {
            super(DebugType.LIVE_STREAM_MANIFEST_FETCH$5900ff58, str, str2, str3);
            this.time = j;
        }
    }

    public static final class LiveStreamSegmentDownload extends LiveStream {
        public final int bytesTransferred;

        public LiveStreamSegmentDownload(String str, String str2, String str3, int i) {
            super(DebugType.LIVE_STREAM_SEGMENT_DOWNLOAD$5900ff58, str, str2, str3);
            this.bytesTransferred = i;
        }
    }
}
