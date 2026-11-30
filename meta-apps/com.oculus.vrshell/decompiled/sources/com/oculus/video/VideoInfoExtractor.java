package com.oculus.video;

import android.media.MediaExtractor;
import android.media.MediaFormat;
import android.os.Build;
import android.text.TextUtils;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.ExoPlayer;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.PlaybackParameters;
import com.oculus.android.exoplayer2.Player;
import com.oculus.android.exoplayer2.Renderer;
import com.oculus.android.exoplayer2.RendererCapabilities;
import com.oculus.android.exoplayer2.RendererConfiguration;
import com.oculus.android.exoplayer2.Timeline;
import com.oculus.android.exoplayer2.source.SampleStream;
import com.oculus.android.exoplayer2.util.MediaClock;
import com.oculus.android.exoplayer2.util.MimeTypes;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.video.audio.AudioChannelLayout;
import com.oculus.video.extractor.OculusExtractorsFactory;
import com.oculus.video.projection.VideoProjection;
import com.oculus.video.source.dash.OculusDashManifest;
import java.io.File;
import java.io.IOException;
import java.util.HashSet;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
class VideoInfoExtractor {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final int[] TBE442_CHANNELS = {4, 4, 2};
    ExoPlayer extractorPlayer;
    Listener listener;
    final Video video;
    final Renderer noOpRenderer = new Renderer() { // from class: com.oculus.video.VideoInfoExtractor.1
        private final RendererCapabilities noOpRendererCapabilities = new RendererCapabilities() { // from class: com.oculus.video.VideoInfoExtractor.1.1
            @Override // com.oculus.android.exoplayer2.RendererCapabilities
            public final int getTrackType() {
                return -1;
            }

            @Override // com.oculus.android.exoplayer2.RendererCapabilities
            public final int supportsFormat(Format format) throws ExoPlaybackException {
                return 0;
            }

            @Override // com.oculus.android.exoplayer2.RendererCapabilities
            public final int supportsMixedMimeTypeAdaptation() throws ExoPlaybackException {
                return 0;
            }
        };
        private final MediaClock noOpMediaClock = new MediaClock() { // from class: com.oculus.video.VideoInfoExtractor.1.2
            @Override // com.oculus.android.exoplayer2.util.MediaClock
            public final PlaybackParameters getPlaybackParameters() {
                return null;
            }

            @Override // com.oculus.android.exoplayer2.util.MediaClock
            public final long getPositionUs() {
                return 0L;
            }

            @Override // com.oculus.android.exoplayer2.util.MediaClock
            public final PlaybackParameters setPlaybackParameters(PlaybackParameters playbackParameters) {
                return null;
            }
        };

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void disable() {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void enable(RendererConfiguration rendererConfiguration, Format[] formatArr, SampleStream sampleStream, long j, boolean z, long j2) throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final int getState() {
            return 0;
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final SampleStream getStream() {
            return null;
        }

        @Override // com.oculus.android.exoplayer2.Renderer, com.oculus.android.exoplayer2.RendererCapabilities
        public final int getTrackType() {
            return -1;
        }

        @Override // com.oculus.android.exoplayer2.PlayerMessage.Target
        public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final boolean hasReadStreamToEnd() {
            return false;
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final boolean isCurrentStreamFinal() {
            return false;
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final boolean isEnded() {
            return false;
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final boolean isReady() {
            return false;
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void maybeThrowStreamError() throws IOException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void render(long j, long j2) throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void replaceStream(Format[] formatArr, SampleStream sampleStream, long j) throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void resetPosition(long j) throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void setCurrentStreamFinal() {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void setIndex(int i) {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void start() throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final void stop() throws ExoPlaybackException {
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final RendererCapabilities getCapabilities() {
            return this.noOpRendererCapabilities;
        }

        @Override // com.oculus.android.exoplayer2.Renderer
        public final MediaClock getMediaClock() {
            return this.noOpMediaClock;
        }
    };
    final OculusExtractorsFactory oculusExtractorsFactory = new OculusExtractorsFactory();
    final OculusExtractorsFactory.EventListener extractorListener = new OculusExtractorsFactory.EventListener() { // from class: com.oculus.video.VideoInfoExtractor.2
        @Override // com.oculus.video.extractor.OculusExtractorsFactory.EventListener
        public final void onFindVideoSeekTimestamp(long j) {
        }

        @Override // com.oculus.video.extractor.OculusExtractorsFactory.EventListener
        public final void onMovieMetadataXml(String str) {
        }

        @Override // com.oculus.video.extractor.OculusExtractorsFactory.EventListener
        public final void onSphericalV1Xml(String str) {
            try {
                VideoInfoExtractor.this.video.setProjectionMetadata(VideoProjection.fromSphericalV1Xml(str));
            } catch (JSONException unused) {
            }
        }
    };
    final Player.EventListener playerEventListener = new Player.EventListener() { // from class: com.oculus.video.VideoInfoExtractor.3
        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlaybackParametersChanged$11067d23() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlayerStateChanged$25dace4(int i) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPositionDiscontinuity$13462e() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onRepeatModeChanged(int i) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onSeekProcessed() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onShuffleModeEnabledChanged(boolean z) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onTimelineChanged$7701dd06(Timeline timeline, Object obj) {
        }

        /* JADX WARN: Removed duplicated region for block: B:60:0x0109  */
        @Override // com.oculus.android.exoplayer2.Player.EventListener
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onTracksChanged(com.oculus.android.exoplayer2.source.TrackGroupArray r25, com.oculus.android.exoplayer2.trackselection.TrackSelectionArray r26) throws org.json.JSONException {
            /*
                Method dump skipped, instructions count: 391
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.VideoInfoExtractor.AnonymousClass3.onTracksChanged(com.oculus.android.exoplayer2.source.TrackGroupArray, com.oculus.android.exoplayer2.trackselection.TrackSelectionArray):void");
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlayerError(ExoPlaybackException exoPlaybackException) throws JSONException, IOException {
            boolean z;
            String str;
            String str2;
            float integer;
            int integer2;
            int integer3;
            float f;
            int integer4;
            String str3;
            String str4 = VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT;
            JSONObject jSONObject = new JSONObject();
            try {
                MediaExtractor mediaExtractor = new MediaExtractor();
                mediaExtractor.setDataSource(VideoInfoExtractor.this.video.videoUri.getPath());
                int trackCount = mediaExtractor.getTrackCount();
                str = "";
                str2 = str;
                int i = 0;
                integer = -1.0f;
                integer2 = 0;
                integer3 = 0;
                f = 0.0f;
                integer4 = 0;
                while (i < trackCount) {
                    MediaFormat trackFormat = mediaExtractor.getTrackFormat(i);
                    String string = trackFormat.getString("mime");
                    int trackType = MimeTypes.getTrackType(string);
                    if (trackType == 1) {
                        if (TextUtils.isEmpty(str)) {
                            str = string;
                        }
                        jSONObject.put(Integer.toString(i), trackFormat.containsKey("channel-count") ? trackFormat.getInteger("channel-count") : 0);
                    } else {
                        if (trackType == 2) {
                            if (TextUtils.isEmpty(str2)) {
                                str2 = string;
                            }
                            if (trackFormat.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH)) {
                                integer2 = trackFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH);
                            }
                            int i2 = integer2;
                            if (trackFormat.containsKey(str4)) {
                                integer3 = trackFormat.getInteger(str4);
                            }
                            int i3 = integer3;
                            if (trackFormat.containsKey("rotation-degrees")) {
                                str3 = str4;
                                if (Build.VERSION.SDK_INT >= 23) {
                                    integer4 = trackFormat.getInteger("rotation-degrees");
                                }
                            } else {
                                str3 = str4;
                            }
                            if (i2 > 0 && i3 > 0) {
                                f = (i2 * 1.0f) / i3;
                            }
                            if (trackFormat.containsKey("frame-rate")) {
                                integer = trackFormat.getInteger("frame-rate");
                            }
                            integer2 = i2;
                            integer3 = i3;
                        }
                        i++;
                        str4 = str3;
                    }
                    str3 = str4;
                    i++;
                    str4 = str3;
                }
                z = false;
            } catch (IOException | IllegalArgumentException | JSONException unused) {
                z = false;
            }
            try {
                VideoInfoExtractor.access$300(VideoInfoExtractor.this, AudioChannelLayout.UNKNOWN, str, jSONObject, str2, new JSONObject(), "", new JSONObject(), null, integer, integer2, integer3, f, integer4, false, false);
            } catch (IOException | IllegalArgumentException | JSONException unused2) {
                VideoInfoExtractor videoInfoExtractor = VideoInfoExtractor.this;
                videoInfoExtractor.release();
                videoInfoExtractor.listener.onFinish(z);
            }
        }
    };

    interface Listener {
        void onFinish(boolean z);
    }

    private AudioChannelLayout getAudioChannelLayout(JSONObject jSONObject, String str) throws JSONException {
        if (jSONObject != null && jSONObject.length() > 0) {
            int i = 0;
            if (jSONObject.length() == TBE442_CHANNELS.length) {
                Iterator<String> itKeys = jSONObject.keys();
                int i2 = 0;
                while (itKeys.hasNext()) {
                    if (jSONObject.getInt(itKeys.next()) != TBE442_CHANNELS[i2]) {
                        break;
                    }
                    i2++;
                }
                if (i2 == TBE442_CHANNELS.length) {
                    return AudioChannelLayout.TBE_4_4_2;
                }
            }
            try {
                i = jSONObject.getInt(jSONObject.keys().next());
            } catch (JSONException unused) {
            }
            if (i == 6 && "audio/opus".equalsIgnoreCase(str) && VideoPlayer_Android.isSideLoaded(this.video.getVideoUrl())) {
                return AudioChannelLayout.AMBIX_4_2;
            }
            if (i == 1) {
                return AudioChannelLayout.MONO;
            }
            if (i == 2) {
                return AudioChannelLayout.STEREO;
            }
            if (i == 4) {
                return AudioChannelLayout.AMBIX_4;
            }
            if (i == 6) {
                return AudioChannelLayout.S5_1;
            }
            if (i == 16) {
                return AudioChannelLayout.AMBIX_16;
            }
            if (i != 18) {
                switch (i) {
                    case 8:
                        return AudioChannelLayout.S7_1;
                    case 9:
                        return AudioChannelLayout.AMBIX_9;
                    case 10:
                        return AudioChannelLayout.TBE_8_2;
                    case 11:
                        return AudioChannelLayout.AMBIX_9_2;
                }
            }
            return AudioChannelLayout.AMBIX_16_2;
        }
        return AudioChannelLayout.UNKNOWN;
    }

    VideoInfoExtractor(Video video) {
        this.video = video;
    }

    void release() {
        this.oculusExtractorsFactory.extractorEventListener = null;
        ExoPlayer exoPlayer = this.extractorPlayer;
        if (exoPlayer == null) {
            return;
        }
        exoPlayer.stop();
        this.extractorPlayer.release();
        this.extractorPlayer = null;
    }

    static JSONObject buildFormatJson(Format format) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("Id", format.id);
            jSONObject.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, format.width);
            jSONObject.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, format.height);
            jSONObject.put("framerate", format.frameRate);
            jSONObject.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE, format.bitrate);
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    static /* synthetic */ void access$300(VideoInfoExtractor videoInfoExtractor, AudioChannelLayout audioChannelLayout, String str, JSONObject jSONObject, String str2, JSONObject jSONObject2, String str3, JSONObject jSONObject3, VideoProjection videoProjection, float f, int i, int i2, float f2, int i3, boolean z, boolean z2) throws JSONException {
        String strExtractSubtitleMimeType;
        AudioChannelLayout audioChannelLayout2 = audioChannelLayout;
        HashSet hashSet = new HashSet();
        if (str3 != null && !TextUtils.isEmpty(str3)) {
            hashSet.add(str3);
        }
        try {
            if (VideoPlayer_Android.isSideLoaded(videoInfoExtractor.video.getVideoUrl())) {
                File file = new File(videoInfoExtractor.video.videoUri.getPath());
                File[] fileArrListFiles = file.getParentFile().listFiles();
                if (fileArrListFiles != null && fileArrListFiles.length > 1) {
                    String name = file.getName();
                    int iLastIndexOf = name.lastIndexOf(46);
                    if (iLastIndexOf >= 0) {
                        name = name.substring(0, iLastIndexOf + 1);
                    }
                    for (File file2 : fileArrListFiles) {
                        String name2 = file2.getName();
                        if (name2.startsWith(name) && (strExtractSubtitleMimeType = Video.extractSubtitleMimeType(name2)) != null) {
                            hashSet.add(strExtractSubtitleMimeType);
                            String strSubstring = name2.substring(name.length(), name2.length() - 4);
                            if (strSubstring.startsWith(".")) {
                                strSubstring = strSubstring.substring(1);
                            }
                            if (TextUtils.isEmpty(strSubstring)) {
                                strSubstring = "Unknown";
                            }
                            jSONObject3.put(file2.getAbsolutePath(), strSubstring);
                        }
                    }
                }
            }
        } catch (JSONException unused) {
        }
        try {
            videoInfoExtractor.video.setProjectionMetadata(videoProjection);
        } catch (JSONException unused2) {
        }
        if (videoInfoExtractor.video.dashManifest instanceof OculusDashManifest) {
            try {
                Video video = videoInfoExtractor.video;
                video.setProjectionMetadata(VideoProjection.fromFBProjection((OculusDashManifest) video.dashManifest));
            } catch (JSONException unused3) {
            }
        }
        if ((audioChannelLayout2 == null || audioChannelLayout2 == AudioChannelLayout.UNKNOWN) && (audioChannelLayout2 = videoInfoExtractor.getAudioChannelLayout(jSONObject, str)) == AudioChannelLayout.UNKNOWN && videoInfoExtractor.video.getAudioChannelLayout() != AudioChannelLayout.UNKNOWN) {
            audioChannelLayout2 = videoInfoExtractor.video.getAudioChannelLayout();
        }
        try {
            Video videoMimeType = videoInfoExtractor.video.appendSubtitleMimeTypes(hashSet).appendSubtitleTracks(jSONObject3).setAudioMimeType(str).setVideoMimeType(str2);
            if (jSONObject != null) {
                videoMimeType.put("AudioTracks", jSONObject);
            }
            Video audioChannelLayout3 = videoMimeType.setAudioChannelLayout(audioChannelLayout2);
            if (jSONObject2 != null) {
                audioChannelLayout3.put("VideoTracks", jSONObject2);
            }
            Video frameRotation = audioChannelLayout3.setInitialWidth(i).setInitialHeight(i2).setFrameAspectRatio(f2).setFrameRate(f).setFrameRotation(i3);
            frameRotation.put("HasCameraMotionData", z);
            frameRotation.put("CanUseExoPlayer", z2);
        } catch (JSONException unused4) {
        }
        videoInfoExtractor.release();
        videoInfoExtractor.listener.onFinish(true);
    }
}
