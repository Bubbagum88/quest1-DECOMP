package com.oculus.video;

import android.net.Uri;
import android.text.TextUtils;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifest;
import com.oculus.video.audio.AudioChannelLayout;
import com.oculus.video.drm.DrmProxyResponseFormat;
import com.oculus.video.projection.VideoProjection;
import com.oculus.video.source.dash.OculusDashManifest;
import com.oculus.video.source.dash.OculusDashManifestParser;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class Video extends JSONObject {
    final DashManifest dashManifest;
    VideoProjection projectionMetadata;
    final Uri videoUri;

    public Video(String str) throws JSONException {
        super(str);
        String videoUrl = getVideoUrl();
        this.videoUri = Uri.parse(VideoPlayer_Android.isSideLoaded(videoUrl) ? Uri.encode(videoUrl, ":/") : videoUrl);
        OculusDashManifest oculusDashManifest = null;
        try {
            String dashManifestPlaylist = getDashManifestPlaylist();
            if (!TextUtils.isEmpty(dashManifestPlaylist)) {
                oculusDashManifest = new OculusDashManifestParser().parse(dashManifestPlaylist);
            }
        } catch (IOException unused) {
        }
        this.dashManifest = oculusDashManifest;
        this.projectionMetadata = new VideoProjection(this);
    }

    public final Video setInitialWidth(int i) throws JSONException {
        put("InitialWidth", i);
        return this;
    }

    public final Video setInitialHeight(int i) throws JSONException {
        put("InitialHeight", i);
        return this;
    }

    public final Video setAudioMimeType(String str) throws JSONException {
        if (TextUtils.isEmpty(str)) {
            return this;
        }
        put("AudioMimeType", str);
        return this;
    }

    public final Video setVideoMimeType(String str) throws JSONException {
        if (TextUtils.isEmpty(str)) {
            return this;
        }
        put("VideoMimeType", str);
        return this;
    }

    public final Video appendSubtitleMimeTypes(Collection collection) throws JSONException {
        if (collection.isEmpty()) {
            return this;
        }
        JSONArray jSONArray = getJSONArray("SubtitleMimeTypes");
        if (jSONArray == null) {
            jSONArray = new JSONArray();
        }
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next());
        }
        put("SubtitleMimeTypes", jSONArray);
        return this;
    }

    public final Video appendSubtitleTracks(JSONObject jSONObject) throws JSONException {
        if (jSONObject == null) {
            return this;
        }
        JSONObject jSONObject2 = getJSONObject("SubtitleTracks");
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            try {
                String next = itKeys.next();
                jSONObject2.put(next, jSONObject.get(next));
            } catch (JSONException unused) {
            }
        }
        put("SubtitleTracks", jSONObject2);
        return this;
    }

    public final Video setAudioChannelLayout(AudioChannelLayout audioChannelLayout) {
        try {
            put("AudioChannelLayout", audioChannelLayout.key);
        } catch (JSONException unused) {
        }
        return this;
    }

    public final Video setFrameAspectRatio(float f) throws JSONException {
        put("FrameAspectRatio", f);
        return this;
    }

    public final Video setFrameRate(float f) throws JSONException {
        if (f <= 0.0f) {
            return this;
        }
        put("FrameRate", f);
        return this;
    }

    public final Video setFrameRotation(int i) throws JSONException {
        put("FrameRotation", i);
        return this;
    }

    public final Video setProjectionMetadata(VideoProjection videoProjection) throws JSONException {
        JSONObject jSONObject;
        if (videoProjection == null) {
            return this;
        }
        if ((getChannel().equalsIgnoreCase("com.oculus.mediagallery") || getChannel().equalsIgnoreCase("com.oculus.cinema")) && "V1".equals(videoProjection.metadataSource)) {
            return this;
        }
        if ((getOverrideProjectionMetadata() && !"API".equals(videoProjection.metadataSource)) || VideoProjection.selectPreferred(this.projectionMetadata, videoProjection) == this.projectionMetadata || (jSONObject = videoProjection.toJSONObject()) == null) {
            return this;
        }
        remove("ProjectionMetadataSource");
        remove("Projection");
        remove("StereoMode");
        remove("FovX");
        remove("FovY");
        remove("Horizon");
        remove("Meridian");
        remove("RightFov");
        remove("Pose");
        remove("VR180MeshData");
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            String next = itKeys.next();
            put(next, jSONObject.get(next));
        }
        this.projectionMetadata = videoProjection;
        return this;
    }

    private String getDashManifestPlaylist() {
        try {
            return getString("DashManifestXml");
        } catch (JSONException unused) {
            return "";
        }
    }

    private boolean getOverrideProjectionMetadata() {
        try {
            return getBoolean("OverrideProjectionMetadata");
        } catch (JSONException unused) {
            return false;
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

    public final int getInitialHeight() {
        try {
            return getInt("InitialHeight");
        } catch (JSONException unused) {
            return 0;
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

    public final double getFovX() {
        try {
            return getDouble("FovX");
        } catch (JSONException unused) {
            return 0.0d;
        }
    }

    public final boolean isSpatialAudioFocusEnabled() {
        try {
            return getBoolean("EnableFocus");
        } catch (JSONException unused) {
            return false;
        }
    }

    public final double getSpatialAudioOffFocusLevel() {
        try {
            return getDouble("OffFocusLevel");
        } catch (JSONException unused) {
            return 0.0d;
        }
    }

    public final double getSpatialAudioFocusWidthDegrees() {
        try {
            return getDouble("FocusWidthDegrees");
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

    private String getClientAnalyticsData() {
        try {
            return getString("ClientAnalyticsData");
        } catch (JSONException unused) {
            return null;
        }
    }

    public final boolean shouldUseHeroPlayer() {
        try {
            String clientAnalyticsData = getClientAnalyticsData();
            if (clientAnalyticsData != null) {
                return new JSONObject(clientAnalyticsData).getBoolean("useHeroPlayer");
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }

    public final boolean shouldUseOculusLoadControl() {
        try {
            String clientAnalyticsData = getClientAnalyticsData();
            if (clientAnalyticsData != null) {
                return new JSONObject(clientAnalyticsData).getBoolean("useOculusLoadControl");
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }

    public final boolean shouldUseHeroPlayerAnalytics() {
        try {
            String clientAnalyticsData = getClientAnalyticsData();
            if (clientAnalyticsData != null) {
                return new JSONObject(clientAnalyticsData).getBoolean("useHeroPlayerAnalytics");
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }

    public final boolean shouldEnableVideoPlaybackQplEvents() {
        try {
            String clientAnalyticsData = getClientAnalyticsData();
            if (clientAnalyticsData != null) {
                return new JSONObject(clientAnalyticsData).getBoolean("enableVideoPlaybackQplEvents");
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }

    public final JSONObject getMediaSessionConfig() {
        try {
            String clientAnalyticsData = getClientAnalyticsData();
            if (clientAnalyticsData != null) {
                return new JSONObject(clientAnalyticsData).getJSONObject("mediaSessionConfig");
            }
            return null;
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

    public final JSONObject getVideoTracks() {
        try {
            return getJSONObject("VideoTracks");
        } catch (JSONException unused) {
            return null;
        }
    }

    public final Collection<String> getAvailableSubtitles() {
        ArrayList arrayList = new ArrayList();
        JSONObject subtitleTracks = getSubtitleTracks();
        if (subtitleTracks == null) {
            return arrayList;
        }
        Iterator<String> itKeys = subtitleTracks.keys();
        while (itKeys.hasNext()) {
            try {
                arrayList.add(subtitleTracks.getString(itKeys.next()));
            } catch (JSONException unused) {
            }
        }
        return arrayList;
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

    public final String getVideoMimeType() {
        try {
            return getString("VideoMimeType");
        } catch (JSONException unused) {
            return "";
        }
    }

    public final JSONArray getSubtitleMimeTypes() {
        try {
            return getJSONArray("SubtitleMimeTypes");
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

    public final boolean isLcevcMedia() {
        try {
            return getBoolean("IsLcevcMedia");
        } catch (JSONException unused) {
            return false;
        }
    }

    public final int getFrameRotation() {
        try {
            return getInt("FrameRotation");
        } catch (JSONException unused) {
            return 0;
        }
    }

    public final float getFrameAspectRatio() {
        try {
            return (float) getDouble("FrameAspectRatio");
        } catch (JSONException unused) {
            return 0.0f;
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

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String extractSubtitleMimeType(java.lang.String r6) {
        /*
            java.lang.String r0 = "\\?"
            java.lang.String[] r6 = r6.split(r0)
            r0 = 0
            r6 = r6[r0]
            r1 = 1
            if (r6 == 0) goto L28
            r2 = 46
            int r2 = r6.indexOf(r2)
            if (r2 <= 0) goto L28
            java.lang.String r2 = "."
            int r2 = r6.lastIndexOf(r2)
            int r2 = r2 + r1
            int r3 = r6.length()
            java.lang.String r6 = r6.substring(r2, r3)
            java.lang.String r6 = r6.toLowerCase()
            goto L2a
        L28:
            java.lang.String r6 = ""
        L2a:
            r2 = -1
            int r3 = r6.hashCode()
            r4 = 3
            r5 = 2
            switch(r3) {
                case 96897: goto L52;
                case 114165: goto L49;
                case 114177: goto L3f;
                case 117110: goto L35;
                default: goto L34;
            }
        L34:
            goto L5c
        L35:
            java.lang.String r0 = "vtt"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L5c
            r0 = 3
            goto L5d
        L3f:
            java.lang.String r0 = "ssa"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L5c
            r0 = 2
            goto L5d
        L49:
            java.lang.String r3 = "srt"
            boolean r6 = r6.equals(r3)
            if (r6 == 0) goto L5c
            goto L5d
        L52:
            java.lang.String r0 = "ass"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L5c
            r0 = 1
            goto L5d
        L5c:
            r0 = -1
        L5d:
            if (r0 == 0) goto L6d
            if (r0 == r1) goto L6a
            if (r0 == r5) goto L6a
            if (r0 == r4) goto L67
            r6 = 0
            return r6
        L67:
            java.lang.String r6 = "text/vtt"
            return r6
        L6a:
            java.lang.String r6 = "text/x-ssa"
            return r6
        L6d:
            java.lang.String r6 = "application/x-subrip"
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.Video.extractSubtitleMimeType(java.lang.String):java.lang.String");
    }
}
