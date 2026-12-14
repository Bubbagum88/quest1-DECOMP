package com.oculus.fitnesstracker.datasync;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessActivity {
    public static final String TAG = "FitnessActivity";
    public static final int serializationVersion = 1;
    public List caloriesList;
    public long endTime;
    public List sessionList;
    public long startTime;

    public class Calories {
        public static final int serializationVersion = 1;
        public double calories;
        public int caloriesID;
        public int isActive;
        public int sessionID;
        public long setDate;

        public Calories() {
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("FitnessActivity.Calories{%s}", C06910gm.A0k(C000200j.A0C("caloriesID=", this.caloriesID), C000200j.A0B("calories=", this.calories), C000200j.A0C("isActive=", this.isActive), C000200j.A0D("setDate=", this.setDate), C000200j.A0C("sessionID=", this.sessionID)));
        }

        public JSONObject toJSON() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("caloriesID", String.valueOf(this.caloriesID));
                A0T.put("calories", String.valueOf(this.calories));
                A0T.put("setDate", String.valueOf(this.setDate));
                A0T.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, String.valueOf(this.isActive));
                A0T.put("sessionID", String.valueOf(this.sessionID));
                return A0T;
            } catch (JSONException e) {
                C0H2.A03(FitnessActivity.TAG, "FitnessActivity.Calories serialization to JSON failed", e);
                return A0T;
            }
        }
    }

    public class Session {
        public static final int serializationVersion = 1;
        public String activity;
        public String packageName;
        public int sessionID;

        public Session() {
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("FitnessActivity.Session{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0C("sessionID=", this.sessionID), C000200j.A0E("activity=", this.activity), C000200j.A0E("packageName=", this.packageName)}));
        }

        public JSONObject toJSON() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("sessionID", String.valueOf(this.sessionID));
                A0T.put(FitnessTrackerMoveContract.Session.ACTIVITY, this.activity);
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
                return A0T;
            } catch (JSONException e) {
                C0H2.A03(FitnessActivity.TAG, "FitnessActivity.Session serialization to JSON failed", e);
                return A0T;
            }
        }
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessActivity{%s}", C06910gm.A0k(AnonymousClass000.A0M(this.caloriesList, AnonymousClass000.A0h("caloriesList=")), AnonymousClass000.A0M(this.sessionList, AnonymousClass000.A0h("sessionList=")), C000200j.A0D("startTime=", this.startTime), C000200j.A0D("endTime=", this.endTime), "serializationVersion=1"));
    }

    public String toJSONString() {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            JSONArray jSONArray = new JSONArray();
            JSONArray jSONArray2 = new JSONArray();
            Iterator it = this.caloriesList.iterator();
            while (it.hasNext()) {
                jSONArray.put(((Calories) it.next()).toJSON());
            }
            Iterator it2 = this.sessionList.iterator();
            while (it2.hasNext()) {
                jSONArray2.put(((Session) it2.next()).toJSON());
            }
            C06920gn.A0m(jSONArray, "caloriesList", A0T);
            C06920gn.A0m(jSONArray2, "sessionList", A0T);
            A0T.put("startTime", String.valueOf(this.startTime));
            A0T.put("endTime", String.valueOf(this.endTime));
        } catch (JSONException e) {
            C0H2.A03(TAG, "Fitness Activity serialization to JSON failed", e);
        }
        return A0T.toString();
    }
}
