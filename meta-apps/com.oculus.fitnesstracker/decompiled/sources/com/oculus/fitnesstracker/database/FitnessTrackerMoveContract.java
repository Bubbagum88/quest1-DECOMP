package com.oculus.fitnesstracker.database;

import X.C06910gm;
import android.database.Cursor;
import android.provider.BaseColumns;
import com.oculus.fitnesstracker.database.FitnessMoveData;

/* loaded from: classes2.dex */
public class FitnessTrackerMoveContract {

    public class Calories implements BaseColumns {
        public static final String CALORIES = "calories";
        public static final String IS_ACTIVE = "isActive";
        public static final String SESSION_ID = "sessionId";
        public static final String SET_DATE = "setDate";
        public static final String TABLE_NAME = "calories";
    }

    public class Days implements BaseColumns {
        public static final String ACTIVE_TIME = "activeTime";
        public static final String ACTIVE_TIME_PROGRESS = "activeTimeProgress";
        public static final String CALORIES = "calories";
        public static final String CALORIES_PROGRESS = "caloriesProgress";
        public static final String DATE = "date";
        public static final String TABLE_NAME = "days";
    }

    public class Session implements BaseColumns {
        public static final String ACTIVITY = "activity";
        public static final String PACKAGE_NAME = "packageName";
        public static final String START_DATE = "startDate";
        public static final String TABLE_NAME = "session";
    }

    public static FitnessMoveData.WeeklyUpdateData getWeeklyUpdateDataFromCursor(Cursor cursor) {
        FitnessMoveData.WeeklyUpdateData weeklyUpdateData = new FitnessMoveData.WeeklyUpdateData();
        cursor.moveToFirst();
        double d = cursor.getDouble(cursor.getColumnIndexOrThrow("activeMinutes"));
        double d2 = cursor.getDouble(cursor.getColumnIndexOrThrow("activeRate"));
        double d3 = cursor.getDouble(cursor.getColumnIndexOrThrow("averageIntensity"));
        double d4 = cursor.getDouble(cursor.getColumnIndexOrThrow("calories"));
        double d5 = cursor.getDouble(cursor.getColumnIndexOrThrow("highestIntensity"));
        String A0g = C06910gm.A0g(cursor, Session.PACKAGE_NAME);
        weeklyUpdateData.activeMinutes = d;
        weeklyUpdateData.activeRate = d2;
        weeklyUpdateData.averageIntensity = d3;
        weeklyUpdateData.calories = d4;
        weeklyUpdateData.highestIntensity = d5;
        weeklyUpdateData.packageName = A0g;
        return weeklyUpdateData;
    }
}
