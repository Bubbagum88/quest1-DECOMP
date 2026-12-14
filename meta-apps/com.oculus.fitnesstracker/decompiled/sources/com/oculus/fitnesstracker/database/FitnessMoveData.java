package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessMoveData {
    public static final String TAG = "FitnessMoveData";

    public class AllTimeSummaryData {
        public double activeDays;
        public double activeMonths;
        public double activeTime;
        public double activeWeeks;
        public double activeYears;
        public double calories;
        public Double goalsHit;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("AllTimeSummaryData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0B("activeDays=", this.activeDays), C000200j.A0B("activeMonths=", this.activeMonths), C000200j.A0B("activeTime=", this.activeTime), C000200j.A0B("activeWeeks=", this.activeWeeks), C000200j.A0B("activeYears=", this.activeYears), C000200j.A0B("calories=", this.calories), AnonymousClass000.A0M(this.goalsHit, AnonymousClass000.A0h("goalsHit="))}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("activeDays", this.activeDays);
                A0T.put("activeMonths", this.activeMonths);
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                A0T.put("activeWeeks", this.activeWeeks);
                A0T.put("activeYears", this.activeYears);
                A0T.put("calories", this.calories);
                Object obj = this.goalsHit;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put("goalsHit", obj);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("activeDays", Double.valueOf(this.activeDays));
            A0j.put("activeMonths", Double.valueOf(this.activeMonths));
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put("activeWeeks", Double.valueOf(this.activeWeeks));
            A0j.put("activeYears", Double.valueOf(this.activeYears));
            C06910gm.A1N(A0j, this.calories);
            A0j.put("goalsHit", this.goalsHit);
            return A0j;
        }
    }

    public class DailyFitnessData {
        public double activeTime;
        public String activity;
        public double calories;
        public String date;
        public String packageName;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("DailyFitnessData{%s}", C06910gm.A0k(C000200j.A0B("activeTime=", this.activeTime), C000200j.A0E("activity=", this.activity), C000200j.A0B("calories=", this.calories), C000200j.A0E("date=", this.date), C000200j.A0E("packageName=", this.packageName)));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.ACTIVITY, obj);
                A0T.put("calories", this.calories);
                Object obj2 = this.date;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Days.DATE, obj2);
                Object obj3 = this.packageName;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, obj3);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put(FitnessTrackerMoveContract.Session.ACTIVITY, this.activity);
            C06910gm.A1N(A0j, this.calories);
            A0j.put(FitnessTrackerMoveContract.Days.DATE, this.date);
            A0j.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
            return A0j;
        }
    }

    public class DailySummaryData {
        public double activeTime;
        public Double activeTimeGoal;
        public Double activeTimeProgress;
        public double calories;
        public Double caloriesGoal;
        public Double caloriesProgress;
        public long startOfDay;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("DailySummaryData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0B("activeTime=", this.activeTime), AnonymousClass000.A0M(this.activeTimeGoal, AnonymousClass000.A0h("activeTimeGoal=")), AnonymousClass000.A0M(this.activeTimeProgress, AnonymousClass000.A0h("activeTimeProgress=")), C000200j.A0B("calories=", this.calories), AnonymousClass000.A0M(this.caloriesGoal, AnonymousClass000.A0h("caloriesGoal=")), AnonymousClass000.A0M(this.caloriesProgress, AnonymousClass000.A0h("caloriesProgress=")), C000200j.A0D("startOfDay=", this.startOfDay)}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                Object obj = this.activeTimeGoal;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, obj);
                Object obj2 = this.activeTimeProgress;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, obj2);
                A0T.put("calories", this.calories);
                Object obj3 = this.caloriesGoal;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                A0T.put(FitnessUserContract.Goals.CALORIES_GOAL, obj3);
                Object obj4 = this.caloriesProgress;
                if (obj4 == null) {
                    obj4 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, obj4);
                A0T.put("startOfDay", this.startOfDay);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, this.activeTimeGoal);
            A0j.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, this.activeTimeProgress);
            C06910gm.A1N(A0j, this.calories);
            A0j.put(FitnessUserContract.Goals.CALORIES_GOAL, this.caloriesGoal);
            A0j.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, this.caloriesProgress);
            A0j.put("startOfDay", Long.valueOf(this.startOfDay));
            return A0j;
        }
    }

    public class MonthlyFitnessData {
        public double activeTime;
        public String activity;
        public double calories;
        public double month;
        public String packageName;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("MonthlyFitnessData{%s}", C06910gm.A0k(C000200j.A0B("activeTime=", this.activeTime), C000200j.A0E("activity=", this.activity), C000200j.A0B("calories=", this.calories), C000200j.A0B("month=", this.month), C000200j.A0E("packageName=", this.packageName)));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.ACTIVITY, obj);
                A0T.put("calories", this.calories);
                A0T.put("month", this.month);
                Object obj2 = this.packageName;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, obj2);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put(FitnessTrackerMoveContract.Session.ACTIVITY, this.activity);
            C06910gm.A1N(A0j, this.calories);
            A0j.put("month", Double.valueOf(this.month));
            A0j.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
            return A0j;
        }
    }

    public class MonthlySummaryData {
        public double activeDays;
        public double activeTime;
        public double calories;
        public Double goalsHit;
        public double month;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("MonthlySummaryData{%s}", C06910gm.A0k(C000200j.A0B("activeDays=", this.activeDays), C000200j.A0B("activeTime=", this.activeTime), C000200j.A0B("calories=", this.calories), AnonymousClass000.A0M(this.goalsHit, AnonymousClass000.A0h("goalsHit=")), C000200j.A0B("month=", this.month)));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("activeDays", this.activeDays);
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                A0T.put("calories", this.calories);
                Object obj = this.goalsHit;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put("goalsHit", obj);
                A0T.put("month", this.month);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("activeDays", Double.valueOf(this.activeDays));
            C06910gm.A1O(A0j, this.activeTime);
            C06910gm.A1N(A0j, this.calories);
            A0j.put("goalsHit", this.goalsHit);
            A0j.put("month", Double.valueOf(this.month));
            return A0j;
        }
    }

    public class ProgressData {
        public Double activeTimeProgress;
        public Double caloriesProgress;
        public String date;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("ProgressData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{AnonymousClass000.A0M(this.activeTimeProgress, AnonymousClass000.A0h("activeTimeProgress=")), AnonymousClass000.A0M(this.caloriesProgress, AnonymousClass000.A0h("caloriesProgress=")), C000200j.A0E("date=", this.date)}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                Object obj = this.activeTimeProgress;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, obj);
                Object obj2 = this.caloriesProgress;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, obj2);
                Object obj3 = this.date;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Days.DATE, obj3);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, this.activeTimeProgress);
            A0j.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, this.caloriesProgress);
            A0j.put(FitnessTrackerMoveContract.Days.DATE, this.date);
            return A0j;
        }
    }

    public class SessionIntensityData {
        public double intensity;
        public String packageName;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("SessionIntensityData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0B("intensity=", this.intensity), C000200j.A0E("packageName=", this.packageName)}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("intensity", this.intensity);
                Object obj = this.packageName;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, obj);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("intensity", Double.valueOf(this.intensity));
            A0j.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
            return A0j;
        }
    }

    public class SummaryStatsData {
        public double activeTime;
        public double activeTimeGoal;
        public double calories;
        public double caloriesGoal;
        public double startOfDay;
        public double weeklyGoal;
        public double weeklyGoalsHit;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("SessionIntensityData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0B("activeTime=", this.activeTime), C000200j.A0B("activeTimeGoal=", this.activeTimeGoal), C000200j.A0B("calories=", this.calories), C000200j.A0B("caloriesGoal=", this.caloriesGoal), C000200j.A0B("startOfDay=", this.startOfDay), C000200j.A0B("weeklyGoal=", this.weeklyGoal), C000200j.A0B("weeklyGoalsHit=", this.weeklyGoalsHit)}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                A0T.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, this.activeTimeGoal);
                A0T.put("calories", this.calories);
                A0T.put(FitnessUserContract.Goals.CALORIES_GOAL, this.caloriesGoal);
                A0T.put("startOfDay", this.startOfDay);
                A0T.put(FitnessUserContract.Goals.WEEKLY_GOAL, this.weeklyGoal);
                A0T.put("weeklyGoalsHit", this.weeklyGoalsHit);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, Double.valueOf(this.activeTimeGoal));
            C06910gm.A1N(A0j, this.calories);
            A0j.put(FitnessUserContract.Goals.CALORIES_GOAL, Double.valueOf(this.caloriesGoal));
            A0j.put("startOfDay", Double.valueOf(this.startOfDay));
            A0j.put(FitnessUserContract.Goals.WEEKLY_GOAL, Double.valueOf(this.weeklyGoal));
            A0j.put("weeklyGoalsHit", Double.valueOf(this.weeklyGoalsHit));
            return A0j;
        }
    }

    public class TenMinsFitnessData {
        public double activeTime;
        public double activeTimeProgress;
        public String activity;
        public double calories;
        public double caloriesProgress;
        public String packageName;
        public double startOfTenMins;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("TenMinsFitnessData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0B("activeTime=", this.activeTime), C000200j.A0B("activeTimeProgress=", this.activeTimeProgress), C000200j.A0E("activity=", this.activity), C000200j.A0B("calories=", this.calories), C000200j.A0B("caloriesProgress=", this.caloriesProgress), C000200j.A0E("packageName=", this.packageName), C000200j.A0B("startOfTenMins=", this.startOfTenMins)}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, this.activeTimeProgress);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.ACTIVITY, obj);
                A0T.put("calories", this.calories);
                A0T.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, this.caloriesProgress);
                Object obj2 = this.packageName;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, obj2);
                A0T.put("startOfTenMins", this.startOfTenMins);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, Double.valueOf(this.activeTimeProgress));
            A0j.put(FitnessTrackerMoveContract.Session.ACTIVITY, this.activity);
            C06910gm.A1N(A0j, this.calories);
            A0j.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, Double.valueOf(this.caloriesProgress));
            A0j.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
            A0j.put("startOfTenMins", Double.valueOf(this.startOfTenMins));
            return A0j;
        }
    }

    public class WeeklyFitnessData {
        public double activeTime;
        public String activity;
        public double calories;
        public String packageName;
        public String weekStart;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("WeeklyFitnessData{%s}", C06910gm.A0k(C000200j.A0B("activeTime=", this.activeTime), C000200j.A0E("activity=", this.activity), C000200j.A0B("calories=", this.calories), C000200j.A0E("packageName=", this.packageName), C000200j.A0E("weekStart=", this.weekStart)));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                Object obj = this.activity;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.ACTIVITY, obj);
                A0T.put("calories", this.calories);
                Object obj2 = this.packageName;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, obj2);
                Object obj3 = this.weekStart;
                if (obj3 == null) {
                    obj3 = JSONObject.NULL;
                }
                A0T.put("weekStart", obj3);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            C06910gm.A1O(A0j, this.activeTime);
            A0j.put(FitnessTrackerMoveContract.Session.ACTIVITY, this.activity);
            C06910gm.A1N(A0j, this.calories);
            A0j.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
            A0j.put("weekStart", this.weekStart);
            return A0j;
        }
    }

    public class WeeklySummaryData {
        public double activeDays;
        public double activeTime;
        public double calories;
        public Double goalsHit;
        public String weekStart;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("WeeklySummaryData{%s}", C06910gm.A0k(C000200j.A0B("activeDays=", this.activeDays), C000200j.A0B("activeTime=", this.activeTime), C000200j.A0B("calories=", this.calories), AnonymousClass000.A0M(this.goalsHit, AnonymousClass000.A0h("goalsHit=")), C000200j.A0E("weekStart=", this.weekStart)));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("activeDays", this.activeDays);
                A0T.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, this.activeTime);
                A0T.put("calories", this.calories);
                Object obj = this.goalsHit;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put("goalsHit", obj);
                Object obj2 = this.weekStart;
                if (obj2 == null) {
                    obj2 = JSONObject.NULL;
                }
                A0T.put("weekStart", obj2);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("activeDays", Double.valueOf(this.activeDays));
            C06910gm.A1O(A0j, this.activeTime);
            C06910gm.A1N(A0j, this.calories);
            A0j.put("goalsHit", this.goalsHit);
            A0j.put("weekStart", this.weekStart);
            return A0j;
        }
    }

    public class WeeklyUpdateData {
        public double activeMinutes;
        public double activeRate;
        public double averageIntensity;
        public double calories;
        public double highestIntensity;
        public String packageName;

        public String toString() {
            return StringFormatUtil.formatStrLocaleSafe("WeeklyUpdateData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0B("activeMinutes=", this.activeMinutes), C000200j.A0B("activeRate=", this.activeRate), C000200j.A0B("averageIntensity=", this.averageIntensity), C000200j.A0B("calories=", this.calories), C000200j.A0B("highestIntensity=", this.highestIntensity), C000200j.A0E("packageName=", this.packageName)}));
        }

        public final JSONObject toJSONObject() {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put("activeMinutes", this.activeMinutes);
                A0T.put("activeRate", this.activeRate);
                A0T.put("averageIntensity", this.averageIntensity);
                A0T.put("calories", this.calories);
                A0T.put("highestIntensity", this.highestIntensity);
                Object obj = this.packageName;
                if (obj == null) {
                    obj = JSONObject.NULL;
                }
                A0T.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, obj);
                return A0T;
            } catch (JSONException e) {
                C06920gn.A0u(e);
                return A0T;
            }
        }

        public final Map toMap() {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("activeMinutes", Double.valueOf(this.activeMinutes));
            A0j.put("activeRate", Double.valueOf(this.activeRate));
            A0j.put("averageIntensity", Double.valueOf(this.averageIntensity));
            C06910gm.A1N(A0j, this.calories);
            A0j.put("highestIntensity", Double.valueOf(this.highestIntensity));
            A0j.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.packageName);
            return A0j;
        }
    }
}
