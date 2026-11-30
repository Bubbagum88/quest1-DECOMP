package com.facebook.exoplayer.formatevaluator;

import android.content.Context;
import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.video.heroplayer.common.MosScoreCalculation;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.google.android.exoplayer2.Format;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class AbrConstraintManager {
    static final String TAG = "AbrConstraintManager";
    private final boolean mBypassWidthLimitsStories;
    final boolean mBypassWidthLimitsStoriesPrefetch;
    private final boolean mBypassWidthLimitsVerticalVideos;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    final Context mContext;
    final AbrContextAwareConfiguration mContextAwareConfiguration;
    volatile boolean mIsVertical;
    volatile int mMaxBitrateAllowedOnABRFromManifest;
    volatile int mMaxBitrateAllowedOnCellularFromManifest;
    volatile String mMaxBitrateFormatIdAllowedOnABRFromManifest;
    volatile String mMaxBitrateFormatIdAllowedOnCellularFromManifest;
    private final int mMaxWidthCell;
    private final int mMaxWidthInlinePlayer;
    private final int mMaxWidthSphericalVideo;
    private final int mMinMosConstraintLimit;
    final PlaybackPreferences mPlaybackPreferences;
    final float mScreenWidthMultiplierLandscapeVideo;
    final float mScreenWidthMultiplierPortraitVideo;
    final boolean mShouldAvoidOnABR;
    final boolean mShouldAvoidOnCellular;
    private final boolean mTreatShortFormAsStories;

    public AbrConstraintManager(Context context, ConnectivityManagerHolder connectivityManagerHolder, PlaybackPreferences playbackPreferences, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mContext = context;
        this.mPlaybackPreferences = playbackPreferences;
        this.mContextAwareConfiguration = abrContextAwareConfiguration;
        this.mMaxWidthCell = abrContextAwareConfiguration.getMaxWidthCell();
        this.mMaxWidthInlinePlayer = abrContextAwareConfiguration.getMaxWidthInlinePlayer();
        this.mShouldAvoidOnCellular = abrContextAwareConfiguration.getShouldAvoidOnCellular();
        this.mBypassWidthLimitsStories = abrContextAwareConfiguration.getBypassWidthLimitsStories();
        this.mBypassWidthLimitsStoriesPrefetch = abrContextAwareConfiguration.getBypassWidthLimitsStoriesPrefetch();
        this.mBypassWidthLimitsVerticalVideos = abrContextAwareConfiguration.getBypassWidthLimitsSponsoredVerticalVideos();
        this.mScreenWidthMultiplierLandscapeVideo = abrContextAwareConfiguration.getScreenWidthMultiplierLandscapeVideo();
        this.mScreenWidthMultiplierPortraitVideo = abrContextAwareConfiguration.getScreenWidthMultiplierPortraitVideo();
        this.mMaxWidthSphericalVideo = abrContextAwareConfiguration.getMaxWidthSphericalVideo();
        this.mMinMosConstraintLimit = abrContextAwareConfiguration.getMinMosConstraintLimit();
        this.mTreatShortFormAsStories = abrContextAwareConfiguration.getShouldTreatShortFormAsStories();
        this.mShouldAvoidOnABR = abrContextAwareConfiguration.shouldAvoidOnABR();
    }

    static Format getFormatForBitrate(Format[] formatArr, int i) {
        for (Format format : formatArr) {
            if (format.bitrate == i) {
                return format;
            }
        }
        Util.logVerboseAbrDetails(TAG, "birate: %d not found while looking for format", Integer.valueOf(i));
        return null;
    }

    private static Format getFormatForId(Format[] formatArr, String str) {
        for (Format format : formatArr) {
            if (format.id != null && format.id.equals(str)) {
                return format;
            }
        }
        return null;
    }

    public static int getScreenWidth(Context context, Format[] formatArr, float f, float f2) {
        if (context == null) {
            return Integer.MAX_VALUE;
        }
        if (formatArr.length != 0 && formatArr[0].width < formatArr[0].height) {
            f = f2;
        }
        return (int) (context.getResources().getDisplayMetrics().widthPixels * (f >= 1.0f ? f : 1.0f));
    }

    public final int getMinDimensionForViewport(Format[] formatArr) {
        if (this.mContext == null || formatArr == null) {
            return 0;
        }
        return (int) (r0.getResources().getDisplayMetrics().widthPixels / Math.max(1.0f, formatArr[0].width / formatArr[0].height));
    }

    public final int getMaxBitrate(Format[] formatArr, ArrayList<AbrDecision.ConstraintReason> arrayList, boolean z) {
        return getMaxBitrate(null, formatArr, arrayList, -1, -1, z);
    }

    public final int getMaxBitrate(Format format, Format[] formatArr, ArrayList<AbrDecision.ConstraintReason> arrayList, int i, int i2, boolean z) {
        if (arrayList == null) {
            arrayList = new ArrayList<>();
        }
        int maxBitrateCeilingConstraints = getMaxBitrateCeilingConstraints(format, formatArr, arrayList, i, i2, z);
        int minBitrateFloorConstraints$697adec9 = getMinBitrateFloorConstraints$697adec9(formatArr);
        if (minBitrateFloorConstraints$697adec9 <= maxBitrateCeilingConstraints) {
            return maxBitrateCeilingConstraints;
        }
        arrayList.add(AbrDecision.ConstraintReason.FLOOR_RAISED);
        return minBitrateFloorConstraints$697adec9;
    }

    /* JADX WARN: Removed duplicated region for block: B:129:0x01fd  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x021e  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0231  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x0233  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x0244  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int getMaxBitrateCeilingConstraints(com.google.android.exoplayer2.Format r22, com.google.android.exoplayer2.Format[] r23, java.util.ArrayList<com.facebook.exoplayer.monitor.AbrDecision.ConstraintReason> r24, int r25, int r26, boolean r27) {
        /*
            Method dump skipped, instructions count: 675
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.AbrConstraintManager.getMaxBitrateCeilingConstraints(com.google.android.exoplayer2.Format, com.google.android.exoplayer2.Format[], java.util.ArrayList, int, int, boolean):int");
    }

    public final int getMinBitrateFloorConstraints$697adec9(Format[] formatArr) {
        int i;
        int i2 = 0;
        if (this.mMinMosConstraintLimit > 0) {
            int minDimensionForViewport = getMinDimensionForViewport(formatArr);
            i = Integer.MAX_VALUE;
            int i3 = 0;
            for (Format format : formatArr) {
                float mosForWidth = MosScoreCalculation.getMosForWidth(format, minDimensionForViewport);
                if (mosForWidth <= 0.0f) {
                    return 0;
                }
                if (mosForWidth >= this.mMinMosConstraintLimit && format.bitrate < i) {
                    i = format.bitrate;
                }
                if (format.bitrate > i3) {
                    i3 = format.bitrate;
                }
            }
            i2 = i3;
        } else {
            i = Integer.MAX_VALUE;
        }
        return i == Integer.MAX_VALUE ? i2 : i;
    }

    static int getMaxBitrateFromWidth(Format[] formatArr, int i) {
        int i2 = 0;
        for (Format format : formatArr) {
            if (format.width <= i && format.bitrate > i2) {
                i2 = format.bitrate;
            }
        }
        return i2;
    }

    static int getMinBitrate(Format[] formatArr) {
        int i = Integer.MAX_VALUE;
        for (Format format : formatArr) {
            if (format.bitrate < i) {
                i = format.bitrate;
            }
        }
        return i;
    }

    boolean isOnWifi() {
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        if (connectivityManagerHolder == null) {
            return false;
        }
        return connectivityManagerHolder.isOnWifi();
    }

    boolean isPlayerOriginTreatedAsStories(String str, String str2) {
        if ("fb_stories".equalsIgnoreCase(str)) {
            return true;
        }
        if (this.mTreatShortFormAsStories) {
            return "fb_shorts_viewer".equalsIgnoreCase(str2) || "fb_shorts_native_in_feed_unit".equalsIgnoreCase(str2);
        }
        return false;
    }
}
