package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaDemuxerStats {
    public long endReadTimeUs;
    public long frameAfterEndReadTimeUs;
    public long frameBeforeStartReadTimeUs;
    public long startReadTimeUs;

    public MediaDemuxerStats() {
        this.startReadTimeUs = -1L;
        this.endReadTimeUs = -1L;
        this.frameBeforeStartReadTimeUs = -1L;
        this.frameAfterEndReadTimeUs = -1L;
    }

    public final String toString() {
        return "startReadTimeUs:" + this.startReadTimeUs + "\nendReadTimeUs:" + this.endReadTimeUs + "\nframeBeforeStartReadTimeUs:" + this.frameBeforeStartReadTimeUs + "\nframeAfterEndReadTimeUs:" + this.frameAfterEndReadTimeUs;
    }

    public MediaDemuxerStats(JSONObject jSONObject) throws JSONException {
        this.startReadTimeUs = -1L;
        this.endReadTimeUs = -1L;
        this.frameBeforeStartReadTimeUs = -1L;
        this.frameAfterEndReadTimeUs = -1L;
        this.startReadTimeUs = Long.parseLong(jSONObject.getString("start_read_time_us"));
        this.endReadTimeUs = Long.parseLong(jSONObject.getString("end_read_time_us"));
        this.frameBeforeStartReadTimeUs = Long.parseLong(jSONObject.getString("frame_before_start_read_time_us"));
        this.frameAfterEndReadTimeUs = Long.parseLong(jSONObject.getString("frame_after_end_read_time_us"));
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            MediaDemuxerStats mediaDemuxerStats = (MediaDemuxerStats) obj;
            if (this.startReadTimeUs == mediaDemuxerStats.startReadTimeUs && this.endReadTimeUs == mediaDemuxerStats.endReadTimeUs && this.frameBeforeStartReadTimeUs == mediaDemuxerStats.frameBeforeStartReadTimeUs && this.frameAfterEndReadTimeUs == mediaDemuxerStats.frameAfterEndReadTimeUs) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.startReadTimeUs), Long.valueOf(this.endReadTimeUs), Long.valueOf(this.frameBeforeStartReadTimeUs), Long.valueOf(this.frameAfterEndReadTimeUs)});
    }
}
