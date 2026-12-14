package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C0H2;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.database.FitnessDatabaseQuery;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

/* loaded from: classes2.dex */
public class FitnessMoveDataAPI {
    public static final String TAG = "FitnessMoveDataAPI";
    public static FitnessDatabaseQuery sFitnessDatabaseQuery;
    public static FitnessUserDataAPI sFitnessUserDataAPI;
    public static FitnessMoveDataAPI sInstance;

    /* JADX INFO: Access modifiers changed from: private */
    public long getLatestSessionId(SQLiteDatabase sQLiteDatabase) {
        Cursor cursor = null;
        long j = -1;
        try {
            cursor = sQLiteDatabase.rawQuery("SELECT _id, MAX(_id) FROM session", new String[0]);
            if (cursor.moveToFirst()) {
                j = cursor.getLong(cursor.getColumnIndexOrThrow("_id"));
            }
        } catch (Throwable th) {
            try {
                C0H2.A03(TAG, "Unexpected error when getting latest sessionId: ", th);
            } finally {
                if (cursor != null && !cursor.isClosed()) {
                    cursor.close();
                }
            }
        }
        return j;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Finally extract failed */
    public synchronized void updateSessionInfo(SQLiteDatabase sQLiteDatabase, String str, long j) {
        if (str != null) {
            if (!str.isEmpty()) {
                Cursor cursor = null;
                try {
                    Cursor rawQuery = sQLiteDatabase.rawQuery("SELECT setDate, packageName, MAX(setDate) FROM calories C  INNER JOIN session S  ON S._id = C.sessionId WHERE C.setDate <= ? ", new String[]{String.valueOf(System.currentTimeMillis())});
                    try {
                        if (!rawQuery.moveToFirst() || !str.equals(C06910gm.A0g(rawQuery, FitnessTrackerMoveContract.Session.PACKAGE_NAME)) || FitnessDatabaseConstants.NEW_SESSION_ROLLOVER_INTERVAL_MS < j - C06920gn.A0D(rawQuery, "setDate")) {
                            ContentValues contentValues = new ContentValues();
                            contentValues.put(FitnessTrackerMoveContract.Session.ACTIVITY, (String) null);
                            contentValues.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, str);
                            C06910gm.A0y(contentValues, FitnessTrackerMoveContract.Session.START_DATE, System.currentTimeMillis());
                            sQLiteDatabase.insert(FitnessTrackerMoveContract.Session.TABLE_NAME, null, contentValues);
                        }
                        if (!rawQuery.isClosed()) {
                            rawQuery.close();
                        }
                    } catch (Throwable th) {
                        th = th;
                        cursor = rawQuery;
                        try {
                            C0H2.A03(TAG, "Unexpected error when updating session info: ", th);
                            if (cursor != null && !cursor.isClosed()) {
                                cursor.close();
                            }
                        } catch (Throwable th2) {
                            if (cursor != null && !cursor.isClosed()) {
                                cursor.close();
                            }
                            throw th2;
                        }
                    }
                } catch (Throwable th3) {
                    th = th3;
                }
            }
        }
    }

    public int getWeeklyGoalCompletedCountBetween(final long j, final long j2) {
        updateDailyDataTable();
        final AtomicInteger A0a = C06920gn.A0a();
        final FitnessUserGoals readUserGoals = sFitnessUserDataAPI.readUserGoals(System.currentTimeMillis());
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.5
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                long firstDayOfWeekMs = FitnessDateUtils.getFirstDayOfWeekMs(j);
                long lastDayOfWeekMs = FitnessDateUtils.getLastDayOfWeekMs(j2);
                StringBuilder A0h = AnonymousClass000.A0h("SELECT strftime('%W-%Y', date) AS week,  COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit FROM days WHERE strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 >= ");
                A0h.append(String.valueOf(firstDayOfWeekMs));
                A0h.append(" AND strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 <= ");
                A0h.append(String.valueOf(lastDayOfWeekMs));
                A0h.append(" GROUP BY week HAVING goalsHit >= ");
                return sQLiteDatabase.rawQuery(AnonymousClass000.A0M(readUserGoals.weeklyGoal, A0h), new String[0]);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    A0a.set(cursor.getCount());
                }
            }
        }, "FitnessMoveDataAPI::getWeeklyGoalCompletedCountBetween");
        return A0a.get();
    }

    public synchronized void insertCalories(final FitnessCaloriesData fitnessCaloriesData, final String str) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.2
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                FitnessMoveDataAPI.this.updateSessionInfo(sQLiteDatabase, str, fitnessCaloriesData.setDate);
                long latestSessionId = FitnessMoveDataAPI.this.getLatestSessionId(sQLiteDatabase);
                if (latestSessionId != -1) {
                    ContentValues contentValues = new ContentValues();
                    contentValues.put("calories", fitnessCaloriesData.calories);
                    contentValues.put("setDate", Long.valueOf(fitnessCaloriesData.setDate));
                    contentValues.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, Integer.valueOf(fitnessCaloriesData.isActive));
                    contentValues.put(FitnessTrackerMoveContract.Calories.SESSION_ID, Long.valueOf(latestSessionId));
                    sQLiteDatabase.insert("calories", null, contentValues);
                }
            }
        }, "FitnessMoveDataAPI::insertCalories");
    }

    public FitnessMoveData.AllTimeSummaryData readAllTimeSummaryData(final long j, final long j2, final List list, final int i) {
        updateDailyDataTable();
        final FitnessMoveData.AllTimeSummaryData allTimeSummaryData = new FitnessMoveData.AllTimeSummaryData();
        allTimeSummaryData.activeYears = 0.0d;
        allTimeSummaryData.activeMonths = 0.0d;
        allTimeSummaryData.activeDays = 0.0d;
        allTimeSummaryData.activeWeeks = 0.0d;
        allTimeSummaryData.activeTime = 0.0d;
        allTimeSummaryData.calories = 0.0d;
        allTimeSummaryData.goalsHit = Double.valueOf(0.0d);
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.12
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                int i2 = i - 1;
                String valueOf = String.valueOf(i2 >= 0 ? i2 : 6);
                long j3 = j;
                String valueOf2 = String.valueOf(j3);
                long j4 = j2;
                String A0L = C000200j.A0L("SELECT SUM(calories) AS calories, SUM(activeTime) AS activeTime, COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit, COUNT(DISTINCT substr(date, 1, 4)) AS activeYears, COUNT(DISTINCT substr(date, 1, 7)) AS activeMonths, COUNT(DISTINCT strftime('%Y-%m-%d', date, 'localtime', 'weekday ", valueOf, "', '-6 days')) AS activeWeeks, COUNT (*) AS activeDays FROM days WHERE strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 >= ", valueOf2, " AND strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 <= ", String.valueOf(j4));
                String A0K = C000200j.A0K("SELECT SUM(calories) AS calories, SUM(activeTime) AS activeTime, COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit, COUNT(DISTINCT strftime('%Y', startOfDay / 1000, 'unixepoch', 'localtime')) AS activeYears, COUNT(DISTINCT strftime('%Y-%m', startOfDay / 1000, 'unixepoch', 'localtime')) AS activeMonths, COUNT(DISTINCT strftime('%Y-%m-%d', startOfDay / 1000, 'unixepoch', 'localtime')) AS activeDays, COUNT(DISTINCT strftime('%Y-%m-%d', startOfDay / 1000, 'unixepoch', 'localtime', 'weekday ", String.valueOf(i2 >= 0 ? i2 : 6), "', '-6 days')) AS activeWeeks FROM (", FitnessMoveDataAPI.this.getDailySummarySql(j3, j4, list), ")");
                String[] strArr = new String[0];
                if (!list.isEmpty()) {
                    A0L = A0K;
                }
                return sQLiteDatabase.rawQuery(A0L, strArr);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    int A05 = C06910gm.A05(cursor, "activeYears");
                    int A052 = C06910gm.A05(cursor, "activeMonths");
                    int A053 = C06910gm.A05(cursor, "activeDays");
                    int A054 = C06910gm.A05(cursor, "activeWeeks");
                    double d = cursor.getDouble(cursor.getColumnIndexOrThrow("calories"));
                    int A055 = C06910gm.A05(cursor, FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                    int A056 = C06910gm.A05(cursor, "goalsHit");
                    FitnessMoveData.AllTimeSummaryData allTimeSummaryData2 = allTimeSummaryData;
                    allTimeSummaryData2.activeYears = A05;
                    allTimeSummaryData2.activeMonths = A052;
                    allTimeSummaryData2.activeDays = A053;
                    allTimeSummaryData2.activeWeeks = A054;
                    allTimeSummaryData2.activeTime = A055;
                    allTimeSummaryData2.calories = d;
                    allTimeSummaryData2.goalsHit = Double.valueOf(A056);
                }
            }
        }, "FitnessMoveDataAPI::readAllTimeSummaryData");
        return allTimeSummaryData;
    }

    public List readDailyProgress(final long j, final long j2) {
        updateDailyDataTable();
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.11
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.DATE);
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS);
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS);
                while (cursor.moveToNext()) {
                    String string = cursor.getString(columnIndexOrThrow);
                    Double A0Z = C06910gm.A0Z(cursor, columnIndexOrThrow2);
                    Double A0Z2 = C06910gm.A0Z(cursor, columnIndexOrThrow3);
                    FitnessMoveData.ProgressData progressData = new FitnessMoveData.ProgressData();
                    progressData.activeTimeProgress = A0Z2;
                    progressData.caloriesProgress = A0Z;
                    progressData.date = string;
                    A0i.add(progressData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(C000200j.A0J("SELECT caloriesProgress, activeTimeProgress, date FROM days WHERE strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 >= ", String.valueOf(j), " AND strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 <= ", String.valueOf(j2)), new String[0]);
            }
        }, "FitnessMoveDataAPI::readDailyProgress");
        return A0i;
    }

    public List readMonthlySummaryData(final long j, final long j2, final List list, final int i) {
        updateDailyDataTable();
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.14
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("weekStart");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("activeDays");
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("goalsHit");
                while (cursor.moveToNext()) {
                    String string = cursor.getString(columnIndexOrThrow);
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i2 = cursor.getInt(columnIndexOrThrow3);
                    int i3 = cursor.getInt(columnIndexOrThrow4);
                    int i4 = cursor.getInt(columnIndexOrThrow5);
                    FitnessMoveData.WeeklySummaryData weeklySummaryData = new FitnessMoveData.WeeklySummaryData();
                    weeklySummaryData.weekStart = string;
                    weeklySummaryData.activeDays = i3;
                    weeklySummaryData.activeTime = i2;
                    weeklySummaryData.calories = d;
                    weeklySummaryData.goalsHit = Double.valueOf(i4);
                    A0i.add(weeklySummaryData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                StringBuilder A0h = AnonymousClass000.A0h("SELECT SUM(calories) AS calories, SUM(activeTime) AS activeTime, COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit, strftime('%m-%d', date,'localtime', 'weekday ");
                int i2 = i - 1;
                A0h.append(String.valueOf(i2 >= 0 ? i2 : 6));
                A0h.append("', '-6 days') AS weekStart, COUNT (*) AS activeDays FROM days WHERE strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 >= ");
                long j3 = j;
                A0h.append(String.valueOf(j3));
                A0h.append(" AND strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 <= ");
                long j4 = j2;
                A0h.append(String.valueOf(j4));
                String A0P = AnonymousClass000.A0P(" GROUP BY weekStart", A0h);
                String A0K = C000200j.A0K("SELECT strftime('%m-%d', startOfDay / 1000, 'unixepoch', 'localtime', 'weekday ", String.valueOf(i2 >= 0 ? i2 : 6), "', '-6 days') AS weekStart, SUM(calories) AS calories, SUM(activeTime) AS activeTime, COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit, COUNT(DISTINCT strftime('%d', startOfDay / 1000, 'unixepoch', 'localtime')) AS activeDays FROM (", FitnessMoveDataAPI.this.getDailySummarySql(j3, j4, list), ") GROUP BY weekStart");
                String[] strArr = new String[0];
                if (!list.isEmpty()) {
                    A0P = A0K;
                }
                return sQLiteDatabase.rawQuery(A0P, strArr);
            }
        }, "FitnessMoveDataAPI::readMonthlySummaryData");
        return A0i;
    }

    public synchronized void updateDailyDataTable() {
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.6
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                long endOfDayMs = FitnessDateUtils.getEndOfDayMs(-1L);
                return sQLiteDatabase.rawQuery(FitnessMoveDataAPI.this.getDailySummarySql(FitnessMoveDataAPI.this.getMostRecentCachedDayStart(), endOfDayMs, AnonymousClass001.A0Q(0)), new String[0]);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(final Cursor cursor) {
                final int columnIndexOrThrow = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.DATE);
                final int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                final int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                final int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS);
                final int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS);
                FitnessMoveDataAPI.sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.6.1
                    @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
                    public void query(SQLiteDatabase sQLiteDatabase) {
                        while (cursor.moveToNext()) {
                            String string = cursor.getString(columnIndexOrThrow);
                            Double A0Z = C06910gm.A0Z(cursor, columnIndexOrThrow2);
                            int i = cursor.getInt(columnIndexOrThrow3);
                            Double A0Z2 = C06910gm.A0Z(cursor, columnIndexOrThrow4);
                            Double A0Z3 = C06910gm.A0Z(cursor, columnIndexOrThrow5);
                            ContentValues contentValues = new ContentValues();
                            contentValues.put(FitnessTrackerMoveContract.Days.DATE, string);
                            contentValues.put("calories", A0Z);
                            contentValues.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, Integer.valueOf(i));
                            contentValues.put(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, A0Z2);
                            contentValues.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, A0Z3);
                            sQLiteDatabase.insertWithOnConflict(FitnessTrackerMoveContract.Days.TABLE_NAME, null, contentValues, 5);
                        }
                    }
                }, "FitnessMoveDataAPI::updateDailyDataTable::write");
            }
        }, "FitnessMoveDataAPI::updateDailyDataTable::read");
    }

    public static synchronized FitnessMoveDataAPI getInstance(Context context) {
        FitnessMoveDataAPI fitnessMoveDataAPI;
        synchronized (FitnessMoveDataAPI.class) {
            fitnessMoveDataAPI = sInstance;
            if (fitnessMoveDataAPI == null) {
                fitnessMoveDataAPI = new FitnessMoveDataAPI(context);
                sInstance = fitnessMoveDataAPI;
            }
        }
        return fitnessMoveDataAPI;
    }

    public long getMostRecentCachedDayStart() {
        final AtomicLong atomicLong = new AtomicLong(0L);
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.3
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery("SELECT strftime('%s', MAX(date) || 'T00:00:00.000', 'utc') * 1000 AS mostRecentDay FROM days", new String[0]);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    atomicLong.set(C06920gn.A0D(cursor, "mostRecentDay"));
                }
            }
        }, "FitnessMoveDataAPI::getMostRecentCachedDayStart");
        return atomicLong.get();
    }

    public FitnessMoveData.DailySummaryData readDailySummaryData(final long j, final List list) {
        final FitnessMoveData.DailySummaryData dailySummaryData = new FitnessMoveData.DailySummaryData();
        dailySummaryData.startOfDay = 0L;
        Double valueOf = Double.valueOf(0.0d);
        dailySummaryData.activeTime = 0.0d;
        dailySummaryData.calories = 0.0d;
        dailySummaryData.caloriesProgress = valueOf;
        dailySummaryData.activeTimeProgress = valueOf;
        dailySummaryData.caloriesGoal = null;
        dailySummaryData.activeTimeGoal = null;
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.16
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                FitnessMoveDataAPI fitnessMoveDataAPI = FitnessMoveDataAPI.this;
                long j2 = j;
                return sQLiteDatabase.rawQuery(fitnessMoveDataAPI.getDailySummarySql(j2, FitnessDatabaseConstants.DAY_MS + j2, list), new String[0]);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (!cursor.moveToFirst()) {
                    FitnessUserGoals readUserGoals = FitnessMoveDataAPI.sFitnessUserDataAPI.readUserGoals(j + FitnessDatabaseConstants.DAY_MS);
                    FitnessMoveData.DailySummaryData dailySummaryData2 = dailySummaryData;
                    dailySummaryData2.activeTimeGoal = readUserGoals.activeTimeGoal;
                    dailySummaryData2.caloriesGoal = readUserGoals.caloriesGoal;
                    return;
                }
                long A0D = C06920gn.A0D(cursor, "startOfDay");
                double d = cursor.getDouble(cursor.getColumnIndexOrThrow("calories"));
                int A05 = C06910gm.A05(cursor, FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                Double A0Z = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.CALORIES_GOAL));
                Double A0Z2 = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.ACTIVE_TIME_GOAL));
                Double A0Z3 = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS));
                Double A0Z4 = C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS));
                FitnessMoveData.DailySummaryData dailySummaryData3 = dailySummaryData;
                dailySummaryData3.startOfDay = A0D;
                dailySummaryData3.activeTime = A05;
                dailySummaryData3.calories = d;
                dailySummaryData3.caloriesProgress = A0Z3;
                dailySummaryData3.activeTimeProgress = A0Z4;
                dailySummaryData3.caloriesGoal = A0Z;
                dailySummaryData3.activeTimeGoal = A0Z2;
            }
        }, "FitnessMoveDataAPI::readDailySummaryData");
        return dailySummaryData;
    }

    public List readMostIntenseSessionsData(long j, long j2) {
        StringBuilder A0h = AnonymousClass000.A0h("SELECT DISTINCT packageName, intensity, MAX(startDate) FROM ( SELECT startDate, (SUM(CASE WHEN isActive = 1 THEN calories END)) / (COUNT(CASE WHEN isActive = 1 THEN 1 END) * ");
        A0h.append(String.valueOf(FitnessDatabaseConstants.SECS_PER_ENTRY));
        A0h.append(" / 60.0) AS intensity, ");
        A0h.append(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
        A0h.append(" FROM ");
        String A0n = C06910gm.A0n(A0h);
        A0h.append("setDate");
        A0h.append(" >= ? AND ");
        A0h.append("setDate");
        A0h.append(" <= ? GROUP BY ");
        A0h.append(A0n);
        final String A0P = AnonymousClass000.A0P(" ) WHERE intensity >= 3.0 AND NOT instr(packageName, 'com.oculus') GROUP BY packageName ORDER BY startDate DESC LIMIT 3", A0h);
        final String[] strArr = {String.valueOf(j), String.valueOf(j2)};
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.18
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("intensity");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                if (cursor.moveToFirst()) {
                    do {
                        FitnessMoveData.SessionIntensityData sessionIntensityData = new FitnessMoveData.SessionIntensityData();
                        sessionIntensityData.intensity = cursor.getDouble(columnIndexOrThrow);
                        sessionIntensityData.packageName = cursor.getString(columnIndexOrThrow2);
                        A0i.add(sessionIntensityData);
                    } while (cursor.moveToNext());
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(A0P, strArr);
            }
        }, "FitnessMoveDataAPI::readMostIntenseSessionsData");
        return A0i;
    }

    public FitnessMoveDataAPI(Context context) {
        sFitnessDatabaseQuery = FitnessDatabaseQuery.getInstance(context);
        sFitnessUserDataAPI = FitnessUserDataAPI.getInstance(context);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getDailySummarySql(long j, long j2, List list) {
        String str = "'";
        if (list.size() >= 1) {
            String str2 = "'";
            for (int i = 0; i < list.size() - 1; i++) {
                str2 = C000200j.A0H(str2, C06910gm.A0q(list, i), "', '");
            }
            str = C000200j.A0H(str2, C06910gm.A0q(list, list.size() - 1), "'");
        }
        String A0H = C000200j.A0H(" AND packageName IN (", str, ")");
        StringBuilder A0h = AnonymousClass000.A0h("SELECT SUM(calories) AS calories, COUNT(CASE WHEN isActive = 1 THEN 1 END) * ");
        A0h.append(String.valueOf(FitnessDatabaseConstants.SECS_PER_ENTRY));
        A0h.append(" AS activeTime, strftime('%Y-%m-%d', ");
        A0h.append("setDate");
        A0h.append(" / 1000, 'unixepoch', 'localtime') AS date FROM ");
        A0h.append("calories");
        A0h.append(list.size() == 0 ? "" : " INNER JOIN session ON session._id = sessionId");
        A0h.append(" WHERE ");
        A0h.append("setDate");
        A0h.append(" >= ");
        A0h.append(String.valueOf(j));
        A0h.append(" AND ");
        A0h.append("setDate");
        A0h.append(" <= ");
        A0h.append(String.valueOf(j2));
        if (list.size() == 0) {
            A0H = "";
        }
        A0h.append(A0H);
        String A0P = AnonymousClass000.A0P(" GROUP BY date", A0h);
        StringBuilder A0h2 = AnonymousClass000.A0h("SELECT calories, activeTime, caloriesGoal, activeTimeGoal, calories / caloriesGoal AS caloriesProgress, activeTime / activeTimeGoal AS activeTimeProgress, MAX(creationTime), strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 AS startOfDay, date FROM (");
        A0h2.append(A0P);
        A0h2.append(") JOIN ");
        A0h2.append(FitnessUserContract.Goals.TABLE_NAME);
        A0h2.append(" WHERE ");
        A0h2.append("creationTime");
        A0h2.append(" <= startOfDay + ");
        A0h2.append(String.valueOf(FitnessDatabaseConstants.DAY_MS));
        return AnonymousClass000.A0P(" GROUP BY startOfDay", A0h2);
    }

    public boolean checkDataExistenceBetween(final long j, final long j2) {
        final AtomicBoolean A0Z = C06920gn.A0Z();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.1
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                A0Z.set(cursor.moveToFirst());
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery("SELECT * FROM calories WHERE setDate >= ?  AND setDate <= ?  LIMIT 1", new String[]{String.valueOf(j), String.valueOf(j2)});
            }
        }, "FitnessMoveDataAPI::checkDataExistenceBetween");
        return A0Z.get();
    }

    public List getActiveYears() {
        ArrayList A0i = AnonymousClass000.A0i();
        Calendar calendar = Calendar.getInstance();
        for (int i = 2020; i <= calendar.get(1); i++) {
            Calendar calendar2 = Calendar.getInstance();
            calendar2.set(i, 0, 1, 0, 0, 0);
            Calendar calendar3 = Calendar.getInstance();
            calendar3.set(i, 11, 31, 23, 59, 59);
            if (checkDataExistenceBetween(calendar2.getTimeInMillis(), calendar3.getTimeInMillis())) {
                A0i.add(Double.valueOf(i));
            }
        }
        return A0i;
    }

    public double getWeeklyGoalProgress(long j) {
        double weeklyGoalProgressCount = getWeeklyGoalProgressCount(j);
        Double d = sFitnessUserDataAPI.readUserGoals(System.currentTimeMillis()).weeklyGoal;
        if (d == null || weeklyGoalProgressCount == 0.0d) {
            return 0.0d;
        }
        return weeklyGoalProgressCount / d.doubleValue();
    }

    public double getWeeklyGoalProgressCount(final long j) {
        updateDailyDataTable();
        final AtomicInteger A0a = C06920gn.A0a();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.4
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(C000200j.A0J("SELECT COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit FROM days WHERE strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 >= ", String.valueOf(FitnessDateUtils.getFirstDayOfWeekMs(j)), " AND strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 <= ", String.valueOf(j)), new String[0]);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (cursor.moveToFirst()) {
                    A0a.set(C06910gm.A05(cursor, "goalsHit"));
                }
            }
        }, "FitnessMoveDataAPI::getWeeklyGoalProgress");
        if (A0a.get() == 0) {
            return 0.0d;
        }
        return A0a.get();
    }

    public List readDailyFitnessData(final long j, final long j2) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.7
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                FitnessUserGoals readUserGoals = FitnessMoveDataAPI.sFitnessUserDataAPI.readUserGoals(j + FitnessDatabaseConstants.DAY_MS);
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("interval");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.ACTIVITY);
                while (cursor.moveToNext()) {
                    long j3 = cursor.getLong(columnIndexOrThrow);
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i = cursor.getInt(columnIndexOrThrow3);
                    String string = cursor.getString(columnIndexOrThrow4);
                    String string2 = cursor.getString(columnIndexOrThrow5);
                    FitnessMoveData.TenMinsFitnessData tenMinsFitnessData = new FitnessMoveData.TenMinsFitnessData();
                    double d2 = i;
                    tenMinsFitnessData.activeTime = d2;
                    tenMinsFitnessData.activity = string2;
                    tenMinsFitnessData.calories = d;
                    tenMinsFitnessData.startOfTenMins = j3;
                    tenMinsFitnessData.packageName = string;
                    Double d3 = readUserGoals.activeTimeGoal;
                    Double d4 = null;
                    tenMinsFitnessData.activeTimeProgress = (d3 == null ? null : Double.valueOf(d2 / d3.doubleValue())).doubleValue();
                    Double d5 = readUserGoals.caloriesGoal;
                    if (d5 != null) {
                        d4 = Double.valueOf(d / d5.doubleValue());
                    }
                    tenMinsFitnessData.caloriesProgress = d4.doubleValue();
                    A0i.add(tenMinsFitnessData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                StringBuilder A0h = AnonymousClass000.A0h("SELECT interval, SUM(calories) AS calories, SUM(activeTime) AS activeTime, packageName, activity FROM  (SELECT (setDate - ");
                String valueOf = String.valueOf(j);
                A0h.append(valueOf);
                A0h.append(") / ");
                String valueOf2 = String.valueOf(FitnessDatabaseConstants.TEN_MIN_MS);
                A0h.append(valueOf2);
                A0h.append(" * ");
                A0h.append(valueOf2);
                A0h.append(" + ");
                A0h.append(valueOf);
                C06910gm.A0l(" AS interval, SUM(", A0h);
                C06910gm.A1L(A0h, " <= ?  GROUP BY interval, ");
                A0h.append(" GROUP BY interval, ");
                A0h.append(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                return C06910gm.A0L(sQLiteDatabase, valueOf, AnonymousClass000.A0P(" ORDER BY interval", A0h), j2);
            }
        }, "FitnessMoveDataAPI::readDailyFitnessData");
        return A0i;
    }

    public List readMonthlyFitnessData(final long j, final long j2, final int i) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.9
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("weekStart");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.ACTIVITY);
                while (cursor.moveToNext()) {
                    String string = cursor.getString(columnIndexOrThrow);
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i2 = cursor.getInt(columnIndexOrThrow3);
                    String string2 = cursor.getString(columnIndexOrThrow4);
                    String string3 = cursor.getString(columnIndexOrThrow5);
                    FitnessMoveData.WeeklyFitnessData weeklyFitnessData = new FitnessMoveData.WeeklyFitnessData();
                    weeklyFitnessData.weekStart = string;
                    weeklyFitnessData.activeTime = i2;
                    weeklyFitnessData.activity = string3;
                    weeklyFitnessData.calories = d;
                    weeklyFitnessData.packageName = string2;
                    A0i.add(weeklyFitnessData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                StringBuilder A0h = AnonymousClass000.A0h("SELECT weekStart, SUM(calories) AS calories, SUM(activeTime) AS activeTime, packageName, activity FROM  (SELECT strftime('%m-%d', setDate / 1000, 'unixepoch', 'localtime', 'weekday ");
                int i2 = i;
                A0h.append(String.valueOf(i2 + (-1) >= 0 ? i2 - 1 : 6));
                C06910gm.A0l("', '-6 days') AS weekStart, SUM(", A0h);
                C06910gm.A1L(A0h, " <= ?  GROUP BY weekStart, ");
                A0h.append(" GROUP BY weekStart, ");
                A0h.append(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                return C06910gm.A0L(sQLiteDatabase, String.valueOf(j), AnonymousClass000.A0P(" ORDER BY weekStart", A0h), j2);
            }
        }, "FitnessMoveDataAPI::readMonthlyFitnessData");
        return A0i;
    }

    public List readWeeklyFitnessData(final long j, final long j2) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.8
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.DATE);
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.ACTIVITY);
                while (cursor.moveToNext()) {
                    String string = cursor.getString(columnIndexOrThrow);
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i = cursor.getInt(columnIndexOrThrow3);
                    String string2 = cursor.getString(columnIndexOrThrow4);
                    String string3 = cursor.getString(columnIndexOrThrow5);
                    FitnessMoveData.DailyFitnessData dailyFitnessData = new FitnessMoveData.DailyFitnessData();
                    dailyFitnessData.activeTime = i;
                    dailyFitnessData.activity = string3;
                    dailyFitnessData.calories = d;
                    dailyFitnessData.date = string;
                    dailyFitnessData.packageName = string2;
                    A0i.add(dailyFitnessData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                StringBuilder A0h = AnonymousClass000.A0h("SELECT date, SUM(calories) AS calories, SUM(activeTime) AS activeTime, packageName, activity FROM  (SELECT strftime('%m-%d', setDate / 1000, 'unixepoch', 'localtime') AS date, SUM(calories) AS calories, COUNT(CASE WHEN isActive = 1 THEN 1 END) * ");
                C06910gm.A0m(A0h);
                C06910gm.A1L(A0h, " <= ?  GROUP BY date, ");
                A0h.append(" GROUP BY date, ");
                A0h.append(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                return C06910gm.A0L(sQLiteDatabase, String.valueOf(j), AnonymousClass000.A0P(" ORDER BY date", A0h), j2);
            }
        }, "FitnessMoveDataAPI::readWeeklyFitnessData");
        return A0i;
    }

    public List readWeeklySummaryData(final long j, final long j2, final List list) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.15
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("startOfDay");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS);
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS);
                int columnIndexOrThrow6 = cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.CALORIES_GOAL);
                int columnIndexOrThrow7 = cursor.getColumnIndexOrThrow(FitnessUserContract.Goals.ACTIVE_TIME_GOAL);
                while (cursor.moveToNext()) {
                    long j3 = cursor.getLong(columnIndexOrThrow);
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i = cursor.getInt(columnIndexOrThrow3);
                    Double A0Z = C06910gm.A0Z(cursor, columnIndexOrThrow4);
                    Double A0Z2 = C06910gm.A0Z(cursor, columnIndexOrThrow5);
                    Double A0Z3 = C06910gm.A0Z(cursor, columnIndexOrThrow6);
                    Double A0Z4 = C06910gm.A0Z(cursor, columnIndexOrThrow7);
                    FitnessMoveData.DailySummaryData dailySummaryData = new FitnessMoveData.DailySummaryData();
                    dailySummaryData.startOfDay = j3;
                    dailySummaryData.activeTime = i;
                    dailySummaryData.calories = d;
                    dailySummaryData.caloriesProgress = A0Z;
                    dailySummaryData.activeTimeProgress = A0Z2;
                    dailySummaryData.caloriesGoal = A0Z3;
                    dailySummaryData.activeTimeGoal = A0Z4;
                    A0i.add(dailySummaryData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(FitnessMoveDataAPI.this.getDailySummarySql(j, j2, list), new String[0]);
            }
        }, "FitnessMoveDataAPI::readWeeklySummaryData");
        return A0i;
    }

    public FitnessMoveData.WeeklyUpdateData readWeeklyUpdateData(final long j, final long j2) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.17
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                A0i.add(FitnessTrackerMoveContract.getWeeklyUpdateDataFromCursor(cursor));
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                StringBuilder A0h = AnonymousClass000.A0h("SELECT SUM(calories) AS calories, SUM(activeMinutes) AS activeMinutes, SUM(activeMinutes) / SUM (totalMinutes) * 100 AS activeRate, SUM(calories) / SUM(activeMinutes) AS averageIntensity, MAX(intensity) AS highestIntensity, packageName FROM ( SELECT sessionId, SUM(calories) AS calories, COUNT(CASE WHEN isActive = 1 THEN 1 END) * ");
                String valueOf = String.valueOf(FitnessDatabaseConstants.SECS_PER_ENTRY);
                A0h.append(valueOf);
                A0h.append(" / 60.0 AS activeMinutes, COUNT(");
                A0h.append(FitnessTrackerMoveContract.Calories.IS_ACTIVE);
                A0h.append(") * ");
                A0h.append(valueOf);
                A0h.append(" / 60.0 AS totalMinutes, SUM(");
                A0h.append("calories");
                A0h.append(") / (COUNT(CASE WHEN ");
                A0h.append(FitnessTrackerMoveContract.Calories.IS_ACTIVE);
                A0h.append(" = 1 THEN 1 END) * ");
                A0h.append(valueOf);
                A0h.append(" / 60.0) AS intensity, ");
                A0h.append(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                A0h.append(" FROM ");
                String A0n = C06910gm.A0n(A0h);
                A0h.append("setDate");
                A0h.append(" >= ?  AND ");
                A0h.append("setDate");
                A0h.append(" <= ?  GROUP BY ");
                A0h.append(A0n);
                return C06910gm.A0L(sQLiteDatabase, String.valueOf(j), AnonymousClass000.A0P(" )", A0h), j2);
            }
        }, "FitnessMoveDataAPI::readWeeklyUpdateData");
        return (FitnessMoveData.WeeklyUpdateData) A0i.get(0);
    }

    public List readYearlyFitnessData(final long j, final long j2) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.10
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("month");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.ACTIVITY);
                while (cursor.moveToNext()) {
                    int intValue = Integer.valueOf(cursor.getString(columnIndexOrThrow)).intValue();
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i = cursor.getInt(columnIndexOrThrow3);
                    String string = cursor.getString(columnIndexOrThrow4);
                    String string2 = cursor.getString(columnIndexOrThrow5);
                    FitnessMoveData.MonthlyFitnessData monthlyFitnessData = new FitnessMoveData.MonthlyFitnessData();
                    monthlyFitnessData.month = intValue;
                    monthlyFitnessData.activeTime = i;
                    monthlyFitnessData.activity = string2;
                    monthlyFitnessData.calories = d;
                    monthlyFitnessData.packageName = string;
                    A0i.add(monthlyFitnessData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                StringBuilder A0h = AnonymousClass000.A0h("SELECT month, SUM(calories) AS calories, SUM(activeTime) AS activeTime, packageName, activity FROM  (SELECT strftime('%m', setDate / 1000, 'unixepoch', 'localtime') AS month, SUM(calories) AS calories, COUNT(CASE WHEN isActive = 1 THEN 1 END) * ");
                C06910gm.A0m(A0h);
                C06910gm.A1L(A0h, " <= ?  GROUP BY month, ");
                A0h.append(" GROUP BY month, ");
                A0h.append(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                return C06910gm.A0L(sQLiteDatabase, String.valueOf(j), AnonymousClass000.A0P(" ORDER BY month", A0h), j2);
            }
        }, "FitnessMoveDataAPI::readYearlyFitnessData");
        return A0i;
    }

    public List readYearlySummaryData(final long j, final long j2, final List list, int i) {
        updateDailyDataTable();
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.FitnessMoveDataAPI.13
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("month");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Days.ACTIVE_TIME);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("activeDays");
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("goalsHit");
                while (cursor.moveToNext()) {
                    int intValue = Integer.valueOf(cursor.getString(columnIndexOrThrow)).intValue();
                    double d = cursor.getDouble(columnIndexOrThrow2);
                    int i2 = cursor.getInt(columnIndexOrThrow3);
                    int i3 = cursor.getInt(columnIndexOrThrow4);
                    int i4 = cursor.getInt(columnIndexOrThrow5);
                    FitnessMoveData.MonthlySummaryData monthlySummaryData = new FitnessMoveData.MonthlySummaryData();
                    monthlySummaryData.month = intValue;
                    monthlySummaryData.activeDays = i3;
                    monthlySummaryData.activeTime = i2;
                    monthlySummaryData.calories = d;
                    monthlySummaryData.goalsHit = Double.valueOf(i4);
                    A0i.add(monthlySummaryData);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                long j3 = j;
                String valueOf = String.valueOf(j3);
                long j4 = j2;
                String A0K = C000200j.A0K("SELECT SUM(calories) AS calories, SUM(activeTime) AS activeTime, COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit, substr(date, 6, 2) AS month, COUNT (*) AS activeDays FROM days WHERE strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 >= ", valueOf, " AND strftime('%s', date || 'T00:00:00.000', 'utc') * 1000 <= ", String.valueOf(j4), " GROUP BY month");
                String A0H = C000200j.A0H("SELECT strftime('%m', startOfDay / 1000, 'unixepoch', 'localtime') AS month, SUM(calories) AS calories, SUM(activeTime) AS activeTime, COUNT(CASE WHEN caloriesProgress >= 1 AND activeTimeProgress >= 1 THEN 1 END) AS goalsHit, COUNT(DISTINCT strftime('%d', startOfDay / 1000, 'unixepoch', 'localtime')) AS activeDays FROM (", FitnessMoveDataAPI.this.getDailySummarySql(j3, j4, list), ") GROUP BY month");
                String[] strArr = new String[0];
                if (!list.isEmpty()) {
                    A0K = A0H;
                }
                return sQLiteDatabase.rawQuery(A0K, strArr);
            }
        }, "FitnessMoveDataAPI::readYearlySummaryData");
        return A0i;
    }
}
