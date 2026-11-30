package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ImfDataTrack {
    public final long mEndTime;
    public final SegmentMetadata mSegmentMetadata;
    public final long mStartTime;
    public final StickerTrackType mStickerTrackType;
    public final String mTrackName;

    public ImfDataTrack(String str, long j, long j2, StickerTrackType stickerTrackType, SegmentMetadata segmentMetadata) {
        this.mTrackName = str;
        this.mStartTime = j;
        this.mEndTime = j2;
        this.mStickerTrackType = stickerTrackType;
        this.mSegmentMetadata = segmentMetadata;
    }

    public static class StickerTrackType {
        public final String mStickerAssetId;
        public final String mStickerType;

        public StickerTrackType(String str, String str2) {
            this.mStickerType = str;
            this.mStickerAssetId = str2;
        }
    }

    public static class SegmentMetadata {
        final double mRelativeHeight;
        final double mRelativeWidth;
        final double mRelativeX;
        final double mRelativeY;
        final double mRotationDegree;

        public SegmentMetadata(double d, double d2, double d3, double d4, double d5) {
            this.mRelativeX = d;
            this.mRelativeY = d2;
            this.mRelativeWidth = d3;
            this.mRelativeHeight = d4;
            this.mRotationDegree = d5;
        }
    }
}
