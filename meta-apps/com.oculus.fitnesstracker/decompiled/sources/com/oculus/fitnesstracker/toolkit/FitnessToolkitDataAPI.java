package com.oculus.fitnesstracker.toolkit;

import X.AnonymousClass000;
import X.C0H2;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.database.FitnessDatabaseQuery;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.toolkit.FitnessToolkitTypes;
import java.util.Arrays;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class FitnessToolkitDataAPI {
    public static final double INVALID_DOUBLE = -1.0d;
    public static final String TAG = "FitnessToolkitDataAPI";
    public static final String TOTAL_CALORIES = "totalCalories";
    public static FitnessDatabaseQuery mFitnessDatabaseQuery;
    public static FitnessToolkitDataAPI sInstance;

    private Cursor executeDatabaseQuery(final String str, final String[] strArr, String str2) {
        final AtomicReference atomicReference = new AtomicReference(null);
        mFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.toolkit.FitnessToolkitDataAPI.1
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                String str3;
                String str4;
                if (cursor == null) {
                    str3 = FitnessToolkitDataAPI.TAG;
                    str4 = "Query failed, cursor object is null.";
                } else if (cursor.moveToFirst()) {
                    atomicReference.set(cursor);
                    return;
                } else {
                    str3 = FitnessToolkitDataAPI.TAG;
                    str4 = "Cursor results were empty. Check query syntax";
                }
                C0H2.A02(str3, str4);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(str, strArr);
            }
        }, str2, false);
        return (Cursor) atomicReference.get();
    }

    private void closeCursor(Cursor cursor) {
        if (cursor == null || cursor.isClosed()) {
            return;
        }
        cursor.close();
    }

    private double executeAggregatedActiveTimeQuery(String str, String[] strArr) {
        Cursor executeDatabaseQuery = executeDatabaseQuery(str, strArr, "executeAggregatedActiveTimeQuery");
        if (executeDatabaseQuery == null) {
            return -1.0d;
        }
        double d = executeDatabaseQuery.getDouble(executeDatabaseQuery.getColumnIndex(FitnessTrackerMoveContract.Days.ACTIVE_TIME));
        closeCursor(executeDatabaseQuery);
        return d;
    }

    private double executeAggregatedCaloriesQuery(String str, String[] strArr) {
        Cursor executeDatabaseQuery = executeDatabaseQuery(str, strArr, "executeAggregatedCaloriesQuery");
        if (executeDatabaseQuery == null) {
            return -1.0d;
        }
        double d = executeDatabaseQuery.getDouble(executeDatabaseQuery.getColumnIndex(TOTAL_CALORIES));
        closeCursor(executeDatabaseQuery);
        return d;
    }

    private double getAggregatedActiveTimeFromDatabaseInTimeRange(long j, long j2, String str) {
        return executeAggregatedActiveTimeQuery(AnonymousClass000.A0P(" AND packageName = ?", AnonymousClass000.A0g(FitnessToolkitDataAPIQueryStrings.GET_AGGREGATED_ACTIVE_TIME_QUERY)), new String[]{String.valueOf(j), String.valueOf(j2), str});
    }

    public static synchronized FitnessToolkitDataAPI getInstance(Context context) {
        FitnessToolkitDataAPI fitnessToolkitDataAPI;
        synchronized (FitnessToolkitDataAPI.class) {
            fitnessToolkitDataAPI = sInstance;
            if (fitnessToolkitDataAPI == null) {
                fitnessToolkitDataAPI = new FitnessToolkitDataAPI(context);
                sInstance = fitnessToolkitDataAPI;
            }
        }
        return fitnessToolkitDataAPI;
    }

    public FitnessToolkitDataAPI(Context context) {
        mFitnessDatabaseQuery = FitnessDatabaseQuery.getInstance(context);
    }

    private double getAggregatedCaloriesFromDatabaseInTimeRange(long j, long j2) {
        return executeAggregatedCaloriesQuery(FitnessToolkitDataAPIQueryStrings.GET_AGGREGATED_CALORIES_QUERY, new String[]{String.valueOf(j), String.valueOf(j2)});
    }

    private FitnessToolkitTypes.FitnessUserGoalsResponse getFitnessUserGoalsFromDatabaseWithTimestamp(long j) {
        Cursor executeDatabaseQuery = executeDatabaseQuery(FitnessToolkitDataAPIQueryStrings.GET_FITNESS_USER_GOALS_QUERY, new String[]{String.valueOf(j)}, "getFitnessUserGoalsFromDatabaseWithTimestamp");
        if (executeDatabaseQuery == null) {
            return new FitnessToolkitTypes.FitnessUserGoalsResponse(-1.0d, -1.0d, -1.0d);
        }
        double d = executeDatabaseQuery.getDouble(executeDatabaseQuery.getColumnIndex(FitnessUserContract.Goals.ACTIVE_TIME_GOAL));
        double d2 = executeDatabaseQuery.getDouble(executeDatabaseQuery.getColumnIndex(FitnessUserContract.Goals.CALORIES_GOAL));
        double d3 = executeDatabaseQuery.getDouble(executeDatabaseQuery.getColumnIndex(FitnessUserContract.Goals.WEEKLY_GOAL));
        closeCursor(executeDatabaseQuery);
        return new FitnessToolkitTypes.FitnessUserGoalsResponse(d, d2, d3);
    }

    public FitnessToolkitTypes.FitnessRealtimeDataResponse getAggregatedFitnessDataBetweenDatestrings(String str, String str2, String str3) {
        long localDateStringToMidnightUnixMs = FitnessDateUtils.getLocalDateStringToMidnightUnixMs(str);
        long localDateStringToMidnightUnixMs2 = FitnessDateUtils.getLocalDateStringToMidnightUnixMs(str2);
        return new FitnessToolkitTypes.FitnessRealtimeDataResponse(getAggregatedActiveTimeFromDatabaseInTimeRange(localDateStringToMidnightUnixMs, localDateStringToMidnightUnixMs2, str3), getAggregatedCaloriesFromDatabaseInTimeRange(localDateStringToMidnightUnixMs, localDateStringToMidnightUnixMs2, str3));
    }

    public FitnessToolkitTypes.FitnessRealtimeDataResponse getAggregatedFitnessDataBetweenTimestamps(long j, long j2, String str) {
        return new FitnessToolkitTypes.FitnessRealtimeDataResponse(getAggregatedActiveTimeFromDatabaseInTimeRange(j, j2, str), getAggregatedCaloriesFromDatabaseInTimeRange(j, j2, str));
    }

    public FitnessToolkitTypes.FitnessUserGoalsResponse getFitnessUserGoalsWithDatestring(String str) {
        return getFitnessUserGoalsFromDatabaseWithTimestamp(FitnessDateUtils.getLocalDateStringToMidnightUnixMs(str));
    }

    public FitnessToolkitTypes.FitnessUserGoalsResponse getFitnessUserGoalsWithTimestamp(long j) {
        return getFitnessUserGoalsFromDatabaseWithTimestamp(j);
    }

    private void DO_NOT_CHECK_IN_printQueryStringWithArgs(String str, String[] strArr) {
        Arrays.toString(strArr);
    }

    private double getAggregatedCaloriesFromDatabaseInTimeRange(long j, long j2, String str) {
        return executeAggregatedCaloriesQuery(AnonymousClass000.A0P(" WHERE s.packageName = ?", AnonymousClass000.A0g(FitnessToolkitDataAPIQueryStrings.GET_AGGREGATED_CALORIES_QUERY)), new String[]{String.valueOf(j), String.valueOf(j2), str});
    }
}
