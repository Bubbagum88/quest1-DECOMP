package com.oculus.fitnesstracker.database;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FitnessMoveData {
    private static final String TAG = "FitnessMoveData";

    public static class AllTimeSummaryData {
        public double activeDays;
        public double activeMonths;
        public double activeTime;
        public double activeWeeks;
        public double activeYears;
        public double calories;
        public Double goalsHit;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeDays", this.activeDays);
                jSONObject.put("activeMonths", this.activeMonths);
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activeWeeks", this.activeWeeks);
                jSONObject.put("activeYears", this.activeYears);
                jSONObject.put("calories", this.calories);
                Object obj = this.goalsHit;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("goalsHit", obj);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeDays", Double.valueOf(this.activeDays));
            hashMap.put("activeMonths", Double.valueOf(this.activeMonths));
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activeWeeks", Double.valueOf(this.activeWeeks));
            hashMap.put("activeYears", Double.valueOf(this.activeYears));
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("goalsHit", this.goalsHit);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("AllTimeSummaryData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeDays=" + this.activeDays, "activeMonths=" + this.activeMonths, "activeTime=" + this.activeTime, "activeWeeks=" + this.activeWeeks, "activeYears=" + this.activeYears, "calories=" + this.calories, "goalsHit=" + this.goalsHit}));
        }
    }

    public static class DailyFitnessData {
        public double activeTime;
        public String activity;
        public double calories;
        public String date;
        public String packageName;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("activity", obj);
                jSONObject.put("calories", this.calories);
                Object obj2 = this.date;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("date", obj2);
                Object obj3 = this.packageName;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                jSONObject.put("packageName", obj3);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activity", this.activity);
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("date", this.date);
            hashMap.put("packageName", this.packageName);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("DailyFitnessData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTime=" + this.activeTime, "activity=" + this.activity, "calories=" + this.calories, "date=" + this.date, "packageName=" + this.packageName}));
        }
    }

    public static class DailySummaryData {
        public double activeTime;
        public Double activeTimeGoal;
        public Double activeTimeProgress;
        public double calories;
        public Double caloriesGoal;
        public Double caloriesProgress;
        public long startOfDay;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                Object obj = this.activeTimeGoal;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("activeTimeGoal", obj);
                Object obj2 = this.activeTimeProgress;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("activeTimeProgress", obj2);
                jSONObject.put("calories", this.calories);
                Object obj3 = this.caloriesGoal;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                jSONObject.put("caloriesGoal", obj3);
                Object obj4 = this.caloriesProgress;
                if (obj4 == null) {
                    obj4 = JSONObject.NULL;
                }
                jSONObject.put("caloriesProgress", obj4);
                jSONObject.put("startOfDay", this.startOfDay);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activeTimeGoal", this.activeTimeGoal);
            hashMap.put("activeTimeProgress", this.activeTimeProgress);
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("caloriesGoal", this.caloriesGoal);
            hashMap.put("caloriesProgress", this.caloriesProgress);
            hashMap.put("startOfDay", Long.valueOf(this.startOfDay));
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("DailySummaryData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTime=" + this.activeTime, "activeTimeGoal=" + this.activeTimeGoal, "activeTimeProgress=" + this.activeTimeProgress, "calories=" + this.calories, "caloriesGoal=" + this.caloriesGoal, "caloriesProgress=" + this.caloriesProgress, "startOfDay=" + this.startOfDay}));
        }
    }

    public static class MonthlyFitnessData {
        public double activeTime;
        public String activity;
        public double calories;
        public double month;
        public String packageName;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("activity", obj);
                jSONObject.put("calories", this.calories);
                jSONObject.put("month", this.month);
                Object obj2 = this.packageName;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("packageName", obj2);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activity", this.activity);
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("month", Double.valueOf(this.month));
            hashMap.put("packageName", this.packageName);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("MonthlyFitnessData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTime=" + this.activeTime, "activity=" + this.activity, "calories=" + this.calories, "month=" + this.month, "packageName=" + this.packageName}));
        }
    }

    public static class MonthlySummaryData {
        public double activeDays;
        public double activeTime;
        public double calories;
        public Double goalsHit;
        public double month;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeDays", this.activeDays);
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("calories", this.calories);
                Object obj = this.goalsHit;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("goalsHit", obj);
                jSONObject.put("month", this.month);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeDays", Double.valueOf(this.activeDays));
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("goalsHit", this.goalsHit);
            hashMap.put("month", Double.valueOf(this.month));
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("MonthlySummaryData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeDays=" + this.activeDays, "activeTime=" + this.activeTime, "calories=" + this.calories, "goalsHit=" + this.goalsHit, "month=" + this.month}));
        }
    }

    public static class ProgressData {
        public Double activeTimeProgress;
        public Double caloriesProgress;
        public String date;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                Object obj = this.activeTimeProgress;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("activeTimeProgress", obj);
                Object obj2 = this.caloriesProgress;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("caloriesProgress", obj2);
                Object obj3 = this.date;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                jSONObject.put("date", obj3);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTimeProgress", this.activeTimeProgress);
            hashMap.put("caloriesProgress", this.caloriesProgress);
            hashMap.put("date", this.date);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("ProgressData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTimeProgress=" + this.activeTimeProgress, "caloriesProgress=" + this.caloriesProgress, "date=" + this.date}));
        }
    }

    public static class TenMinsFitnessData {
        public double activeTime;
        public double activeTimeProgress;
        public String activity;
        public double calories;
        public double caloriesProgress;
        public String packageName;
        public double startOfTenMins;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activeTimeProgress", this.activeTimeProgress);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("activity", obj);
                jSONObject.put("calories", this.calories);
                jSONObject.put("caloriesProgress", this.caloriesProgress);
                Object obj2 = this.packageName;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("packageName", obj2);
                jSONObject.put("startOfTenMins", this.startOfTenMins);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activeTimeProgress", Double.valueOf(this.activeTimeProgress));
            hashMap.put("activity", this.activity);
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("caloriesProgress", Double.valueOf(this.caloriesProgress));
            hashMap.put("packageName", this.packageName);
            hashMap.put("startOfTenMins", Double.valueOf(this.startOfTenMins));
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("TenMinsFitnessData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTime=" + this.activeTime, "activeTimeProgress=" + this.activeTimeProgress, "activity=" + this.activity, "calories=" + this.calories, "caloriesProgress=" + this.caloriesProgress, "packageName=" + this.packageName, "startOfTenMins=" + this.startOfTenMins}));
        }
    }

    public static class WeeklyFitnessData {
        public double activeTime;
        public String activity;
        public double calories;
        public String packageName;
        public String weekStart;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("activity", obj);
                jSONObject.put("calories", this.calories);
                Object obj2 = this.packageName;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("packageName", obj2);
                Object obj3 = this.weekStart;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                jSONObject.put("weekStart", obj3);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activity", this.activity);
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("packageName", this.packageName);
            hashMap.put("weekStart", this.weekStart);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("WeeklyFitnessData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTime=" + this.activeTime, "activity=" + this.activity, "calories=" + this.calories, "packageName=" + this.packageName, "weekStart=" + this.weekStart}));
        }
    }

    public static class WeeklySummaryData {
        public double activeDays;
        public double activeTime;
        public double calories;
        public Double goalsHit;
        public String weekStart;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeDays", this.activeDays);
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("calories", this.calories);
                Object obj = this.goalsHit;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("goalsHit", obj);
                Object obj2 = this.weekStart;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                jSONObject.put("weekStart", obj2);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeDays", Double.valueOf(this.activeDays));
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("goalsHit", this.goalsHit);
            hashMap.put("weekStart", this.weekStart);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("WeeklySummaryData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeDays=" + this.activeDays, "activeTime=" + this.activeTime, "calories=" + this.calories, "goalsHit=" + this.goalsHit, "weekStart=" + this.weekStart}));
        }
    }

    public static class WeeklyUpdateData {
        public double activeMinutes;
        public double activeRate;
        public double averageIntensity;
        public double calories;
        public double highestIntensity;
        public String packageName;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeMinutes", this.activeMinutes);
                jSONObject.put("activeRate", this.activeRate);
                jSONObject.put("averageIntensity", this.averageIntensity);
                jSONObject.put("calories", this.calories);
                jSONObject.put("highestIntensity", this.highestIntensity);
                Object obj = this.packageName;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("packageName", obj);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeMinutes", Double.valueOf(this.activeMinutes));
            hashMap.put("activeRate", Double.valueOf(this.activeRate));
            hashMap.put("averageIntensity", Double.valueOf(this.averageIntensity));
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("highestIntensity", Double.valueOf(this.highestIntensity));
            hashMap.put("packageName", this.packageName);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("WeeklyUpdateData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeMinutes=" + this.activeMinutes, "activeRate=" + this.activeRate, "averageIntensity=" + this.averageIntensity, "calories=" + this.calories, "highestIntensity=" + this.highestIntensity, "packageName=" + this.packageName}));
        }
    }

    public static class SessionIntensityData {
        public double intensity;
        public String packageName;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("intensity", this.intensity);
                Object obj = this.packageName;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                jSONObject.put("packageName", obj);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("intensity", Double.valueOf(this.intensity));
            hashMap.put("packageName", this.packageName);
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("SessionIntensityData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"intensity=" + this.intensity, "packageName=" + this.packageName}));
        }
    }

    public static class SummaryStatsData {
        public double activeTime;
        public double activeTimeGoal;
        public double calories;
        public double caloriesGoal;
        public double startOfDay;
        public double weeklyGoal;
        public double weeklyGoalsHit;

        public final JSONObject toJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activeTimeGoal", this.activeTimeGoal);
                jSONObject.put("calories", this.calories);
                jSONObject.put("caloriesGoal", this.caloriesGoal);
                jSONObject.put("startOfDay", this.startOfDay);
                jSONObject.put("weeklyGoal", this.weeklyGoal);
                jSONObject.put("weeklyGoalsHit", this.weeklyGoalsHit);
            } catch (JSONException e) {
                BLog.e(FitnessMoveData.TAG, "Exception converting to JSON", e);
            }
            return jSONObject;
        }

        public final Map<String, Object> toMap() {
            HashMap hashMap = new HashMap();
            hashMap.put("activeTime", Double.valueOf(this.activeTime));
            hashMap.put("activeTimeGoal", Double.valueOf(this.activeTimeGoal));
            hashMap.put("calories", Double.valueOf(this.calories));
            hashMap.put("caloriesGoal", Double.valueOf(this.caloriesGoal));
            hashMap.put("startOfDay", Double.valueOf(this.startOfDay));
            hashMap.put("weeklyGoal", Double.valueOf(this.weeklyGoal));
            hashMap.put("weeklyGoalsHit", Double.valueOf(this.weeklyGoalsHit));
            return hashMap;
        }

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("SessionIntensityData{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"activeTime=" + this.activeTime, "activeTimeGoal=" + this.activeTimeGoal, "calories=" + this.calories, "caloriesGoal=" + this.caloriesGoal, "startOfDay=" + this.startOfDay, "weeklyGoal=" + this.weeklyGoal, "weeklyGoalsHit=" + this.weeklyGoalsHit}));
        }
    }
}
