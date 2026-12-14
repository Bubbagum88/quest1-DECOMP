package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes.dex */
public final class MediaMetadata {

    @Nullable
    public final String audioCodecType;
    public final int audioTrackBitRate;
    public final long bitrate;

    @Nullable
    public final String codecType;
    public final int colorTransfer;

    @Nullable
    public final String composer;

    @Nullable
    public final String copyright;

    @Nullable
    public final String date;
    public final long durationMs;
    public final long fileSizeBytes;
    public final boolean hasAudioTrack;
    public final int heightPx;

    @Nullable
    public final String location;
    public final int rotationAngle;

    @Nullable
    public final SphericalMetadata sphericalMetadata;

    @Nullable
    public final HashMap<TrackType, HashMap<Integer, List<MediaMetadata>>> typeToMediaMetadataMap;
    public final int widthPx;

    public MediaMetadata(long j, int i, int i2, int i3, int i4, long j2, long j3, int i5, @Nullable SphericalMetadata sphericalMetadata, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, @Nullable String str6, @Nullable HashMap<TrackType, HashMap<Integer, List<MediaMetadata>>> hashMap) {
        this.durationMs = j;
        this.widthPx = i;
        this.heightPx = i2;
        this.rotationAngle = i3;
        this.colorTransfer = i4;
        this.bitrate = j2;
        this.fileSizeBytes = j3;
        this.audioTrackBitRate = i5;
        this.sphericalMetadata = sphericalMetadata;
        this.copyright = str;
        this.location = str2;
        this.date = str3;
        this.codecType = str4;
        this.audioCodecType = str5;
        this.hasAudioTrack = z;
        this.composer = str6;
        this.typeToMediaMetadataMap = hashMap;
    }

    public final String toString() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("colorTransfer", this.colorTransfer);
            jSONObject.put("durationMs", this.durationMs);
            jSONObject.put("widthPx", this.widthPx);
            jSONObject.put("heightPx", this.heightPx);
            jSONObject.put("rotationAngle", this.rotationAngle);
            jSONObject.put("bitrate", this.bitrate);
            jSONObject.put("fileSizeBytes", this.fileSizeBytes);
            jSONObject.put("audioTrackBitRate", this.audioTrackBitRate);
            jSONObject.putOpt("sphericalMetadata", this.sphericalMetadata);
            jSONObject.putOpt("copyright", this.copyright);
            jSONObject.putOpt("date", this.date);
            jSONObject.putOpt("codecType", this.codecType);
            jSONObject.putOpt("audioCodecType", this.audioCodecType);
            jSONObject.put("hasAudioTrack", this.hasAudioTrack);
            jSONObject.putOpt("composer", this.composer);
            jSONObject.putOpt("typeToMediaMetadataMap", this.typeToMediaMetadataMap);
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }
}
