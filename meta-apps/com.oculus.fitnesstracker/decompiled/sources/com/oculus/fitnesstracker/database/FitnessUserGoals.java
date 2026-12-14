package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessUserGoals {
    public static final String TAG = "FitnessUserGoals";
    public Double activeTimeGoal;
    public Double caloriesGoal;
    public Double weeklyGoal;

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessUserGoals{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{AnonymousClass000.A0M(this.activeTimeGoal, AnonymousClass000.A0h("activeTimeGoal=")), AnonymousClass000.A0M(this.caloriesGoal, AnonymousClass000.A0h("caloriesGoal=")), AnonymousClass000.A0M(this.weeklyGoal, AnonymousClass000.A0h("weeklyGoal="))}));
    }

    public final JSONObject toJSONObject() {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            Object obj = this.activeTimeGoal;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            A0T.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, obj);
            Object obj2 = this.caloriesGoal;
            if (obj2 == null) {
                obj2 = JSONObject.NULL;
            }
            A0T.put(FitnessUserContract.Goals.CALORIES_GOAL, obj2);
            Object obj3 = this.weeklyGoal;
            if (obj3 == null) {
                obj3 = JSONObject.NULL;
            }
            A0T.put(FitnessUserContract.Goals.WEEKLY_GOAL, obj3);
            return A0T;
        } catch (JSONException e) {
            C0H2.A03(TAG, "Exception converting to JSON", e);
            return A0T;
        }
    }

    public final Map toMap() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, this.activeTimeGoal);
        A0j.put(FitnessUserContract.Goals.CALORIES_GOAL, this.caloriesGoal);
        A0j.put(FitnessUserContract.Goals.WEEKLY_GOAL, this.weeklyGoal);
        return A0j;
    }
}
