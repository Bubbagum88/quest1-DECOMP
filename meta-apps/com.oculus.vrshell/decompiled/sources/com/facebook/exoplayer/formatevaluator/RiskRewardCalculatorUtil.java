package com.facebook.exoplayer.formatevaluator;

import android.util.Pair;
import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.MosScoreCalculation;
import com.google.android.exoplayer2.Format;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class RiskRewardCalculatorUtil {

    public static class RiskRewardResponse {
        protected Format chosenFormat;
        protected List<AbrDecisionConstants.DecisionReason> decisionReasons = new ArrayList();
        protected List<Pair<AbrDecision.DecisionReasonDetail, String>> decisionReasonDetails = new ArrayList();

        public RiskRewardResponse(Format format) {
            this.chosenFormat = format;
        }
    }

    public static double getRiskRewardRatio(Format format, Format format2, long j, long j2, long j3, long j4, int i, boolean z) {
        float mosForWidth = MosScoreCalculation.getMosForWidth(format, i);
        float mosForWidth2 = MosScoreCalculation.getMosForWidth(format2, i);
        if (mosForWidth <= 0.0f || mosForWidth2 <= 0.0f || j > j2 || mosForWidth > mosForWidth2 || j3 <= j || j4 <= j2) {
            return -1.0d;
        }
        double d = j3 - j;
        double d2 = j4 - j2;
        Double.isNaN(d);
        Double.isNaN(d2);
        double dLog = d / d2;
        if (z) {
            dLog = Math.log(dLog);
        }
        double d3 = (mosForWidth2 - mosForWidth) / mosForWidth;
        Double.isNaN(d3);
        return dLog / d3;
    }

    public static RiskRewardResponse compareFormatsOnSlopeBasedRiskReward(Format format, Format format2, int i, double d) {
        RiskRewardResponse riskRewardResponse;
        double formatSlopeFromOrigin = getFormatSlopeFromOrigin(format, i);
        double formatSlopeFromOrigin2 = getFormatSlopeFromOrigin(format2, i);
        if (formatSlopeFromOrigin < 0.0d || formatSlopeFromOrigin2 < 0.0d) {
            return new RiskRewardResponse(format);
        }
        double d2 = (formatSlopeFromOrigin - formatSlopeFromOrigin2) / formatSlopeFromOrigin;
        if (d2 < d) {
            riskRewardResponse = new RiskRewardResponse(format2);
            riskRewardResponse.decisionReasons.add(AbrDecisionConstants.DecisionReason.SLOPE_BASED_RISK_REWARD);
        } else {
            riskRewardResponse = new RiskRewardResponse(format);
        }
        riskRewardResponse.decisionReasonDetails.add(new Pair<>(AbrDecision.DecisionReasonDetail.SLOPE_BASED_RISK_REWARD_SLOPE_LOWER, String.valueOf(formatSlopeFromOrigin)));
        riskRewardResponse.decisionReasonDetails.add(new Pair<>(AbrDecision.DecisionReasonDetail.SLOPE_BASED_RISK_REWARD_SLOPE_DIFFERENTIAL, String.valueOf(d2)));
        return riskRewardResponse;
    }

    private static double getFormatSlopeFromOrigin(Format format, int i) {
        double mosForWidth = MosScoreCalculation.getMosForWidth(format, i);
        if (format.bitrate <= 0 || mosForWidth <= 0.0d) {
            return -1.0d;
        }
        double d = format.bitrate;
        Double.isNaN(mosForWidth);
        Double.isNaN(d);
        return mosForWidth / d;
    }
}
