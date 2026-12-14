package com.oculus.fitnesstracker.database.achievements;

import X.AnonymousClass000;
import X.C06910gm;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.FitnessDatabaseQuery;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import okhttp3.internal.cache.DiskLruCache;

/* loaded from: classes2.dex */
public class FitnessAchievementsDataAPI {
    public static FitnessDatabaseQuery sFitnessDatabaseQuery;
    public static FitnessAchievementsDataAPI sInstance;

    private synchronized List unlockCompletedCountAchievements() {
        final ArrayList A0i;
        A0i = AnonymousClass000.A0i();
        final ArrayList A0i2 = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.6
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.query("achievements", new String[]{"_id"}, StringFormatUtil.formatStrLocaleSafe("%s=? AND %s =? AND %s >= %s", FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, FitnessAchievementsContract.Achievements.IS_UNLOCKED, FitnessAchievementsContract.Achievements.COUNT_PROGRESS, FitnessAchievementsContract.Achievements.TARGET), new String[]{FitnessAchievementDefinition.AchievementType.COUNT.toString(), "0"}, null, null, null);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                while (cursor.moveToNext()) {
                    A0i2.add(String.valueOf(C06910gm.A05(cursor, "_id")));
                }
            }
        }, "FitnessAchievementsDataAPI::unlockCompletedCountAchievements::Read");
        if (A0i2.size() != 0) {
            final ArrayList A0i3 = AnonymousClass000.A0i();
            Iterator it = A0i2.iterator();
            while (it.hasNext()) {
                it.next();
                A0i3.add("_id=?");
            }
            sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.7
                @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
                public void query(SQLiteDatabase sQLiteDatabase) {
                    ContentValues contentValues = new ContentValues();
                    contentValues.put(FitnessAchievementsContract.Achievements.IS_UNLOCKED, (Integer) 1);
                    contentValues.put(FitnessAchievementsContract.Achievements.UNLOCK_TIME, Long.valueOf(System.currentTimeMillis() / 1000));
                    sQLiteDatabase.update("achievements", contentValues, FitnessToaster$$ExternalSyntheticBackport0.m(" OR ", (CharSequence[]) A0i3.toArray(new String[0])), (String[]) A0i2.toArray(new String[0]));
                }
            }, "FitnessAchievementsDataAPI::unlockCompletedAchievements:Write");
            sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.8
                @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
                public Cursor query(SQLiteDatabase sQLiteDatabase) {
                    return sQLiteDatabase.query("achievements", FitnessAchievementsContract.Achievements.TABLE_COLUMNS, FitnessToaster$$ExternalSyntheticBackport0.m(" OR ", (CharSequence[]) A0i3.toArray(new String[0])), (String[]) A0i2.toArray(new String[0]), null, null, null);
                }

                @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
                public void onResult(Cursor cursor) {
                    while (cursor.moveToNext()) {
                        A0i.add(FitnessAchievementsContract.Achievements.getAchievementFromCursor(cursor));
                    }
                }
            }, "FitnessAchievementsDataAPI::unlockCompletedCountAchievements::Read");
        }
        return A0i;
    }

    public synchronized List incrementCountAchievements(final FitnessAchievementDefinition.CountIncrementType countIncrementType, final int i) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.5
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("UPDATE %s SET %s = %s + ? WHERE %s=? AND %s LIKE ? AND %s=?", "achievements", FitnessAchievementsContract.Achievements.COUNT_PROGRESS, FitnessAchievementsContract.Achievements.COUNT_PROGRESS, FitnessAchievementsContract.Achievements.ACHIEVEMENT_TYPE, FitnessAchievementsContract.Achievements.API_NAME, FitnessAchievementsContract.Achievements.IS_UNLOCKED);
                Integer valueOf = Integer.valueOf(i);
                String obj = FitnessAchievementDefinition.AchievementType.COUNT.toString();
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(countIncrementType);
                sQLiteDatabase.execSQL(formatStrLocaleSafe, new Object[]{valueOf, obj, AnonymousClass000.A0P("_%", A0e), 0});
            }
        }, "FitnessAchievementsDataAPI::incrementCountAchievements");
        return unlockCompletedCountAchievements();
    }

    public synchronized void updateAchievementDefinitions(final List list) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.3
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                ContentValues contentValues = new ContentValues();
                contentValues.put(FitnessAchievementsContract.Achievements.IS_ARCHIVED, (Integer) 1);
                sQLiteDatabase.update("achievements", contentValues, null, null);
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    FitnessAchievementsDataAPI.this.upsertAchievementDefinitionQuery(sQLiteDatabase, (FitnessAchievementDefinition) it.next());
                }
            }
        }, "FitnessAchievementsDataAPI::updateAchievementDefinitions");
    }

    public synchronized void upsertAchievementDefinition(final FitnessAchievementDefinition fitnessAchievementDefinition) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.4
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                FitnessAchievementsDataAPI.this.upsertAchievementDefinitionQuery(sQLiteDatabase, fitnessAchievementDefinition);
            }
        }, "FitnessAchievementsDataAPI::upsertAchievementDefinition");
    }

    public static synchronized FitnessAchievementsDataAPI getInstance(Context context) {
        FitnessAchievementsDataAPI fitnessAchievementsDataAPI;
        synchronized (FitnessAchievementsDataAPI.class) {
            fitnessAchievementsDataAPI = sInstance;
            if (fitnessAchievementsDataAPI == null) {
                fitnessAchievementsDataAPI = new FitnessAchievementsDataAPI(context);
                sInstance = fitnessAchievementsDataAPI;
            }
        }
        return fitnessAchievementsDataAPI;
    }

    public List getMostProgressedAchievement() {
        return readAchievements("isUnlocked=?", new String[]{"0"}, "countProgress DESC, target", DiskLruCache.VERSION_1);
    }

    public List getMostRecentAchievement() {
        return readAchievements("isUnlocked=?", new String[]{DiskLruCache.VERSION_1}, "unlockTime DESC", DiskLruCache.VERSION_1);
    }

    public List getUnseenCompletedAchievement(String str) {
        return readAchievements("isUnlocked=? AND unlockTime>?", new String[]{DiskLruCache.VERSION_1, str}, "unlockTime DESC", DiskLruCache.VERSION_1);
    }

    public FitnessAchievementsDataAPI(Context context) {
        sFitnessDatabaseQuery = FitnessDatabaseQuery.getInstance(context);
    }

    private List readAchievements(final String str, final String[] strArr, final String str2, final String str3) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.2
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.query("achievements", FitnessAchievementsContract.Achievements.TABLE_COLUMNS, str, strArr, null, null, str2, str3);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                while (cursor.moveToNext()) {
                    A0i.add(FitnessAchievementsContract.Achievements.getAchievementFromCursor(cursor));
                }
            }
        }, "FitnessAchievementsDataAPI::readAchievements");
        return A0i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void upsertAchievementDefinitionQuery(SQLiteDatabase sQLiteDatabase, FitnessAchievementDefinition fitnessAchievementDefinition) {
        ContentValues contentValues = fitnessAchievementDefinition.toContentValues();
        if (sQLiteDatabase.insertWithOnConflict("achievements", null, contentValues, 4) == -1) {
            sQLiteDatabase.update("achievements", contentValues, "apiName=?", new String[]{fitnessAchievementDefinition.apiName});
        }
    }

    public List readAchievements() {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI.1
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.query("achievements", FitnessAchievementsContract.Achievements.TABLE_COLUMNS, null, null, null, null, FitnessAchievementsContract.Achievements.TARGET);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                while (cursor.moveToNext()) {
                    A0i.add(FitnessAchievementsContract.Achievements.getAchievementFromCursor(cursor));
                }
            }
        }, "FitnessAchievementsDataAPI::readAchievements");
        return A0i;
    }
}
