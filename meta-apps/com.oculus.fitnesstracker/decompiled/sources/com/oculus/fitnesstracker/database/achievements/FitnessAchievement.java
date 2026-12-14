package com.oculus.fitnesstracker.database.achievements;

import X.AnonymousClass000;
import X.C000200j;
import X.C0H2;
import android.content.ContentValues;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessAchievement extends FitnessAchievementDefinition {
    public static final String TAG = "FitnessAchievement";
    public String bitfieldProgress;
    public long countProgress;
    public boolean isUnlocked;
    public long unlockTime;

    @Override // com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition
    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("Achievement{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0E("mDefinitionId=", this.definitionId), C000200j.A0E("mApiName=", this.apiName), AnonymousClass000.A0M(this.achievementType, AnonymousClass000.A0h("mAchievementType=")), C000200j.A0C("mTarget=", this.target), C000200j.A0C("mBitfieldLength=", this.bitfieldLength), C000200j.A0E("mTitle=", this.title), C000200j.A0E("mDescription=", this.description), C000200j.A0E("mUnlockedDescriptionOverride=", this.unlockedDescriptionOverride), C000200j.A0O("mIsSecret=", this.isSecret), C000200j.A0O("mIsArchived=", this.isArchived), C000200j.A0D("mCountProgress=", this.countProgress), C000200j.A0E("mBitfieldProgress=", this.bitfieldProgress), C000200j.A0O("mIsUnlocked=", this.isUnlocked), C000200j.A0D("mUnlockTime=", this.unlockTime)}));
    }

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
            return jSONObject;
        } catch (JSONException e) {
            C0H2.A03(TAG, "Exception converting to JSON", e);
            return jSONObject;
        }
    }

    @Override // com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition
    public Map toMap() {
        Map map = super.toMap();
        map.put(FitnessAchievementsContract.Achievements.COUNT_PROGRESS, Long.valueOf(this.countProgress));
        map.put(FitnessAchievementsContract.Achievements.BITFIELD_PROGRESS, this.bitfieldProgress);
        map.put(FitnessAchievementsContract.Achievements.IS_UNLOCKED, Boolean.valueOf(this.isUnlocked));
        map.put(FitnessAchievementsContract.Achievements.UNLOCK_TIME, Long.valueOf(this.unlockTime));
        return map;
    }
}
