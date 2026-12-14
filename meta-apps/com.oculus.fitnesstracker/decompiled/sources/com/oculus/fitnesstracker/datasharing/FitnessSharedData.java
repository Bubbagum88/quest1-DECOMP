package com.oculus.fitnesstracker.datasharing;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.content.Context;
import com.oculus.fitnesstracker.FitnessDataCompressionUtils;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessSharedData {
    public static final int MAX_APPS = 2;
    public static final int SERIALIZATION_VERSION = 1;
    public static final String TAG = "FitnessSharedData";
    public Double activeTime;
    public Double activeTimeGoal;
    public List apps;
    public Double calories;
    public Double caloriesGoal;
    public String date;
    public String deviceUUID;
    public String userID;
    public Integer weeklyGoal;
    public Integer weeklyGoalProgress;

    public class FitnessSharedAppData {
        public Double activeTime;
        public String appID;
        public Double calories;

        public static FitnessSharedAppData getFromData(App app, FitnessMoveData.DailyFitnessData dailyFitnessData) {
            FitnessSharedAppData fitnessSharedAppData = new FitnessSharedAppData();
            fitnessSharedAppData.appID = app.id;
            fitnessSharedAppData.calories = Double.valueOf(dailyFitnessData.calories);
            fitnessSharedAppData.activeTime = Double.valueOf(dailyFitnessData.activeTime);
            return fitnessSharedAppData;
        }

        public static FitnessSharedAppData getFromJSONObject(JSONObject jSONObject) {
            FitnessSharedAppData fitnessSharedAppData = new FitnessSharedAppData();
            fitnessSharedAppData.appID = jSONObject.getString("appID");
            fitnessSharedAppData.calories = Double.valueOf(jSONObject.getDouble("calories"));
            fitnessSharedAppData.activeTime = Double.valueOf(jSONObject.getDouble(FitnessTrackerMoveContract.Days.ACTIVE_TIME));
            return fitnessSharedAppData;
        }

        public JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("appID", this.appID);
            A0T.put("calories", String.valueOf(this.calories));
            A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, String.valueOf(this.activeTime));
            return A0T;
        }

        public String toJSONString() {
            return toJSONObject().toString();
        }

        public Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("appID", this.appID);
            A0j.put("calories", this.calories);
            A0j.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
            return A0j;
        }
    }

    public static FitnessSharedData getFromDailyData(Context context, final FitnessMoveData.DailySummaryData dailySummaryData, List list, OVRLibrary oVRLibrary, Set set, Integer num, Integer num2) {
        String str;
        FitnessSharedData fitnessSharedData = new FitnessSharedData();
        fitnessSharedData.date = FitnessDateUtils.getDateStringFromMs(dailySummaryData.startOfDay);
        fitnessSharedData.calories = Double.valueOf(dailySummaryData.calories);
        fitnessSharedData.caloriesGoal = dailySummaryData.caloriesGoal;
        fitnessSharedData.activeTime = Double.valueOf(dailySummaryData.activeTime);
        fitnessSharedData.activeTimeGoal = dailySummaryData.activeTimeGoal;
        fitnessSharedData.weeklyGoalProgress = num;
        fitnessSharedData.weeklyGoal = num2;
        Collections.sort(list, new Comparator() { // from class: com.oculus.fitnesstracker.datasharing.FitnessSharedData.1
            @Override // java.util.Comparator
            public int compare(FitnessMoveData.DailyFitnessData dailyFitnessData, FitnessMoveData.DailyFitnessData dailyFitnessData2) {
                double d = dailyFitnessData.calories;
                FitnessMoveData.DailySummaryData dailySummaryData2 = FitnessMoveData.DailySummaryData.this;
                double doubleValue = dailySummaryData2.caloriesGoal.doubleValue();
                double d2 = dailyFitnessData.activeTime;
                double doubleValue2 = dailySummaryData2.activeTimeGoal.doubleValue();
                return (int) (((d / doubleValue) + (d2 / doubleValue2)) - ((dailyFitnessData2.calories / doubleValue) + (dailyFitnessData2.activeTime / doubleValue2)));
            }
        });
        ArrayList A0i = AnonymousClass000.A0i();
        if (set != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                FitnessMoveData.DailyFitnessData dailyFitnessData = (FitnessMoveData.DailyFitnessData) it.next();
                if (A0i.size() >= 2) {
                    break;
                }
                App app = oVRLibrary.getApp(dailyFitnessData.packageName);
                if (app != null && (str = app.id) != null && !set.contains(str)) {
                    A0i.add(FitnessSharedAppData.getFromData(app, dailyFitnessData));
                }
            }
        }
        fitnessSharedData.apps = A0i;
        return fitnessSharedData;
    }

    public static FitnessSharedData getFromJSONObject(JSONObject jSONObject) {
        FitnessSharedData fitnessSharedData = new FitnessSharedData();
        fitnessSharedData.date = jSONObject.getString(FitnessTrackerMoveContract.Days.DATE);
        fitnessSharedData.calories = Double.valueOf(jSONObject.getDouble("calories"));
        fitnessSharedData.caloriesGoal = Double.valueOf(jSONObject.getDouble(FitnessUserContract.Goals.CALORIES_GOAL));
        fitnessSharedData.activeTime = Double.valueOf(jSONObject.getDouble(FitnessTrackerMoveContract.Days.ACTIVE_TIME));
        fitnessSharedData.activeTimeGoal = Double.valueOf(jSONObject.getDouble(FitnessUserContract.Goals.ACTIVE_TIME_GOAL));
        fitnessSharedData.weeklyGoalProgress = Integer.valueOf(jSONObject.getInt("weeklyGoalProgress"));
        fitnessSharedData.weeklyGoal = Integer.valueOf(jSONObject.getInt(FitnessUserContract.Goals.WEEKLY_GOAL));
        JSONArray jSONArray = jSONObject.getJSONArray("apps");
        ArrayList A0i = AnonymousClass000.A0i();
        for (int i = 0; i < jSONArray.length(); i++) {
            A0i.add(FitnessSharedAppData.getFromJSONObject(jSONArray.getJSONObject(i)));
        }
        fitnessSharedData.apps = A0i;
        return fitnessSharedData;
    }

    public byte[] toByteArray() {
        return FitnessDataCompressionUtils.compress(toJSONObject().toString());
    }

    public JSONObject toJSONObject() {
        JSONObject A0T = AnonymousClass001.A0T();
        A0T.put(FitnessTrackerMoveContract.Days.DATE, String.valueOf(this.date));
        A0T.put("calories", String.valueOf(this.calories));
        A0T.put(FitnessUserContract.Goals.CALORIES_GOAL, String.valueOf(this.caloriesGoal));
        A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, String.valueOf(this.activeTime));
        A0T.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, String.valueOf(this.activeTimeGoal));
        A0T.put("weeklyGoalProgress", String.valueOf(this.weeklyGoalProgress));
        A0T.put(FitnessUserContract.Goals.WEEKLY_GOAL, String.valueOf(this.weeklyGoal));
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = this.apps.iterator();
        while (it.hasNext()) {
            A0i.add(((FitnessSharedAppData) it.next()).toJSONObject());
        }
        A0T.put("apps", new JSONArray((Collection) A0i));
        String str = this.userID;
        if (str != null && this.deviceUUID != null) {
            A0T.put("userID", String.valueOf(str));
            A0T.put("deviceUUID", String.valueOf(this.deviceUUID));
        }
        return A0T;
    }

    public String toJSONString() {
        return toJSONObject().toString();
    }

    public Map toMap() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(FitnessTrackerMoveContract.Days.DATE, this.date);
        A0j.put("calories", this.calories);
        A0j.put(FitnessUserContract.Goals.CALORIES_GOAL, this.caloriesGoal);
        A0j.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
        A0j.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, this.activeTimeGoal);
        A0j.put("weeklyGoalProgress", this.weeklyGoalProgress);
        A0j.put(FitnessUserContract.Goals.WEEKLY_GOAL, this.weeklyGoal);
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = this.apps.iterator();
        while (it.hasNext()) {
            A0i.add(((FitnessSharedAppData) it.next()).toMap());
        }
        A0j.put("apps", A0i);
        A0j.put("userID", this.userID);
        A0j.put("deviceUUID", this.deviceUUID);
        return A0j;
    }
}
