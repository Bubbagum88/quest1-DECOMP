package com.oculus.fitnesstracker.database.achievements;

import android.content.ContentValues;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.oculus.fitnesstracker.database.FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FitnessAchievement extends FitnessAchievementDefinition {
    private static final String TAG = "FitnessAchievement";
    public String bitfieldProgress;
    public long countProgress;
    public boolean isUnlocked;
    public long unlockTime;

    @Override // com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition
    public ContentValues toContentValues() {
        ContentValues contentValues = super.toContentValues();
        contentValues.put(FitnessAchievementsContract.Achievements.COUNT_PROGRESS, Long.valueOf(this.countProgress));
        contentValues.put(FitnessAchievementsContract.Achievements.BITFIELD_PROGRESS, this.bitfieldProgress);
        contentValues.put(FitnessAchievementsContract.Achievements.IS_UNLOCKED, Integer.valueOf(this.isUnlocked ? 1 : 0));
        contentValues.put(FitnessAchievementsContract.Achievements.UNLOCK_TIME, Long.valueOf(this.unlockTime));
        return contentValues;
    }

    @Override // com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition
    public JSONObject toJSONObject() {
        JSONObject jSONObject = super.toJSONObject();
        try {
            jSONObject.put(FitnessAchievementsContract.Achievements.COUNT_PROGRESS, this.countProgress);
            Object obj = this.bitfieldProgress;
            if (obj == null) {
                obj = JSONObject.NULL;
            }
            jSONObject.put(FitnessAchievementsContract.Achievements.BITFIELD_PROGRESS, obj);
            jSONObject.put(FitnessAchievementsContract.Achievements.IS_UNLOCKED, this.isUnlocked);
            jSONObject.put(FitnessAchievementsContract.Achievements.UNLOCK_TIME, this.unlockTime);
        } catch (JSONException e) {
            BLog.e(TAG, "Exception converting to JSON", e);
        }
        return jSONObject;
    }

    @Override // com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition
    public Map<String, Object> toMap() {
        Map<String, Object> map = super.toMap();
        map.put(FitnessAchievementsContract.Achievements.COUNT_PROGRESS, Long.valueOf(this.countProgress));
        map.put(FitnessAchievementsContract.Achievements.BITFIELD_PROGRESS, this.bitfieldProgress);
        map.put(FitnessAchievementsContract.Achievements.IS_UNLOCKED, Boolean.valueOf(this.isUnlocked));
        map.put(FitnessAchievementsContract.Achievements.UNLOCK_TIME, Long.valueOf(this.unlockTime));
        return map;
    }

    @Override // com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition
    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("Achievement{%s}", FitnessMoveData$AllTimeSummaryData$$ExternalSyntheticBackport0.m(",", new String[]{"mDefinitionId=" + this.definitionId, "mApiName=" + this.apiName, "mAchievementType=" + this.achievementType, "mTarget=" + this.target, "mBitfieldLength=" + this.bitfieldLength, "mTitle=" + this.title, "mDescription=" + this.description, "mUnlockedDescriptionOverride=" + this.unlockedDescriptionOverride, "mIsSecret=" + this.isSecret, "mIsArchived=" + this.isArchived, "mCountProgress=" + this.countProgress, "mBitfieldProgress=" + this.bitfieldProgress, "mIsUnlocked=" + this.isUnlocked, "mUnlockTime=" + this.unlockTime}));
    }
}
