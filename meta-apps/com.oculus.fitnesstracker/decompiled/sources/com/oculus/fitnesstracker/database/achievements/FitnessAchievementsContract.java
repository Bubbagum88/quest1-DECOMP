package com.oculus.fitnesstracker.database.achievements;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import android.database.Cursor;
import android.provider.BaseColumns;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition;

/* loaded from: classes2.dex */
public class FitnessAchievementsContract {

    public class Achievements implements BaseColumns {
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
            fitnessAchievement.definitionId = C06910gm.A0g(cursor, DEFINITION_ID);
            fitnessAchievement.apiName = C06910gm.A0g(cursor, API_NAME);
            fitnessAchievement.achievementType = FitnessAchievementDefinition.AchievementType.valueOf(C06910gm.A0g(cursor, ACHIEVEMENT_TYPE));
            fitnessAchievement.target = C06910gm.A05(cursor, TARGET);
            fitnessAchievement.bitfieldLength = C06910gm.A05(cursor, BITFIELD_LENGTH);
            fitnessAchievement.title = C06910gm.A0g(cursor, "title");
            fitnessAchievement.description = C06910gm.A0g(cursor, DESCRIPTION);
            fitnessAchievement.unlockedDescriptionOverride = C06910gm.A0g(cursor, UNLOCKED_DESCRIPTION_OVERRIDE);
            fitnessAchievement.isSecret = AnonymousClass000.A1R(C06910gm.A05(cursor, IS_SECRET));
            fitnessAchievement.isArchived = AnonymousClass000.A1R(C06910gm.A05(cursor, IS_ARCHIVED));
            fitnessAchievement.countProgress = C06920gn.A0D(cursor, COUNT_PROGRESS);
            fitnessAchievement.bitfieldProgress = C06910gm.A0g(cursor, BITFIELD_PROGRESS);
            fitnessAchievement.isUnlocked = C06910gm.A05(cursor, IS_UNLOCKED) > 0;
            fitnessAchievement.unlockTime = C06920gn.A0D(cursor, UNLOCK_TIME);
            return fitnessAchievement;
        }
    }
}
