package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class FitnessDataModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "FitnessDataModule";

    public enum CaloriesUnitType {
        kcal,
        kj
    }

    public enum HeightUnitType {
        cm,
        ft
    }

    public enum NudgeTypes {
        decreaseGoals,
        increaseGoals
    }

    public enum WeightUnitType {
        kg,
        lb
    }

    protected abstract void getActiveYearsImpl(Resolver<List<Double>> resolver);

    protected abstract void insertOrUpdateUserInfoImpl(UserInfo userInfo, Resolver<Void> resolver);

    protected abstract void insertUserGoalsImpl(UserGoals userGoals, Resolver<Void> resolver);

    protected abstract void insertUserMetricsImpl(UserMetrics userMetrics, Resolver<Void> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void needsNudgeImpl(Resolver<NudgeTypes> resolver);

    protected abstract void readAllTimeSummaryDataImpl(double d, double d2, ReadAllTimeSummaryDataPackageNames readAllTimeSummaryDataPackageNames, double d3, Resolver<AllTimeSummaryData> resolver);

    protected abstract void readDailyFitnessDataImpl(double d, double d2, Resolver<List<TenMinsFitnessData>> resolver);

    protected abstract void readDailyProgressImpl(double d, double d2, Resolver<List<ProgressData>> resolver);

    protected abstract void readDailySummaryDataImpl(double d, ReadDailySummaryDataPackageNames readDailySummaryDataPackageNames, Resolver<DailySummaryData> resolver);

    protected abstract void readMonthlyFitnessDataImpl(double d, double d2, double d3, Resolver<List<WeeklyFitnessData>> resolver);

    protected abstract void readMonthlySummaryDataImpl(double d, double d2, ReadMonthlySummaryDataPackageNames readMonthlySummaryDataPackageNames, double d3, Resolver<List<WeeklySummaryData>> resolver);

    protected abstract void readUserGoalsImpl(double d, Resolver<UserGoals> resolver);

    protected abstract void readUserInfoImpl(Resolver<UserInfo> resolver);

    protected abstract void readUserMetricsImpl(double d, Resolver<UserMetrics> resolver);

    protected abstract void readWeeklyFitnessDataImpl(double d, double d2, Resolver<List<DailyFitnessData>> resolver);

    protected abstract void readWeeklySummaryDataImpl(double d, double d2, ReadWeeklySummaryDataPackageNames readWeeklySummaryDataPackageNames, Resolver<List<DailySummaryData>> resolver);

    protected abstract void readWeeklyUpdateDataImpl(double d, double d2, Resolver<WeeklyUpdateData> resolver);

    protected abstract void readYearlyFitnessDataImpl(double d, double d2, Resolver<List<MonthlyFitnessData>> resolver);

    protected abstract void readYearlySummaryDataImpl(double d, double d2, ReadYearlySummaryDataPackageNames readYearlySummaryDataPackageNames, double d3, Resolver<List<MonthlySummaryData>> resolver);

    protected abstract void resetNudgesImpl(Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected abstract void wipeAllDataImpl(Resolver<Void> resolver);

    protected abstract void wipeNudgesImpl(Resolver<Void> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getActiveYears", "+ii"));
        arrayList.add(new Pair("insertOrUpdateUserInfo", "+jii"));
        arrayList.add(new Pair("insertUserGoals", "+jii"));
        arrayList.add(new Pair("insertUserMetrics", "+jii"));
        arrayList.add(new Pair("needsNudge", "+ii"));
        arrayList.add(new Pair("readAllTimeSummaryData", "+ddjdii"));
        arrayList.add(new Pair("readDailyFitnessData", "+ddii"));
        arrayList.add(new Pair("readDailyProgress", "+ddii"));
        arrayList.add(new Pair("readDailySummaryData", "+djii"));
        arrayList.add(new Pair("readMonthlyFitnessData", "+dddii"));
        arrayList.add(new Pair("readMonthlySummaryData", "+ddjdii"));
        arrayList.add(new Pair("readUserGoals", "+dii"));
        arrayList.add(new Pair("readUserInfo", "+ii"));
        arrayList.add(new Pair("readUserMetrics", "+dii"));
        arrayList.add(new Pair("readWeeklyFitnessData", "+ddii"));
        arrayList.add(new Pair("readWeeklySummaryData", "+ddjii"));
        arrayList.add(new Pair("readWeeklyUpdateData", "+ddii"));
        arrayList.add(new Pair("readYearlyFitnessData", "+ddii"));
        arrayList.add(new Pair("readYearlySummaryData", "+ddjdii"));
        arrayList.add(new Pair("resetNudges", "+ii"));
        arrayList.add(new Pair("wipeAllData", "+ii"));
        arrayList.add(new Pair("wipeNudges", "+ii"));
        return arrayList;
    }

    protected final void getActiveYears(int i, int i2) {
        getActiveYearsImpl(ResolverFactory.createDoubleListResolver(this, i, i2));
    }

    protected final void insertOrUpdateUserInfo(JSONObject jSONObject, int i, int i2) {
        insertOrUpdateUserInfoImpl(UserInfo.makeFromJSONObject(jSONObject), ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void insertUserGoals(JSONObject jSONObject, int i, int i2) {
        insertUserGoalsImpl(UserGoals.makeFromJSONObject(jSONObject), ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void insertUserMetrics(JSONObject jSONObject, int i, int i2) {
        insertUserMetricsImpl(UserMetrics.makeFromJSONObject(jSONObject), ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void needsNudge(int i, int i2) {
        needsNudgeImpl(ResolverFactory.createNullableResolver(ResolverFactory.createEnumResolver(this, i, i2), this, i, i2));
    }

    protected final void readAllTimeSummaryData(double d, double d2, JSONObject jSONObject, double d3, int i, int i2) {
        readAllTimeSummaryDataImpl(d, d2, ReadAllTimeSummaryDataPackageNames.makeFromJSONObject(jSONObject), d3, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void readDailyFitnessData(double d, double d2, int i, int i2) {
        readDailyFitnessDataImpl(d, d2, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readDailyProgress(double d, double d2, int i, int i2) {
        readDailyProgressImpl(d, d2, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readDailySummaryData(double d, JSONObject jSONObject, int i, int i2) {
        readDailySummaryDataImpl(d, ReadDailySummaryDataPackageNames.makeFromJSONObject(jSONObject), ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void readMonthlyFitnessData(double d, double d2, double d3, int i, int i2) {
        readMonthlyFitnessDataImpl(d, d2, d3, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readMonthlySummaryData(double d, double d2, JSONObject jSONObject, double d3, int i, int i2) {
        readMonthlySummaryDataImpl(d, d2, ReadMonthlySummaryDataPackageNames.makeFromJSONObject(jSONObject), d3, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readUserGoals(double d, int i, int i2) {
        readUserGoalsImpl(d, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void readUserInfo(int i, int i2) {
        readUserInfoImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void readUserMetrics(double d, int i, int i2) {
        readUserMetricsImpl(d, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void readWeeklyFitnessData(double d, double d2, int i, int i2) {
        readWeeklyFitnessDataImpl(d, d2, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readWeeklySummaryData(double d, double d2, JSONObject jSONObject, int i, int i2) {
        readWeeklySummaryDataImpl(d, d2, ReadWeeklySummaryDataPackageNames.makeFromJSONObject(jSONObject), ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readWeeklyUpdateData(double d, double d2, int i, int i2) {
        readWeeklyUpdateDataImpl(d, d2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void readYearlyFitnessData(double d, double d2, int i, int i2) {
        readYearlyFitnessDataImpl(d, d2, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void readYearlySummaryData(double d, double d2, JSONObject jSONObject, double d3, int i, int i2) {
        readYearlySummaryDataImpl(d, d2, ReadYearlySummaryDataPackageNames.makeFromJSONObject(jSONObject), d3, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void resetNudges(int i, int i2) {
        resetNudgesImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void wipeAllData(int i, int i2) {
        wipeAllDataImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void wipeNudges(int i, int i2) {
        wipeNudgesImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class UserInfo extends NativeModuleParcel {
        public CaloriesUnitType caloriesUnit;
        public Double creationTime;
        public String dateOfBirth;
        public HeightUnitType heightUnit;
        public String sex;
        public WeightUnitType weightUnit;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                CaloriesUnitType caloriesUnitType = this.caloriesUnit;
                jSONObject.put("caloriesUnit", caloriesUnitType == null ? JSONObject.NULL : caloriesUnitType.name());
                jSONObject.put("creationTime", this.creationTime);
                jSONObject.put("dateOfBirth", this.dateOfBirth);
                HeightUnitType heightUnitType = this.heightUnit;
                jSONObject.put("heightUnit", heightUnitType == null ? JSONObject.NULL : heightUnitType.name());
                jSONObject.put("sex", this.sex);
                WeightUnitType weightUnitType = this.weightUnit;
                jSONObject.put("weightUnit", weightUnitType == null ? JSONObject.NULL : weightUnitType.name());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.caloriesUnit = jSONObject.isNull("caloriesUnit") ? null : CaloriesUnitType.valueOf(jSONObject.optString("caloriesUnit"));
            this.creationTime = jSONObject.isNull("creationTime") ? null : Double.valueOf(jSONObject.optDouble("creationTime", 0.0d));
            this.dateOfBirth = jSONObject.isNull("dateOfBirth") ? null : jSONObject.optString("dateOfBirth");
            this.heightUnit = jSONObject.isNull("heightUnit") ? null : HeightUnitType.valueOf(jSONObject.optString("heightUnit"));
            this.sex = jSONObject.isNull("sex") ? null : jSONObject.optString("sex");
            this.weightUnit = jSONObject.isNull("weightUnit") ? null : WeightUnitType.valueOf(jSONObject.optString("weightUnit"));
        }

        public static final UserInfo makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            UserInfo userInfo = new UserInfo();
            userInfo.setFromJSONObject(jSONObject);
            return userInfo;
        }
    }

    public static class UserGoals extends NativeModuleParcel {
        public Double activeTimeGoal;
        public Double caloriesGoal;
        public Double weeklyGoal;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTimeGoal", this.activeTimeGoal);
                jSONObject.put("caloriesGoal", this.caloriesGoal);
                jSONObject.put("weeklyGoal", this.weeklyGoal);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTimeGoal = jSONObject.isNull("activeTimeGoal") ? null : Double.valueOf(jSONObject.optDouble("activeTimeGoal", 0.0d));
            this.caloriesGoal = jSONObject.isNull("caloriesGoal") ? null : Double.valueOf(jSONObject.optDouble("caloriesGoal", 0.0d));
            this.weeklyGoal = jSONObject.isNull("weeklyGoal") ? null : Double.valueOf(jSONObject.optDouble("weeklyGoal", 0.0d));
        }

        public static final UserGoals makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            UserGoals userGoals = new UserGoals();
            userGoals.setFromJSONObject(jSONObject);
            return userGoals;
        }
    }

    public static class UserMetrics extends NativeModuleParcel {
        public Double height;
        public Double weight;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("height", this.height);
                jSONObject.put("weight", this.weight);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.height = jSONObject.isNull("height") ? null : Double.valueOf(jSONObject.optDouble("height", 0.0d));
            this.weight = jSONObject.isNull("weight") ? null : Double.valueOf(jSONObject.optDouble("weight", 0.0d));
        }

        public static final UserMetrics makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            UserMetrics userMetrics = new UserMetrics();
            userMetrics.setFromJSONObject(jSONObject);
            return userMetrics;
        }
    }

    public static class ReadAllTimeSummaryDataPackageNames extends NativeModuleParcel {
        public List<String> packageNameList;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("packageNameList", NativeModuleParcel.convertStringListToJSONArray(this.packageNameList));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.packageNameList = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("packageNameList"));
        }

        public static final ReadAllTimeSummaryDataPackageNames makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ReadAllTimeSummaryDataPackageNames readAllTimeSummaryDataPackageNames = new ReadAllTimeSummaryDataPackageNames();
            readAllTimeSummaryDataPackageNames.setFromJSONObject(jSONObject);
            return readAllTimeSummaryDataPackageNames;
        }
    }

    public static class AllTimeSummaryData extends NativeModuleParcel {
        public double activeDays;
        public double activeMonths;
        public double activeTime;
        public double activeWeeks;
        public double activeYears;
        public double calories;
        public Double goalsHit;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeDays", this.activeDays);
                jSONObject.put("activeMonths", this.activeMonths);
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activeWeeks", this.activeWeeks);
                jSONObject.put("activeYears", this.activeYears);
                jSONObject.put("calories", this.calories);
                jSONObject.put("goalsHit", this.goalsHit);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeDays = jSONObject.optDouble("activeDays", 0.0d);
            this.activeMonths = jSONObject.optDouble("activeMonths", 0.0d);
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activeWeeks = jSONObject.optDouble("activeWeeks", 0.0d);
            this.activeYears = jSONObject.optDouble("activeYears", 0.0d);
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.goalsHit = jSONObject.isNull("goalsHit") ? null : Double.valueOf(jSONObject.optDouble("goalsHit", 0.0d));
        }

        public static final AllTimeSummaryData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AllTimeSummaryData allTimeSummaryData = new AllTimeSummaryData();
            allTimeSummaryData.setFromJSONObject(jSONObject);
            return allTimeSummaryData;
        }
    }

    public static class TenMinsFitnessData extends NativeModuleParcel {
        public double activeTime;
        public double activeTimeProgress;
        public String activity;
        public double calories;
        public double caloriesProgress;
        public String packageName;
        public double startOfTenMins;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activeTimeProgress", this.activeTimeProgress);
                jSONObject.put("activity", this.activity);
                jSONObject.put("calories", this.calories);
                jSONObject.put("caloriesProgress", this.caloriesProgress);
                jSONObject.put("packageName", this.packageName);
                jSONObject.put("startOfTenMins", this.startOfTenMins);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activeTimeProgress = jSONObject.optDouble("activeTimeProgress", 0.0d);
            this.activity = jSONObject.optString("activity");
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.caloriesProgress = jSONObject.optDouble("caloriesProgress", 0.0d);
            this.packageName = jSONObject.optString("packageName");
            this.startOfTenMins = jSONObject.optDouble("startOfTenMins", 0.0d);
        }

        public static final TenMinsFitnessData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            TenMinsFitnessData tenMinsFitnessData = new TenMinsFitnessData();
            tenMinsFitnessData.setFromJSONObject(jSONObject);
            return tenMinsFitnessData;
        }
    }

    public static class ProgressData extends NativeModuleParcel {
        public Double activeTimeProgress;
        public Double caloriesProgress;
        public String date;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTimeProgress", this.activeTimeProgress);
                jSONObject.put("caloriesProgress", this.caloriesProgress);
                jSONObject.put("date", this.date);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTimeProgress = jSONObject.isNull("activeTimeProgress") ? null : Double.valueOf(jSONObject.optDouble("activeTimeProgress", 0.0d));
            this.caloriesProgress = jSONObject.isNull("caloriesProgress") ? null : Double.valueOf(jSONObject.optDouble("caloriesProgress", 0.0d));
            this.date = jSONObject.optString("date");
        }

        public static final ProgressData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ProgressData progressData = new ProgressData();
            progressData.setFromJSONObject(jSONObject);
            return progressData;
        }
    }

    public static class ReadDailySummaryDataPackageNames extends NativeModuleParcel {
        public List<String> packageNameList;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("packageNameList", NativeModuleParcel.convertStringListToJSONArray(this.packageNameList));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.packageNameList = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("packageNameList"));
        }

        public static final ReadDailySummaryDataPackageNames makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ReadDailySummaryDataPackageNames readDailySummaryDataPackageNames = new ReadDailySummaryDataPackageNames();
            readDailySummaryDataPackageNames.setFromJSONObject(jSONObject);
            return readDailySummaryDataPackageNames;
        }
    }

    public static class DailySummaryData extends NativeModuleParcel {
        public double activeTime;
        public Double activeTimeGoal;
        public Double activeTimeProgress;
        public double calories;
        public Double caloriesGoal;
        public Double caloriesProgress;
        public double startOfDay;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                Double d = this.activeTimeGoal;
                if (d != null) {
                    jSONObject.put("activeTimeGoal", d);
                }
                Double d2 = this.activeTimeProgress;
                if (d2 != null) {
                    jSONObject.put("activeTimeProgress", d2);
                }
                jSONObject.put("calories", this.calories);
                Double d3 = this.caloriesGoal;
                if (d3 != null) {
                    jSONObject.put("caloriesGoal", d3);
                }
                Double d4 = this.caloriesProgress;
                if (d4 != null) {
                    jSONObject.put("caloriesProgress", d4);
                }
                jSONObject.put("startOfDay", this.startOfDay);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activeTimeGoal = jSONObject.isNull("activeTimeGoal") ? null : Double.valueOf(jSONObject.optDouble("activeTimeGoal", 0.0d));
            this.activeTimeProgress = jSONObject.isNull("activeTimeProgress") ? null : Double.valueOf(jSONObject.optDouble("activeTimeProgress", 0.0d));
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.caloriesGoal = jSONObject.isNull("caloriesGoal") ? null : Double.valueOf(jSONObject.optDouble("caloriesGoal", 0.0d));
            this.caloriesProgress = jSONObject.isNull("caloriesProgress") ? null : Double.valueOf(jSONObject.optDouble("caloriesProgress", 0.0d));
            this.startOfDay = jSONObject.optDouble("startOfDay", 0.0d);
        }

        public static final DailySummaryData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DailySummaryData dailySummaryData = new DailySummaryData();
            dailySummaryData.setFromJSONObject(jSONObject);
            return dailySummaryData;
        }
    }

    public static class WeeklyFitnessData extends NativeModuleParcel {
        public double activeTime;
        public String activity;
        public double calories;
        public String packageName;
        public String weekStart;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activity", this.activity);
                jSONObject.put("calories", this.calories);
                jSONObject.put("packageName", this.packageName);
                jSONObject.put("weekStart", this.weekStart);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activity = jSONObject.optString("activity");
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.packageName = jSONObject.optString("packageName");
            this.weekStart = jSONObject.optString("weekStart");
        }

        public static final WeeklyFitnessData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            WeeklyFitnessData weeklyFitnessData = new WeeklyFitnessData();
            weeklyFitnessData.setFromJSONObject(jSONObject);
            return weeklyFitnessData;
        }
    }

    public static class ReadMonthlySummaryDataPackageNames extends NativeModuleParcel {
        public List<String> packageNameList;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("packageNameList", NativeModuleParcel.convertStringListToJSONArray(this.packageNameList));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.packageNameList = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("packageNameList"));
        }

        public static final ReadMonthlySummaryDataPackageNames makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ReadMonthlySummaryDataPackageNames readMonthlySummaryDataPackageNames = new ReadMonthlySummaryDataPackageNames();
            readMonthlySummaryDataPackageNames.setFromJSONObject(jSONObject);
            return readMonthlySummaryDataPackageNames;
        }
    }

    public static class WeeklySummaryData extends NativeModuleParcel {
        public double activeDays;
        public double activeTime;
        public double calories;
        public Double goalsHit;
        public String weekStart;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeDays", this.activeDays);
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("calories", this.calories);
                jSONObject.put("goalsHit", this.goalsHit);
                jSONObject.put("weekStart", this.weekStart);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeDays = jSONObject.optDouble("activeDays", 0.0d);
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.goalsHit = jSONObject.isNull("goalsHit") ? null : Double.valueOf(jSONObject.optDouble("goalsHit", 0.0d));
            this.weekStart = jSONObject.optString("weekStart");
        }

        public static final WeeklySummaryData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            WeeklySummaryData weeklySummaryData = new WeeklySummaryData();
            weeklySummaryData.setFromJSONObject(jSONObject);
            return weeklySummaryData;
        }
    }

    public static class DailyFitnessData extends NativeModuleParcel {
        public double activeTime;
        public String activity;
        public double calories;
        public String date;
        public String packageName;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activity", this.activity);
                jSONObject.put("calories", this.calories);
                jSONObject.put("date", this.date);
                jSONObject.put("packageName", this.packageName);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activity = jSONObject.optString("activity");
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.date = jSONObject.optString("date");
            this.packageName = jSONObject.optString("packageName");
        }

        public static final DailyFitnessData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DailyFitnessData dailyFitnessData = new DailyFitnessData();
            dailyFitnessData.setFromJSONObject(jSONObject);
            return dailyFitnessData;
        }
    }

    public static class ReadWeeklySummaryDataPackageNames extends NativeModuleParcel {
        public List<String> packageNameList;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("packageNameList", NativeModuleParcel.convertStringListToJSONArray(this.packageNameList));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.packageNameList = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("packageNameList"));
        }

        public static final ReadWeeklySummaryDataPackageNames makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ReadWeeklySummaryDataPackageNames readWeeklySummaryDataPackageNames = new ReadWeeklySummaryDataPackageNames();
            readWeeklySummaryDataPackageNames.setFromJSONObject(jSONObject);
            return readWeeklySummaryDataPackageNames;
        }
    }

    public static class WeeklyUpdateData extends NativeModuleParcel {
        public double activeMinutes;
        public double activeRate;
        public double averageIntensity;
        public double calories;
        public double highestIntensity;
        public String packageName;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeMinutes", this.activeMinutes);
                jSONObject.put("activeRate", this.activeRate);
                jSONObject.put("averageIntensity", this.averageIntensity);
                jSONObject.put("calories", this.calories);
                jSONObject.put("highestIntensity", this.highestIntensity);
                jSONObject.put("packageName", this.packageName);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeMinutes = jSONObject.optDouble("activeMinutes", 0.0d);
            this.activeRate = jSONObject.optDouble("activeRate", 0.0d);
            this.averageIntensity = jSONObject.optDouble("averageIntensity", 0.0d);
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.highestIntensity = jSONObject.optDouble("highestIntensity", 0.0d);
            this.packageName = jSONObject.optString("packageName");
        }

        public static final WeeklyUpdateData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            WeeklyUpdateData weeklyUpdateData = new WeeklyUpdateData();
            weeklyUpdateData.setFromJSONObject(jSONObject);
            return weeklyUpdateData;
        }
    }

    public static class MonthlyFitnessData extends NativeModuleParcel {
        public double activeTime;
        public String activity;
        public double calories;
        public double month;
        public String packageName;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activity", this.activity);
                jSONObject.put("calories", this.calories);
                jSONObject.put("month", this.month);
                jSONObject.put("packageName", this.packageName);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activity = jSONObject.optString("activity");
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.month = jSONObject.optDouble("month", 0.0d);
            this.packageName = jSONObject.optString("packageName");
        }

        public static final MonthlyFitnessData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            MonthlyFitnessData monthlyFitnessData = new MonthlyFitnessData();
            monthlyFitnessData.setFromJSONObject(jSONObject);
            return monthlyFitnessData;
        }
    }

    public static class ReadYearlySummaryDataPackageNames extends NativeModuleParcel {
        public List<String> packageNameList;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("packageNameList", NativeModuleParcel.convertStringListToJSONArray(this.packageNameList));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.packageNameList = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("packageNameList"));
        }

        public static final ReadYearlySummaryDataPackageNames makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ReadYearlySummaryDataPackageNames readYearlySummaryDataPackageNames = new ReadYearlySummaryDataPackageNames();
            readYearlySummaryDataPackageNames.setFromJSONObject(jSONObject);
            return readYearlySummaryDataPackageNames;
        }
    }

    public static class MonthlySummaryData extends NativeModuleParcel {
        public double activeDays;
        public double activeTime;
        public double calories;
        public Double goalsHit;
        public double month;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeDays", this.activeDays);
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("calories", this.calories);
                jSONObject.put("goalsHit", this.goalsHit);
                jSONObject.put("month", this.month);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeDays = jSONObject.optDouble("activeDays", 0.0d);
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.goalsHit = jSONObject.isNull("goalsHit") ? null : Double.valueOf(jSONObject.optDouble("goalsHit", 0.0d));
            this.month = jSONObject.optDouble("month", 0.0d);
        }

        public static final MonthlySummaryData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            MonthlySummaryData monthlySummaryData = new MonthlySummaryData();
            monthlySummaryData.setFromJSONObject(jSONObject);
            return monthlySummaryData;
        }
    }
}
