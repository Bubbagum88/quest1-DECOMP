package com.facebook.exoplayer.monitor;

import android.util.Pair;
import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exowrapper.PrefetchInfo;
import com.google.android.exoplayer2.Format;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrefetchABRInfo {
    public int mBandwidthConfidencePct;
    public long mBandwidthEstimate;
    public long mBandwidthEstimateUsed;
    public List<AbrDecisionConstants.DecisionReason> mDecisionReasons;
    public Format mFormat;
    public List<Pair<AbrDecision.DecisionReasonDetail, String>> mDecisionReasonDetails = new ArrayList();
    public PrefetchInfo mPrefetchInfo = null;

    public PrefetchABRInfo(Format format, long j, long j2, int i, List<AbrDecisionConstants.DecisionReason> list) {
        this.mFormat = format;
        this.mBandwidthEstimate = j;
        this.mBandwidthEstimateUsed = j2;
        this.mBandwidthConfidencePct = i;
        this.mDecisionReasons = list;
    }
}
