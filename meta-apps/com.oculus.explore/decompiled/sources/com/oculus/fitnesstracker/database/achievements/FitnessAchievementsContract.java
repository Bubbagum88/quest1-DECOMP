package com.oculus.fitnesstracker.database.achievements;

import android.database.Cursor;
import android.provider.BaseColumns;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition;

/* loaded from: classes.dex */
public class FitnessAchievementsContract {
    private FitnessAchievementsContract() {
    }

    public static class Achievements implements BaseColumns {
        public static final String TABLE_NAME = "achievements";
        public static final String TITLE = "title";
        public static final String DEFINITION_ID = "definitionId";
        public static final String API_NAME = "apiName";
        public static final String ACHIEVEMENT_TYPE = "achievementType";
        public static final String TARGET = "target";
        public static final String BITFIELD_LENGTH = "bitfieldLength";
        public static final String DESCRIPTION = "description";
        public static final String UNLOCKED_DESCRIPTION_OVERRIDE = "unlockedDescriptionOverride";
        public static final String IS_SECRET = "isSecret";
        public static final String IS_ARCHIVED = "isArchived";
        public static final String COUNT_PROGRESS = "countProgress";
        public static final String BITFIELD_PROGRESS = "bitfieldProgress";
        public static final String IS_UNLOCKED = "isUnlocked";
        public static final String UNLOCK_TIME = "unlockTime";
        public static final String[] TABLE_COLUMNS = {DEFINITION_ID, API_NAME, ACHIEVEMENT_TYPE, TARGET, BITFIELD_LENGTH, "title", DESCRIPTION, UNLOCKED_DESCRIPTION_OVERRIDE, IS_SECRET, IS_ARCHIVED, COUNT_PROGRESS, BITFIELD_PROGRESS, IS_UNLOCKED, UNLOCK_TIME};

        public static FitnessAchievement getAchievementFromCursor(Cursor cursor) {
            FitnessAchievement fitnessAchievement = new FitnessAchievement();
            fitnessAchievement.definitionId = cursor.getString(cursor.getColumnIndexOrThrow(DEFINITION_ID));
            fitnessAchievement.apiName = cursor.getString(cursor.getColumnIndexOrThrow(API_NAME));
            fitnessAchievement.achievementType = FitnessAchievementDefinition.AchievementType.valueOf(cursor.getString(cursor.getColumnIndexOrThrow(ACHIEVEMENT_TYPE)));
            fitnessAchievement.target = cursor.getInt(cursor.getColumnIndexOrThrow(TARGET));
            fitnessAchievement.bitfieldLength = cursor.getInt(cursor.getColumnIndexOrThrow(BITFIELD_LENGTH));
            fitnessAchievement.title = cursor.getString(cursor.getColumnIndexOrThrow("title"));
            fitnessAchievement.description = cursor.getString(cursor.getColumnIndexOrThrow(DESCRIPTION));
            fitnessAchievement.unlockedDescriptionOverride = cursor.getString(cursor.getColumnIndexOrThrow(UNLOCKED_DESCRIPTION_OVERRIDE));
            fitnessAchievement.isSecret = cursor.getInt(cursor.getColumnIndexOrThrow(IS_SECRET)) > 0;
            fitnessAchievement.isArchived = cursor.getInt(cursor.getColumnIndexOrThrow(IS_ARCHIVED)) > 0;
            fitnessAchievement.countProgress = cursor.getLong(cursor.getColumnIndexOrThrow(COUNT_PROGRESS));
            fitnessAchievement.bitfieldProgress = cursor.getString(cursor.getColumnIndexOrThrow(BITFIELD_PROGRESS));
            fitnessAchievement.isUnlocked = cursor.getInt(cursor.getColumnIndexOrThrow(IS_UNLOCKED)) > 0;
            fitnessAchievement.unlockTime = cursor.getLong(cursor.getColumnIndexOrThrow(UNLOCK_TIME));
            return fitnessAchievement;
        }
    }
}
