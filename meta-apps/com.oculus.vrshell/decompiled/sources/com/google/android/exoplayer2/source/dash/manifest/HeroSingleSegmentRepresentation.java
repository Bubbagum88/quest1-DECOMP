package com.google.android.exoplayer2.source.dash.manifest;

import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import java.util.List;

/* loaded from: classes.dex */
public final class HeroSingleSegmentRepresentation extends Representation.SingleSegmentRepresentation {
    private final long mFbFirstSegmentEndPosition;
    private final long mFbFourthSegmentEndPosition;
    private final long mFbPrefetchSegmentEndPosition;
    private final long mFbSecondSegmentEndPosition;
    private final long mFbThirdSegmentEndPosition;

    public HeroSingleSegmentRepresentation(String str, long j, Format format, String str2, HeroSingleSegmentBase heroSingleSegmentBase, List<Descriptor> list, String str3, long j2, String str4, String str5) {
        super(str, j, format, str2, heroSingleSegmentBase, list, HeroExoUtil.getCustomCacheKey(str, format.id, j), -1L, str4, str5);
        this.mFbFirstSegmentEndPosition = heroSingleSegmentBase.fbFirstSegmentEndPosition;
        this.mFbSecondSegmentEndPosition = heroSingleSegmentBase.fbSecondSegmentEndPosition;
        this.mFbThirdSegmentEndPosition = heroSingleSegmentBase.fbThirdSegmentEndPosition;
        this.mFbFourthSegmentEndPosition = heroSingleSegmentBase.fbFourthSegmentEndPosition;
        this.mFbPrefetchSegmentEndPosition = heroSingleSegmentBase.fbPrefetchSegmentEndPosition;
    }
}
