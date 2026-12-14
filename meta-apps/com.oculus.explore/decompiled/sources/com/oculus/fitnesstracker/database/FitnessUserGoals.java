package com.oculus.fitnesstracker.database;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FitnessUserGoals {
    private static final String TAG = "FitnessUserGoals";
    public Double activeTimeGoal;
    public Double caloriesGoal;
    public Double weeklyGoal;

    public final JSONObject toJSONObject() {
        JSONObject jSONObject = new JSONObject();
        try {
            Object obj = this.activeTimeGoal;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            jSONObject.put("activeTimeGoal", obj);
            Object obj2 = this.caloriesGoal;
            if (obj2 == null) {
                obj2 = JSONObject.NULL;
            }
            jSONObject.put("caloriesGoal", obj2);
            Object obj3 = this.weeklyGoal;
            if (obj3 == null) {
                obj3 = JSONObject.NULL;
            }
            jSONObject.put("weeklyGoal", obj3);
        } catch (JSONException e) {
            BLog.e(TAG, "Exception converting to JSON", e);
        }
        return jSONObject;
    }

    public final Map<String, Object> toMap() {
        HashMap hashMap = new HashMap();
        hashMap.put("activeTimeGoal", this.activeTimeGoal);
        hashMap.put("caloriesGoal", this.caloriesGoal);
        hashMap.put("weeklyGoal", this.weeklyGoal);
        return hashMap;
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessUserGoals{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTimeGoal=" + this.activeTimeGoal, "caloriesGoal=" + this.caloriesGoal, "weeklyGoal=" + this.weeklyGoal}));
    }
}
