package com.facebook.video.heroplayer.common.oculus;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.google.android.exoplayer2.util.Util;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class VrVideoInfo extends JSONObject {
    VideoProjection projectionMetadata;
    public final Uri videoUri;
    public final String vrVideoJsonString;

    public VrVideoInfo(String str) throws JSONException {
        Uri uri;
        super(str);
        String videoUrl = getVideoUrl();
        this.videoUri = Uri.parse(!TextUtils.isEmpty(videoUrl) && (uri = Uri.parse(videoUrl)) != null && Util.isLocalFileUri(uri) ? Uri.encode(videoUrl, ":/") : videoUrl);
        this.projectionMetadata = new VideoProjection(this);
        this.vrVideoJsonString = str;
    }

    public final String getDashManifestPlaylist() {
        try {
            return getString("DashManifestXml");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final String getVideoId() {
        try {
            return getString("VideoId");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final String getProvider() {
        try {
            return getString("Provider");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final String getChannel() {
        try {
            return getString("Channel");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final String getDrmSecurityLevel() {
        try {
            return getString("DrmSecurityLevel");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final DrmProxyResponseFormat getDrmResponseFormat() {
        try {
            return DrmProxyResponseFormat.getDrmProxyResponseFormatFromString(getString("DrmResponseFormat"));
        } catch (JSONException unused) {
            return DrmProxyResponseFormat.BYTECODE;
        }
    }

    public final String getVideoUrl() {
        try {
            return getString("VideoUrl");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final String getDrmProxyUrl() {
        try {
            return getString("DrmProxyUrl");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final ProjectionType getProjectionType() {
        return this.projectionMetadata.projectionData.projectionType;
    }

    public final double getFovX() {
        try {
            return getDouble("FovX");
        } catch (JSONException unused) {
            return 0.0d;
        }
    }

    public final JSONObject getAudioTracks() {
        try {
            return getJSONObject("AudioTracks");
        } catch (JSONException unused) {
            return null;
        }
    }

    public final AudioChannelLayout getAudioChannelLayout() {
        try {
            return AudioChannelLayout.fromString(getString("AudioChannelLayout"));
        } catch (JSONException unused) {
            return AudioChannelLayout.UNKNOWN;
        }
    }

    public final JSONObject getSubtitleTracks() {
        try {
            return getJSONObject("SubtitleTracks");
        } catch (JSONException unused) {
            return null;
        }
    }

    public final boolean hasCameraMotionData() {
        try {
            return getBoolean("HasCameraMotionData");
        } catch (JSONException unused) {
            return true;
        }
    }

    public final JSONObject getHttpRequestHeaders() {
        try {
            return getJSONObject("HttpRequestHeaders");
        } catch (JSONException unused) {
            return null;
        }
    }

    public final boolean isSyncMedia() {
        try {
            return getBoolean("IsSyncMedia");
        } catch (JSONException unused) {
            return false;
        }
    }

    public final boolean isLiveMedia() {
        try {
            return getBoolean("IsLiveMedia");
        } catch (JSONException unused) {
            return false;
        }
    }

    public final String getAes128Key() {
        try {
            return getString("Aes128Key");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final String getAes128Iv() {
        try {
            return getString("Aes128Iv");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final ClientAnalyticsData getClientAnalyticsData() {
        try {
            return new ClientAnalyticsData(getString("ClientAnalyticsData"));
        } catch (JSONException unused) {
            return null;
        }
    }
}
