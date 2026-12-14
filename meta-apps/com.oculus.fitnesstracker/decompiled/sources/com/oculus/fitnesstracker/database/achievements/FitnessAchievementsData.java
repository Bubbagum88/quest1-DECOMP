package com.oculus.fitnesstracker.database.achievements;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessAchievementsData {
    public static final String TAG = "FitnessAchievementsData";

    public class HighlightedAchievementsData {
        public FitnessAchievement mostProgressed;
        public FitnessAchievement mostRecent;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("SessionIntensityData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{AnonymousClass000.A0M(this.mostProgressed, AnonymousClass000.A0h("mostProgressed=")), AnonymousClass000.A0M(this.mostRecent, AnonymousClass000.A0h("mostRecent="))}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                FitnessAchievement fitnessAchievement = this.mostProgressed;
                A0T.put("mostProgressed", fitnessAchievement == null ? JSONObject.NULL : fitnessAchievement.toJSONObject());
                FitnessAchievement fitnessAchievement2 = this.mostRecent;
                A0T.put("mostRecent", fitnessAchievement2 == null ? JSONObject.NULL : fitnessAchievement2.toJSONObject());
                return A0T;
            } catch (JSONException e) {
                C0H2.A03(FitnessAchievementsData.TAG, "Exception converting to JSON", e);
                return A0T;
            }
        }

        public Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            FitnessAchievement fitnessAchievement = this.mostProgressed;
            A0j.put("mostProgressed", fitnessAchievement == null ? null : fitnessAchievement.toMap());
            FitnessAchievement fitnessAchievement2 = this.mostRecent;
            A0j.put("mostRecent", fitnessAchievement2 != null ? fitnessAchievement2.toMap() : null);
            return A0j;
        }
    }
}
