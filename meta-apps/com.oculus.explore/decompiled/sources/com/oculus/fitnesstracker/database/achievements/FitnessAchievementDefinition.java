package com.oculus.fitnesstracker.database.achievements;

import android.content.ContentValues;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.oculus.fitnesstracker.database.FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FitnessAchievementDefinition {
    private static final String TAG = "FitnessAchievementDefinition";
    public AchievementType achievementType;
    public String apiName;
    public int bitfieldLength;
    public String definitionId;
    public String description;
    public boolean isArchived;
    public boolean isSecret;
    public int target;
    public String title;
    public String unlockedDescriptionOverride;

    public enum AchievementType {
        SIMPLE,
        COUNT,
        BITFIELD
    }

    public enum CountIncrementType {
        calories,
        dailygoal,
        weeklygoal
    }

    public CountIncrementType getCountIncrementType() {
        if (this.apiName.startsWith("calories")) {
            return CountIncrementType.calories;
        }
        if (this.apiName.startsWith("dailygoal")) {
            return CountIncrementType.dailygoal;
        }
        if (this.apiName.startsWith("weeklygoal")) {
            return CountIncrementType.weeklygoal;
        }
        return null;
    }

    public ContentValues toContentValues() {
        ContentValues contentValues = new ContentValues();
        contentValues.put(FitnessAchievementsContract.Achievements.DEFINITION_ID, this.definitionId);
        contentValues.put(FitnessAchievementsContract.Achievements.API_NAME, this.apiName);
        contentValues.put(FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, this.achievementType.name());
        contentValues.put(FitnessAchievementsContract.Achievements.TARGET, Integer.valueOf(this.target));
        contentValues.put(FitnessAchievementsContract.Achievements.BITFIELD_LENGTH, Integer.valueOf(this.bitfieldLength));
        contentValues.put("title", this.title);
        contentValues.put(FitnessAchievementsContract.Achievements.DESCRIPTION, this.description);
        contentValues.put(FitnessAchievementsContract.Achievements.UNLOCKED_DESCRIPTION_OVERRIDE, this.unlockedDescriptionOverride);
        contentValues.put(FitnessAchievementsContract.Achievements.IS_SECRET, Integer.valueOf(this.isSecret ? 1 : 0));
        contentValues.put(FitnessAchievementsContract.Achievements.IS_ARCHIVED, Integer.valueOf(this.isArchived ? 1 : 0));
        return contentValues;
    }

    public JSONObject toJSONObject() {
        JSONObject jSONObject = new JSONObject();
        try {
            Object obj = this.definitionId;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            jSONObject.put(FitnessAchievementsContract.Achievements.DEFINITION_ID, obj);
            Object obj2 = this.apiName;
            if (obj2 == null) {
                obj2 = JSONObject.NULL;
            }
            jSONObject.put(FitnessAchievementsContract.Achievements.API_NAME, obj2);
            AchievementType achievementType = this.achievementType;
            jSONObject.put(FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, achievementType == null ? JSONObject.NULL : achievementType.name());
            jSONObject.put(FitnessAchievementsContract.Achievements.TARGET, this.target);
            jSONObject.put(FitnessAchievementsContract.Achievements.BITFIELD_LENGTH, this.bitfieldLength);
            Object obj3 = this.title;
            if (obj3 == null) {
                obj3 = JSONObject.NULL;
            }
            jSONObject.put("title", obj3);
            Object obj4 = this.description;
            if (obj4 == null) {
                obj4 = JSONObject.NULL;
            }
            jSONObject.put(FitnessAchievementsContract.Achievements.DESCRIPTION, obj4);
            Object obj5 = this.unlockedDescriptionOverride;
            if (obj5 == null) {
                obj5 = JSONObject.NULL;
            }
            jSONObject.put(FitnessAchievementsContract.Achievements.UNLOCKED_DESCRIPTION_OVERRIDE, obj5);
            jSONObject.put(FitnessAchievementsContract.Achievements.IS_SECRET, this.isSecret);
            jSONObject.put(FitnessAchievementsContract.Achievements.IS_ARCHIVED, this.isArchived);
        } catch (JSONException e) {
            BLog.e(TAG, "Exception converting to JSON", e);
        }
        return jSONObject;
    }

    public Map<String, Object> toMap() {
        HashMap hashMap = new HashMap();
        hashMap.put(FitnessAchievementsContract.Achievements.DEFINITION_ID, this.definitionId);
        hashMap.put(FitnessAchievementsContract.Achievements.API_NAME, this.apiName);
        hashMap.put(FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, this.achievementType.name());
        hashMap.put(FitnessAchievementsContract.Achievements.TARGET, Integer.valueOf(this.target));
        hashMap.put(FitnessAchievementsContract.Achievements.BITFIELD_LENGTH, Integer.valueOf(this.bitfieldLength));
        hashMap.put("title", this.title);
        hashMap.put(FitnessAchievementsContract.Achievements.DESCRIPTION, this.description);
        hashMap.put(FitnessAchievementsContract.Achievements.UNLOCKED_DESCRIPTION_OVERRIDE, this.unlockedDescriptionOverride);
        hashMap.put(FitnessAchievementsContract.Achievements.IS_SECRET, Boolean.valueOf(this.isSecret));
        hashMap.put(FitnessAchievementsContract.Achievements.IS_ARCHIVED, Boolean.valueOf(this.isArchived));
        return hashMap;
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("Achievement{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"definitionId=" + this.definitionId, "apiName=" + this.apiName, "achievementType=" + this.achievementType, "target=" + this.target, "bitfieldLength=" + this.bitfieldLength, "title" + this.title, "description=" + this.description, "unlockedDescriptionOverride=" + this.unlockedDescriptionOverride, "isSecret=" + this.isSecret, "mIsArchived=" + this.isArchived}));
    }

    public static FitnessAchievementDefinition fromJSONObject(JSONObject jSONObject) {
        try {
            FitnessAchievementDefinition fitnessAchievementDefinition = new FitnessAchievementDefinition();
            fitnessAchievementDefinition.definitionId = jSONObject.getString("id");
            fitnessAchievementDefinition.apiName = jSONObject.getString("api_name");
            fitnessAchievementDefinition.achievementType = AchievementType.valueOf(jSONObject.getString("achievement_type"));
            fitnessAchievementDefinition.target = jSONObject.getInt(FitnessAchievementsContract.Achievements.TARGET);
            fitnessAchievementDefinition.bitfieldLength = jSONObject.getInt("bitfield_length");
            fitnessAchievementDefinition.title = jSONObject.getString("title");
            fitnessAchievementDefinition.description = jSONObject.getString(FitnessAchievementsContract.Achievements.DESCRIPTION);
            fitnessAchievementDefinition.unlockedDescriptionOverride = jSONObject.optString("unlocked_description_override");
            fitnessAchievementDefinition.isSecret = jSONObject.getBoolean("is_secret");
            fitnessAchievementDefinition.isArchived = jSONObject.getBoolean("is_archived");
            return fitnessAchievementDefinition;
        } catch (JSONException e) {
            BLog.e(TAG, "Couldn't convert FitnessAchievementDefinition to json", e);
            return null;
        }
    }
}
