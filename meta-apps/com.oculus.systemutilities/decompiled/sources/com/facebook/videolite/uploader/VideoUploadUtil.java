package com.facebook.videolite.uploader;

import com.facebook.videolite.base.creativetools.CreativeToolsProvider;
import com.facebook.videolite.transcoder.base.TrackType;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import com.facebook.videolite.transcoder.base.composition.MediaCompositionUtil;
import com.facebook.videolite.transcoder.base.composition.MediaTrackSegment;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class VideoUploadUtil {
    public static Map<String, String> getResumableUploadHeaders(@Nullable AccessTokenProvider accessTokenProvider, String str, @Nullable AssetType assetType) {
        HashMap hashMap = new HashMap();
        if (accessTokenProvider != null && !stringIsNullOrEmpty(accessTokenProvider.getAccessToken())) {
            hashMap.putAll(getAuthHeader(accessTokenProvider));
        }
        if (assetType == AssetType.IMAGE) {
            hashMap.put("X_FB_PHOTO_WATERFALL_ID", str);
        } else {
            hashMap.put("X_FB_VIDEO_WATERFALL_ID", str);
        }
        return hashMap;
    }

    private static Map<String, String> getAuthHeader(AccessTokenProvider accessTokenProvider) {
        HashMap hashMap = new HashMap();
        if (accessTokenProvider instanceof CookieTokenProvider) {
            hashMap.put("Cookie", accessTokenProvider.getAccessToken());
        } else {
            hashMap.put("Authorization", "OAuth " + accessTokenProvider.getAccessToken());
        }
        return hashMap;
    }

    private static boolean isClientTranscodingRequiredWithServerCreativeToolsVideoTrackRendering(MediaUploadParams mediaUploadParams) {
        if (!mediaUploadParams.isTrimSpecified()) {
            CreativeToolsProvider creativeToolsProvider = mediaUploadParams.mCreativeToolsProvider;
            if (!((creativeToolsProvider == null || creativeToolsProvider.getMusicStickerCreativeTool() == null) && mediaUploadParams.mMuteAudio)) {
                return false;
            }
        }
        return true;
    }

    public static boolean isRawUploadAllowed(MediaUploadParams mediaUploadParams, @Nullable MediaComposition mediaComposition) {
        if (mediaComposition != null && !isMediaCompositionEligibleForRawUpload(mediaComposition)) {
            return false;
        }
        if (isVideoEditingSpecified(mediaUploadParams)) {
            return useServerCreativeToolsVideoTrackRendering(mediaUploadParams) && !isClientTranscodingRequiredWithServerCreativeToolsVideoTrackRendering(mediaUploadParams);
        }
        return true;
    }

    public static boolean isMediaCompositionEligibleForRawUpload(MediaComposition mediaComposition) {
        if (isEffectOrSpeedApplied(mediaComposition) || isMultipleTrackSegments(mediaComposition, TrackType.VIDEO) || isMultipleTrackSegments(mediaComposition, TrackType.AUDIO)) {
            return false;
        }
        MediaTrackSegment segment = getSegment(mediaComposition, TrackType.VIDEO, 0);
        MediaTrackSegment segment2 = getSegment(mediaComposition, TrackType.AUDIO, 0);
        if (segment != null && segment.mPhotoDurationUs > 0) {
            return false;
        }
        if (segment != null && isTrimSpecified(segment)) {
            return false;
        }
        if (segment2 == null || !isTrimSpecified(segment2)) {
            return segment == null || segment2 == null || segment.equals(segment2);
        }
        return false;
    }

    private static boolean isTrimSpecified(MediaTrackSegment mediaTrackSegment) {
        return isStartTrimSpecified(mediaTrackSegment) || isEndTrimSpecified(mediaTrackSegment);
    }

    static boolean isMultipleTrackSegments(MediaComposition mediaComposition, TrackType trackType) {
        if (mediaComposition.getAllTracks(trackType) == null || mediaComposition.getAllTracks(trackType).size() <= 1) {
            return mediaComposition.getSegments(trackType, 0) != null && mediaComposition.getSegments(trackType, 0).size() > 1;
        }
        return true;
    }

    static boolean isEffectOrSpeedApplied(MediaComposition mediaComposition) {
        return MediaCompositionUtil.hasAnyEditRequiredEffectProvided(mediaComposition, TrackType.VIDEO) || mediaComposition.isSpeedAdjusted(TrackType.VIDEO) || MediaCompositionUtil.hasAnyEditRequiredEffectProvided(mediaComposition, TrackType.AUDIO) || mediaComposition.isSpeedAdjusted(TrackType.AUDIO);
    }

    @Nullable
    static MediaTrackSegment getSegment(MediaComposition mediaComposition, TrackType trackType, int i) {
        if (mediaComposition.getSegments(trackType, 0) == null) {
            return null;
        }
        return mediaComposition.getSegments(trackType, 0).get(0);
    }

    public static boolean isVideoEditingSpecified(MediaUploadParams mediaUploadParams) {
        return mediaUploadParams.isTrimSpecified() || isNonTrimVideoEditingSpecified(mediaUploadParams);
    }

    public static boolean stringIsNullOrEmpty(@Nullable String str) {
        return str == null || str.isEmpty();
    }

    public static float clamp(float f, float f2, float f3) {
        return Math.min(Math.max(f, 0.0f), f3);
    }

    static boolean isStartTrimSpecified(MediaTrackSegment mediaTrackSegment) {
        return mediaTrackSegment.mSourceTimeRange.getStartTime(TimeUnit.MICROSECONDS) > 0;
    }

    private static boolean isEndTrimSpecified(MediaTrackSegment mediaTrackSegment) {
        long endTime = mediaTrackSegment.mSourceTimeRange.getEndTime(TimeUnit.MILLISECONDS);
        return endTime >= 0 && endTime != mediaTrackSegment.mMediaOriginalDurationMs;
    }

    static boolean isNonTrimVideoEditingSpecified(MediaUploadParams mediaUploadParams) {
        if (mediaUploadParams.mMuteAudio) {
            return true;
        }
        if (mediaUploadParams.mMediaTranscodeParams != null) {
            return mediaUploadParams.mMediaTranscodeParams.isOutputVideoRotationSpecified() || mediaUploadParams.mMediaTranscodeParams.isMirrorModeSpecified() || mediaUploadParams.mMediaTranscodeParams.isCropRectSpecified() || mediaUploadParams.mMediaTranscodeParams.isVideoWithEffects();
        }
        return false;
    }

    public static ServerRequestDispatcher createServerRequestDispatcher(MediaUploadParams mediaUploadParams, UploadMode uploadMode) {
        ServerRequestDispatcherFactory serverRequestDispatcherFactory = mediaUploadParams.mServerRequestDispatcherFactory;
        if (serverRequestDispatcherFactory != null) {
            return serverRequestDispatcherFactory.create(uploadMode);
        }
        return null;
    }

    public static boolean useServerCreativeToolsVideoTrackRendering(MediaUploadParams mediaUploadParams) {
        CreativeToolsProvider creativeToolsProvider = mediaUploadParams.mCreativeToolsProvider;
        VideoUploadExperiment videoUploadExperiment = mediaUploadParams.mVideoUploadExperiment;
        return false;
    }

    public static boolean useServerCreativeToolsFlow(MediaUploadParams mediaUploadParams) {
        CreativeToolsProvider creativeToolsProvider = mediaUploadParams.mCreativeToolsProvider;
        VideoUploadExperiment videoUploadExperiment = mediaUploadParams.mVideoUploadExperiment;
        return false;
    }
}
