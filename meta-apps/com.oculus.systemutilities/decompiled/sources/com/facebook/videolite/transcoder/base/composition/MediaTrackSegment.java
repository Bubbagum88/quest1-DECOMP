package com.facebook.videolite.transcoder.base.composition;

import android.annotation.TargetApi;
import com.facebook.videolite.transcoder.base.TimeRange;
import com.facebook.videolite.util.MimeTypeUtil;
import com.facebook.videolite.util.Util;
import java.io.File;
import java.net.URL;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class MediaTrackSegment {
    public final long mMediaOriginalDurationMs;
    public final int mOutputFps;
    public final long mPhotoDurationUs;

    @Nullable
    public final File mSourceFile;
    public final TimeRange mSourceTimeRange;

    @Nullable
    final URL mUrl;

    public /* synthetic */ MediaTrackSegment(Builder builder, byte b) {
        this(builder);
    }

    private MediaTrackSegment(Builder builder) {
        this.mSourceFile = builder.mSourceFile;
        this.mSourceTimeRange = builder.mSourceTimeRange;
        this.mPhotoDurationUs = builder.mPhotoDurationUs;
        this.mMediaOriginalDurationMs = builder.mMediaOriginalDurationMs;
        this.mOutputFps = builder.mOutputFps;
        this.mUrl = builder.mURL;
    }

    public final boolean isPhoto() {
        File file = this.mSourceFile;
        if (file != null) {
            return this.mPhotoDurationUs >= 0 || MimeTypeUtil.getMimeType(file.getPath(), "video/mp4").contains("image");
        }
        return false;
    }

    public final String toString() {
        try {
            return toJson().toString();
        } catch (JSONException unused) {
            return "";
        }
    }

    @TargetApi(11)
    public static class Builder {

        @Nullable
        public File mSourceFile;

        @Nullable
        public TimeRange mSourceTimeRange = null;

        @Nullable
        public URL mURL = null;
        public long mPhotoDurationUs = -1;
        public long mMediaOriginalDurationMs = -1;
        public int mOutputFps = -1;

        public Builder(File file) {
            this.mSourceFile = file;
        }
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            MediaTrackSegment mediaTrackSegment = (MediaTrackSegment) obj;
            if (this.mPhotoDurationUs == mediaTrackSegment.mPhotoDurationUs && this.mMediaOriginalDurationMs == mediaTrackSegment.mMediaOriginalDurationMs && this.mOutputFps == mediaTrackSegment.mOutputFps && (((this.mSourceFile == null && mediaTrackSegment.mSourceFile == null) || Util.isObjectEquals(this.mSourceFile, mediaTrackSegment.mSourceFile)) && (((this.mUrl == null && mediaTrackSegment.mUrl == null) || Util.isObjectEquals(this.mUrl, mediaTrackSegment.mUrl)) && this.mSourceTimeRange.equals(mediaTrackSegment.mSourceTimeRange)))) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mSourceFile, this.mUrl, this.mSourceTimeRange, Long.valueOf(this.mPhotoDurationUs), Long.valueOf(this.mMediaOriginalDurationMs), Integer.valueOf(this.mOutputFps)});
    }

    public final JSONObject toJson() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        File file = this.mSourceFile;
        if (file != null) {
            jSONObject.put("mSourceFile", file.getPath());
        }
        URL url = this.mUrl;
        if (url != null) {
            jSONObject.put("mUrl", url.toString());
        }
        jSONObject.put("mSourceTimeRange", this.mSourceTimeRange.toJson());
        jSONObject.put("mPhotoDurationUs", this.mPhotoDurationUs);
        jSONObject.put("mMediaOriginalDurationMs", this.mMediaOriginalDurationMs);
        jSONObject.put("mOutputFps", this.mOutputFps);
        return jSONObject;
    }
}
