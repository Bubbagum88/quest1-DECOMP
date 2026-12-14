package com.oculus.fitnesstracker.database;

import X.C000200j;
import X.C06910gm;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.oculus.fitnesstracker.FitnessBMREstimator;
import com.oculus.fitnesstracker.database.FitnessDatabaseQuery;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.database.FitnessUserInfo;
import okhttp3.internal.cache.DiskLruCache;

/* loaded from: classes2.dex */
public class FitnessUserDataAPI {
    public static final String TAG = "FitnessUserDataAPI";
    public static FitnessDatabaseQuery sFitnessDatabaseQuery;
    public static FitnessUserDataAPI sInstance;

    public synchronized void insertOrUpdateUserInfo(final FitnessUserInfo fitnessUserInfo) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessUserDataAPI.1
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                ContentValues contentValues = new ContentValues();
                contentValues.put(FitnessUserContract.User.SEX, fitnessUserInfo.sex);
                contentValues.put(FitnessUserContract.User.DATE_OF_BIRTH, fitnessUserInfo.dateOfBirth);
                FitnessUserInfo.HeightUnitType heightUnitType = fitnessUserInfo.heightUnit;
                contentValues.put(FitnessUserContract.User.HEIGHT_UNIT, heightUnitType == null ? null : heightUnitType.name());
                FitnessUserInfo.WeightUnitType weightUnitType = fitnessUserInfo.weightUnit;
                contentValues.put(FitnessUserContract.User.WEIGHT_UNIT, weightUnitType == null ? null : weightUnitType.name());
                FitnessUserInfo.CaloriesUnitType caloriesUnitType = fitnessUserInfo.caloriesUnit;
                contentValues.put(FitnessUserContract.User.CALORIES_UNIT, caloriesUnitType == null ? null : caloriesUnitType.name());
                contentValues.put("creationTime", Long.valueOf(System.currentTimeMillis()));
                if (sQLiteDatabase.insertWithOnConflict("user", null, contentValues, 4) == -1) {
                    sQLiteDatabase.update("user", contentValues, "_id=?", new String[]{String.valueOf(1)});
                }
            }
        }, "FitnessUserDataAPI::insertOrUpdateUserInfo");
    }

    public synchronized void insertUserGoals(final FitnessUserGoals fitnessUserGoals) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessUserDataAPI.5
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                ContentValues contentValues = new ContentValues();
                contentValues.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, fitnessUserGoals.activeTimeGoal);
                contentValues.put(FitnessUserContract.Goals.CALORIES_GOAL, fitnessUserGoals.caloriesGoal);
                contentValues.put(FitnessUserContract.Goals.WEEKLY_GOAL, fitnessUserGoals.weeklyGoal);
                contentValues.put("creationTime", Long.valueOf(System.currentTimeMillis()));
                sQLiteDatabase.insert(FitnessUserContract.Goals.TABLE_NAME, null, contentValues);
            }
        }, "FitnessUserDataAPI::insertUserGoals");
    }

    public synchronized void insertUserMetrics(final FitnessUserMetrics fitnessUserMetrics) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessUserDataAPI.3
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                ContentValues contentValues = new ContentValues();
                contentValues.put("height", fitnessUserMetrics.height);
                contentValues.put(FitnessUserContract.Metrics.WEIGHT, fitnessUserMetrics.weight);
                contentValues.put("creationTime", Long.valueOf(System.currentTimeMillis()));
                sQLiteDatabase.insert(FitnessUserContract.Metrics.TABLE_NAME, null, contentValues);
            }
        }, "FitnessUserDataAPI::insertUserMetrics");
    }

    public static synchronized FitnessUserDataAPI getInstance(Context context) {
        FitnessUserDataAPI fitnessUserDataAPI;
        synchronized (FitnessUserDataAPI.class) {
            fitnessUserDataAPI = sInstance;
            if (fitnessUserDataAPI == null) {
                fitnessUserDataAPI = new FitnessUserDataAPI(context);
                sInstance = fitnessUserDataAPI;
            }
        }
        return fitnessUserDataAPI;
    }

    public void deleteUserData(SQLiteDatabase sQLiteDatabase) {
        sQLiteDatabase.delete("user", DiskLruCache.VERSION_1, null);
        sQLiteDatabase.execSQL("VACUUM");
        sQLiteDatabase.close();
    }

    public FitnessUserGoals readUserGoals(final long j) {
        final FitnessUserGoals fitnessUserGoals = new FitnessUserGoals();
        fitnessUserGoals.activeTimeGoal = null;
        fitnessUserGoals.caloriesGoal = null;
        fitnessUserGoals.weeklyGoal = null;
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessUserDataAPI.6
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery("SELECT activeTimeGoal, caloriesGoal, weeklyGoal, MAX(creationTime) AS creationTime FROM goals WHERE creationTime <=  ?", new String[]{String.valueOf(j)});
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    int columnIndexOrThrow = cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.ACTIVE_TIME_GOAL);
                    int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.CALORIES_GOAL);
                    int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.WEEKLY_GOAL);
                    if (!cursor.isNull(columnIndexOrThrow)) {
                        fitnessUserGoals.activeTimeGoal = C06910gm.A0Z(cursor, columnIndexOrThrow);
                    }
                    if (!cursor.isNull(columnIndexOrThrow2)) {
                        fitnessUserGoals.caloriesGoal = C06910gm.A0Z(cursor, columnIndexOrThrow2);
                    }
                    if (cursor.isNull(columnIndexOrThrow3)) {
                        return;
                    }
                    fitnessUserGoals.weeklyGoal = C06910gm.A0Z(cursor, columnIndexOrThrow3);
                }
            }
        }, "FitnessUserDataAPI::readUserGoals");
        return fitnessUserGoals;
    }

    public FitnessUserInfo readUserInfo() {
        final FitnessUserInfo fitnessUserInfo = new FitnessUserInfo();
        fitnessUserInfo.sex = null;
        fitnessUserInfo.dateOfBirth = null;
        fitnessUserInfo.heightUnit = null;
        fitnessUserInfo.weightUnit = null;
        fitnessUserInfo.caloriesUnit = null;
        fitnessUserInfo.creationTime = null;
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessUserDataAPI.2
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.query("user", FitnessUserContract.User.TABLE_COLUMNS, null, null, null, null, null);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    int columnIndexOrThrow = cursor.getColumnIndexOrThrow(FitnessUserContract.User.HEIGHT_UNIT);
                    int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow(FitnessUserContract.User.WEIGHT_UNIT);
                    int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessUserContract.User.CALORIES_UNIT);
                    int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("creationTime");
                    fitnessUserInfo.sex = C06910gm.A0g(cursor, FitnessUserContract.User.SEX);
                    fitnessUserInfo.dateOfBirth = C06910gm.A0g(cursor, FitnessUserContract.User.DATE_OF_BIRTH);
                    if (!cursor.isNull(columnIndexOrThrow)) {
                        fitnessUserInfo.heightUnit = FitnessUserInfo.HeightUnitType.valueOf(cursor.getString(columnIndexOrThrow));
                    }
                    if (!cursor.isNull(columnIndexOrThrow2)) {
                        fitnessUserInfo.weightUnit = FitnessUserInfo.WeightUnitType.valueOf(cursor.getString(columnIndexOrThrow2));
                    }
                    if (!cursor.isNull(columnIndexOrThrow3)) {
                        fitnessUserInfo.caloriesUnit = FitnessUserInfo.CaloriesUnitType.valueOf(cursor.getString(columnIndexOrThrow3));
                    }
                    if (cursor.isNull(columnIndexOrThrow4)) {
                        return;
                    }
                    fitnessUserInfo.creationTime = Double.valueOf(cursor.getLong(columnIndexOrThrow4));
                }
            }
        }, "FitnessUserDataAPI::readUserInfo");
        return fitnessUserInfo;
    }

    public FitnessUserMetrics readUserMetrics(final long j) {
        final FitnessUserMetrics fitnessUserMetrics = new FitnessUserMetrics();
        fitnessUserMetrics.height = null;
        fitnessUserMetrics.weight = null;
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessUserDataAPI.4
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(C000200j.A0E("SELECT height, weight, MAX(creationTime) AS creationTime FROM metrics WHERE creationTime <= ", String.valueOf(j)), new String[0]);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    int columnIndexOrThrow = cursor.getColumnIndexOrThrow("height");
                    int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow(FitnessUserContract.Metrics.WEIGHT);
                    if (!cursor.isNull(columnIndexOrThrow)) {
                        fitnessUserMetrics.height = C06910gm.A0Z(cursor, columnIndexOrThrow);
                    }
                    if (cursor.isNull(columnIndexOrThrow2)) {
                        return;
                    }
                    fitnessUserMetrics.weight = C06910gm.A0Z(cursor, columnIndexOrThrow2);
                }
            }
        }, "FitnessUserDataAPI::readUserMetrics");
        return fitnessUserMetrics;
    }

    public FitnessUserDataAPI(Context context) {
        sFitnessDatabaseQuery = FitnessDatabaseQuery.getInstance(context);
    }

    public double getUserBMR(long j) {
        FitnessUserInfo readUserInfo = readUserInfo();
        FitnessUserMetrics readUserMetrics = readUserMetrics(j);
        String str = readUserInfo.sex;
        if (str == null) {
            str = "other";
        }
        return FitnessBMREstimator.calculateUserBMR(str, readUserInfo.dateOfBirth, readUserMetrics.height, readUserMetrics.weight);
    }
}
