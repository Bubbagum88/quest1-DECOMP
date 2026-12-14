package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class FitnessExternalModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "FitnessExternalModule";

    protected abstract void getAchievementsDataImpl(Resolver<AchievementsData> resolver);

    protected abstract void getMostIntenseSessionsDataImpl(double d, double d2, Resolver<List<SessionIntensityData>> resolver);

    protected abstract void getSummaryStatsDataImpl(Resolver<SummaryStatsData> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getAchievementsData", "+ii"));
        arrayList.add(new Pair("getMostIntenseSessionsData", "+ddii"));
        arrayList.add(new Pair("getSummaryStatsData", "+ii"));
        return arrayList;
    }

    protected final void getAchievementsData(int i, int i2) {
        getAchievementsDataImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getMostIntenseSessionsData(double d, double d2, int i, int i2) {
        getMostIntenseSessionsDataImpl(d, d2, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void getSummaryStatsData(int i, int i2) {
        getSummaryStatsDataImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    public static class AchievementsData extends NativeModuleParcel {
        public Achievement mostProgressed;
        public Achievement mostRecent;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                Achievement achievement = this.mostProgressed;
                jSONObject.put("mostProgressed", achievement == null ? JSONObject.NULL : achievement.convertToJSONObject());
                Achievement achievement2 = this.mostRecent;
                jSONObject.put("mostRecent", achievement2 == null ? JSONObject.NULL : achievement2.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.mostProgressed = jSONObject.isNull("mostProgressed") ? null : Achievement.makeFromJSONObject(jSONObject.optJSONObject("mostProgressed"));
            this.mostRecent = jSONObject.isNull("mostRecent") ? null : Achievement.makeFromJSONObject(jSONObject.optJSONObject("mostRecent"));
        }

        public static final AchievementsData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AchievementsData achievementsData = new AchievementsData();
            achievementsData.setFromJSONObject(jSONObject);
            return achievementsData;
        }
    }

    public static class Achievement extends NativeModuleParcel {
        public String apiName;
        public double countProgress;
        public String definitionId;
        public boolean isUnlocked;
        public double target;
        public String title;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put(FitnessAchievementsContract.Achievements.API_NAME, this.apiName);
                jSONObject.put(FitnessAchievementsContract.Achievements.COUNT_PROGRESS, this.countProgress);
                jSONObject.put(FitnessAchievementsContract.Achievements.DEFINITION_ID, this.definitionId);
                jSONObject.put(FitnessAchievementsContract.Achievements.IS_UNLOCKED, this.isUnlocked);
                jSONObject.put(FitnessAchievementsContract.Achievements.TARGET, this.target);
                jSONObject.put("title", this.title);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.apiName = jSONObject.optString(FitnessAchievementsContract.Achievements.API_NAME);
            this.countProgress = jSONObject.optDouble(FitnessAchievementsContract.Achievements.COUNT_PROGRESS, 0.0d);
            this.definitionId = jSONObject.optString(FitnessAchievementsContract.Achievements.DEFINITION_ID);
            this.isUnlocked = jSONObject.optBoolean(FitnessAchievementsContract.Achievements.IS_UNLOCKED);
            this.target = jSONObject.optDouble(FitnessAchievementsContract.Achievements.TARGET, 0.0d);
            this.title = jSONObject.optString("title");
        }

        public static final Achievement makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            Achievement achievement = new Achievement();
            achievement.setFromJSONObject(jSONObject);
            return achievement;
        }
    }

    public static class SessionIntensityData extends NativeModuleParcel {
        public double intensity;
        public String packageName;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("intensity", this.intensity);
                jSONObject.put("packageName", this.packageName);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.intensity = jSONObject.optDouble("intensity", 0.0d);
            this.packageName = jSONObject.optString("packageName");
        }

        public static final SessionIntensityData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            SessionIntensityData sessionIntensityData = new SessionIntensityData();
            sessionIntensityData.setFromJSONObject(jSONObject);
            return sessionIntensityData;
        }
    }

    public static class SummaryStatsData extends NativeModuleParcel {
        public double activeTime;
        public double activeTimeGoal;
        public double calories;
        public double caloriesGoal;
        public double startOfDay;
        public double weeklyGoal;
        public double weeklyGoalsHit;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("activeTime", this.activeTime);
                jSONObject.put("activeTimeGoal", this.activeTimeGoal);
                jSONObject.put("calories", this.calories);
                jSONObject.put("caloriesGoal", this.caloriesGoal);
                jSONObject.put("startOfDay", this.startOfDay);
                jSONObject.put("weeklyGoal", this.weeklyGoal);
                jSONObject.put("weeklyGoalsHit", this.weeklyGoalsHit);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.activeTime = jSONObject.optDouble("activeTime", 0.0d);
            this.activeTimeGoal = jSONObject.optDouble("activeTimeGoal", 0.0d);
            this.calories = jSONObject.optDouble("calories", 0.0d);
            this.caloriesGoal = jSONObject.optDouble("caloriesGoal", 0.0d);
            this.startOfDay = jSONObject.optDouble("startOfDay", 0.0d);
            this.weeklyGoal = jSONObject.optDouble("weeklyGoal", 0.0d);
            this.weeklyGoalsHit = jSONObject.optDouble("weeklyGoalsHit", 0.0d);
        }

        public static final SummaryStatsData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            SummaryStatsData summaryStatsData = new SummaryStatsData();
            summaryStatsData.setFromJSONObject(jSONObject);
            return summaryStatsData;
        }
    }
}
