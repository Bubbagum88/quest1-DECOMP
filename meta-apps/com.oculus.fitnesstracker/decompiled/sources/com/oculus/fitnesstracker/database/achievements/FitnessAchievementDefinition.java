package com.oculus.fitnesstracker.database.achievements;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0H2;
import android.content.ContentValues;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessAchievementDefinition {
    public static final String TAG = "FitnessAchievementDefinition";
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
            C0H2.A03(TAG, "Couldn't convert FitnessAchievementDefinition to json", e);
            return null;
        }
    }

    public CountIncrementType getCountIncrementType() {
        String str = this.apiName;
        if (str.startsWith("calories")) {
            return CountIncrementType.calories;
        }
        if (str.startsWith("dailygoal")) {
            return CountIncrementType.dailygoal;
        }
        if (str.startsWith("weeklygoal")) {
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

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("Achievement{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0E("definitionId=", this.definitionId), C000200j.A0E("apiName=", this.apiName), AnonymousClass000.A0M(this.achievementType, AnonymousClass000.A0h("achievementType=")), C000200j.A0C("target=", this.target), C000200j.A0C("bitfieldLength=", this.bitfieldLength), C000200j.A0E("title", this.title), C000200j.A0E("description=", this.description), C000200j.A0E("unlockedDescriptionOverride=", this.unlockedDescriptionOverride), C000200j.A0O("isSecret=", this.isSecret), C000200j.A0O("mIsArchived=", this.isArchived)}));
    }

    public JSONObject toJSONObject() {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            Object obj = this.definitionId;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            A0T.put(FitnessAchievementsContract.Achievements.DEFINITION_ID, obj);
            Object obj2 = this.apiName;
            if (obj2 == null) {
                obj2 = JSONObject.NULL;
            }
            A0T.put(FitnessAchievementsContract.Achievements.API_NAME, obj2);
            AchievementType achievementType = this.achievementType;
            A0T.put(FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, achievementType == null ? JSONObject.NULL : achievementType.name());
            A0T.put(FitnessAchievementsContract.Achievements.TARGET, this.target);
            A0T.put(FitnessAchievementsContract.Achievements.BITFIELD_LENGTH, this.bitfieldLength);
            Object obj3 = this.title;
            if (obj3 == null) {
                obj3 = JSONObject.NULL;
            }
            A0T.put("title", obj3);
            Object obj4 = this.description;
            if (obj4 == null) {
                obj4 = JSONObject.NULL;
            }
            A0T.put(FitnessAchievementsContract.Achievements.DESCRIPTION, obj4);
            Object obj5 = this.unlockedDescriptionOverride;
            if (obj5 == null) {
                obj5 = JSONObject.NULL;
            }
            A0T.put(FitnessAchievementsContract.Achievements.UNLOCKED_DESCRIPTION_OVERRIDE, obj5);
            A0T.put(FitnessAchievementsContract.Achievements.IS_SECRET, this.isSecret);
            A0T.put(FitnessAchievementsContract.Achievements.IS_ARCHIVED, this.isArchived);
            return A0T;
        } catch (JSONException e) {
            C0H2.A03(TAG, "Exception converting to JSON", e);
            return A0T;
        }
    }

    public Map toMap() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(FitnessAchievementsContract.Achievements.DEFINITION_ID, this.definitionId);
        A0j.put(FitnessAchievementsContract.Achievements.API_NAME, this.apiName);
        A0j.put(FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, this.achievementType.name());
        A0j.put(FitnessAchievementsContract.Achievements.TARGET, Integer.valueOf(this.target));
        A0j.put(FitnessAchievementsContract.Achievements.BITFIELD_LENGTH, Integer.valueOf(this.bitfieldLength));
        A0j.put("title", this.title);
        A0j.put(FitnessAchievementsContract.Achievements.DESCRIPTION, this.description);
        A0j.put(FitnessAchievementsContract.Achievements.UNLOCKED_DESCRIPTION_OVERRIDE, this.unlockedDescriptionOverride);
        A0j.put(FitnessAchievementsContract.Achievements.IS_SECRET, Boolean.valueOf(this.isSecret));
        A0j.put(FitnessAchievementsContract.Achievements.IS_ARCHIVED, Boolean.valueOf(this.isArchived));
        return A0j;
    }
}
