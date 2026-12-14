package com.oculus.fitnesstracker.datasync;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C0H2;
import android.database.Cursor;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessGoals {
    public static final String TAG = "FitnessGoals";
    public static final int serializationVersion = 1;
    public Double activeTimeGoal;
    public Double caloriesGoal;
    public int goalsID;
    public long setTime;
    public Double weeklyGoal;

    public static FitnessGoals getGoalsFromCursor(Cursor cursor) {
        FitnessGoals fitnessGoals = new FitnessGoals();
        fitnessGoals.goalsID = C06910gm.A05(cursor, "_id");
        fitnessGoals.caloriesGoal = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.CALORIES_GOAL));
        fitnessGoals.activeTimeGoal = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.ACTIVE_TIME_GOAL));
        fitnessGoals.weeklyGoal = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.WEEKLY_GOAL));
        fitnessGoals.setTime = C06920gn.A0D(cursor, "creationTime");
        return fitnessGoals;
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessGoals{%s}", C06910gm.A0k(C000200j.A0C("goalsID=", this.goalsID), AnonymousClass000.A0M(this.caloriesGoal, AnonymousClass000.A0h("caloriesGoal=")), AnonymousClass000.A0M(this.activeTimeGoal, AnonymousClass000.A0h("activeTimeGoal=")), AnonymousClass000.A0M(this.weeklyGoal, AnonymousClass000.A0h("weeklyGoal=")), C000200j.A0D("setTime=", this.setTime)));
    }

    public String toJSONString() {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            A0T.put("goalsID", String.valueOf(this.goalsID));
            A0T.put(FitnessUserContract.Goals.CALORIES_GOAL, String.valueOf(this.caloriesGoal));
            A0T.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, String.valueOf(this.activeTimeGoal));
            A0T.put(FitnessUserContract.Goals.WEEKLY_GOAL, String.valueOf(this.weeklyGoal));
            A0T.put("setTime", String.valueOf(this.setTime));
        } catch (JSONException e) {
            C0H2.A03(TAG, "JSON Exception: ", e);
        }
        return A0T.toString();
    }
}
