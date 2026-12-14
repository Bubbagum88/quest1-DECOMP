package com.oculus.fitnesstracker.database.achievements;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.oculus.fitnesstracker.database.FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FitnessAchievementsData {
    private static final String TAG = "FitnessAchievementsData";

    public static class HighlightedAchievementsData {
        public FitnessAchievement mostProgressed;
        public FitnessAchievement mostRecent;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                FitnessAchievement fitnessAchievement = this.mostProgressed;
                jSONObject.put("mostProgressed", fitnessAchievement == null ? JSONObject.NULL : fitnessAchievement.toJSONObject());
                FitnessAchievement fitnessAchievement2 = this.mostRecent;
                jSONObject.put("mostRecent", fitnessAchievement2 == null ? JSONObject.NULL : fitnessAchievement2.toJSONObject());
            } catch (JSONException e) {
                BLog.e(FitnessAchievementsData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            FitnessAchievement fitnessAchievement = this.mostProgressed;
            hashMap.put("mostProgressed", fitnessAchievement == null ? null : fitnessAchievement.toMap());
            FitnessAchievement fitnessAchievement2 = this.mostRecent;
            hashMap.put("mostRecent", fitnessAchievement2 != null ? fitnessAchievement2.toMap() : null);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("SessionIntensityData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"mostProgressed=" + this.mostProgressed, "mostRecent=" + this.mostRecent}));
        }
    }
}
