package com.oculus.fitnesstracker.database;

import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import android.content.ContentValues;
import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import com.oculus.fitnesstracker.FitnessBMREstimator;
import com.oculus.fitnesstracker.database.FitnessDatabaseQuery;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.database.FitnessUserInfo;
import java.util.Calendar;
import java.util.Date;
import java.util.List;
import java.util.concurrent.ThreadLocalRandom;

/* loaded from: classes2.dex */
public class FitnessDatabaseAPI {
    public static final String TAG = "FitnessDatabaseAPI";
    public static FitnessDatabaseHelper sFitnessDatabaseHelper;
    public static FitnessDatabaseQuery sFitnessDatabaseQuery;
    public static FitnessUserDataAPI sFitnessUserDataAPI;
    public static FitnessDatabaseAPI sInstance;

    public double[] addWeeklyUpdateTestData(final long j) {
        final double[] dArr = new double[6];
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessDatabaseAPI.3
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                long j2 = j;
                long currentTimeMillis = System.currentTimeMillis();
                String A0h = C06910gm.A0h(sQLiteDatabase, j2);
                int i = -1;
                int i2 = -1;
                double d = 0.0d;
                double d2 = 0.0d;
                double d3 = 0.0d;
                double d4 = 0.0d;
                for (int i3 = 0; i3 < 7; i3++) {
                    long j3 = 300;
                    if (ThreadLocalRandom.current().nextInt(0, 100) + 1 <= 43) {
                        int i4 = 0;
                        do {
                            ContentValues contentValues = new ContentValues();
                            contentValues.put(FitnessTrackerMoveContract.Session.ACTIVITY, A0h);
                            contentValues.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, C000200j.A0J("com.test", String.valueOf(i3), ".", String.valueOf(i4)));
                            contentValues.put(FitnessTrackerMoveContract.Session.START_DATE, Long.valueOf(j2));
                            long insert = sQLiteDatabase.insert(FitnessTrackerMoveContract.Session.TABLE_NAME, A0h, contentValues);
                            long nextLong = (ThreadLocalRandom.current().nextLong(j3, 1800L) * 1000) + j2;
                            double d5 = 0.0d;
                            double d6 = 0.0d;
                            while (j2 <= nextLong) {
                                d3 += 1.0d;
                                ContentValues contentValues2 = new ContentValues();
                                double nextDouble = ThreadLocalRandom.current().nextDouble(0.0d, 0.4d);
                                contentValues2.put("calories", Double.valueOf(nextDouble));
                                contentValues2.put("setDate", Long.valueOf(j2));
                                contentValues2.put(FitnessTrackerMoveContract.Calories.SESSION_ID, Long.valueOf(insert));
                                int nextInt = ThreadLocalRandom.current().nextInt(0, 2);
                                contentValues2.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, Integer.valueOf(nextInt));
                                sQLiteDatabase.insert("calories", A0h, contentValues2);
                                j2 += 3000;
                                d += nextDouble;
                                d5 += nextDouble;
                                if (nextInt == 1) {
                                    d2 += 1.0d;
                                    d6 += 1.0d;
                                }
                                if (j2 >= currentTimeMillis) {
                                    break;
                                }
                            }
                            double d7 = d5 / ((d6 * 3.0d) / 60.0d);
                            if (d7 > d4) {
                                i = i3;
                                d4 = d7;
                                i2 = i4;
                            }
                            j2 += ThreadLocalRandom.current().nextLong(0L, 300L) * 1000;
                            if (j2 < currentTimeMillis) {
                                i4++;
                                j3 = 300;
                            }
                        } while (i4 < 5);
                    }
                    j2 += FitnessDatabaseConstants.DAY_MS - (ThreadLocalRandom.current().nextLong(300L, 1200L) * 2500);
                }
                double[] dArr2 = dArr;
                dArr2[0] = d;
                dArr2[1] = (d2 * 3.0d) / 60.0d;
                dArr2[2] = (d3 * 3.0d) / 60.0d;
                dArr2[3] = d4;
                dArr2[4] = i;
                dArr2[5] = i2;
            }
        }, "FitnessDatabaseAPI::addWeeklyUpdateTestData");
        return dArr;
    }

    public synchronized void wipeAllData() {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessDatabaseAPI.1
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                FitnessDatabaseAPI.sFitnessDatabaseHelper.readAndExecuteSQLScript(sQLiteDatabase, "table_drop_n_create.sql");
            }
        }, "FitnessDatabaseAPI::wipeAllData");
    }

    public static FitnessDatabaseAPI getInstance(Context context) {
        FitnessDatabaseAPI fitnessDatabaseAPI = sInstance;
        if (fitnessDatabaseAPI != null) {
            return fitnessDatabaseAPI;
        }
        FitnessDatabaseAPI fitnessDatabaseAPI2 = new FitnessDatabaseAPI(context);
        sInstance = fitnessDatabaseAPI2;
        return fitnessDatabaseAPI2;
    }

    public void addSimulatedData(final List list) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessDatabaseAPI.4
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                long currentTimeMillis = System.currentTimeMillis() - (FitnessDatabaseConstants.DAY_MS * 366);
                long currentTimeMillis2 = System.currentTimeMillis();
                String A0h = C06910gm.A0h(sQLiteDatabase, currentTimeMillis);
                int i = 0;
                do {
                    long j = 300;
                    if (ThreadLocalRandom.current().nextInt(0, 100) + 1 <= 43) {
                        int i2 = 0;
                        do {
                            ContentValues contentValues = new ContentValues();
                            contentValues.put(FitnessTrackerMoveContract.Session.ACTIVITY, A0h);
                            contentValues.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, C06910gm.A0q(list, ThreadLocalRandom.current().nextInt(0, list.size())));
                            contentValues.put(FitnessTrackerMoveContract.Session.START_DATE, Long.valueOf(currentTimeMillis));
                            Long valueOf = Long.valueOf(sQLiteDatabase.insert(FitnessTrackerMoveContract.Session.TABLE_NAME, A0h, contentValues));
                            long nextLong = (ThreadLocalRandom.current().nextLong(j, 1800L) * 1000) + currentTimeMillis;
                            while (currentTimeMillis <= nextLong) {
                                ContentValues contentValues2 = new ContentValues();
                                contentValues2.put("calories", Double.valueOf(ThreadLocalRandom.current().nextDouble(0.0d, 0.4d)));
                                contentValues2.put("setDate", Long.valueOf(currentTimeMillis));
                                contentValues2.put(FitnessTrackerMoveContract.Calories.SESSION_ID, valueOf);
                                contentValues2.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, Integer.valueOf(ThreadLocalRandom.current().nextInt(0, 2)));
                                sQLiteDatabase.insert("calories", A0h, contentValues2);
                                currentTimeMillis += 3000;
                                if (currentTimeMillis >= currentTimeMillis2) {
                                    break;
                                }
                            }
                            currentTimeMillis += ThreadLocalRandom.current().nextLong(0L, 300L) * 1000;
                            if (currentTimeMillis >= currentTimeMillis2) {
                                break;
                            }
                            i2++;
                            j = 300;
                        } while (i2 < 5);
                    }
                    currentTimeMillis += FitnessDatabaseConstants.DAY_MS - (ThreadLocalRandom.current().nextLong(300L, 1200L) * 2500);
                    i++;
                } while (i < 365);
                sQLiteDatabase.execSQL("DELETE FROM days; VACCUM;");
            }
        }, "FitnessDatabaseAPI::addSimulatedData");
    }

    public void addTestData(final int i) {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.FitnessDatabaseAPI.2
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                Calendar calendar = Calendar.getInstance();
                calendar.set(2019, 6, 1, 0, 0, 0);
                Calendar calendar2 = Calendar.getInstance();
                calendar2.set(2019, 6, 28, 0, 0, 0);
                Calendar calendar3 = Calendar.getInstance();
                calendar3.set(2019, 7, 1, 0, 0, 0);
                FitnessUserInfo fitnessUserInfo = new FitnessUserInfo();
                fitnessUserInfo.sex = FitnessBMREstimator.MALE_STR;
                fitnessUserInfo.dateOfBirth = "2000-01-01";
                fitnessUserInfo.heightUnit = FitnessUserInfo.HeightUnitType.valueOf("cm");
                fitnessUserInfo.weightUnit = FitnessUserInfo.WeightUnitType.valueOf("kg");
                fitnessUserInfo.caloriesUnit = FitnessUserInfo.CaloriesUnitType.valueOf("kcal");
                FitnessDatabaseAPI.sFitnessUserDataAPI.insertOrUpdateUserInfo(fitnessUserInfo);
                ContentValues contentValues = new ContentValues();
                contentValues.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, (Integer) 2700);
                contentValues.put(FitnessUserContract.Goals.CALORIES_GOAL, (Integer) 300);
                if (i >= 3) {
                    contentValues.put(FitnessUserContract.Goals.WEEKLY_GOAL, (Integer) 3);
                }
                contentValues.put("creationTime", Long.valueOf(calendar.getTimeInMillis()));
                sQLiteDatabase.insert(FitnessUserContract.Goals.TABLE_NAME, null, contentValues);
                ContentValues contentValues2 = new ContentValues();
                C06920gn.A0g(contentValues2, FitnessUserContract.Goals.ACTIVE_TIME_GOAL, 600);
                C06920gn.A0g(contentValues2, FitnessUserContract.Goals.CALORIES_GOAL, 60);
                if (i >= 3) {
                    contentValues2.put(FitnessUserContract.Goals.WEEKLY_GOAL, (Integer) 3);
                }
                C06910gm.A0y(contentValues2, "creationTime", calendar3.getTimeInMillis());
                sQLiteDatabase.insert(FitnessUserContract.Goals.TABLE_NAME, null, contentValues2);
                ContentValues contentValues3 = new ContentValues();
                contentValues3.put("height", (Integer) 180);
                contentValues3.put(FitnessUserContract.Metrics.WEIGHT, (Integer) 75);
                C06910gm.A0y(contentValues3, "creationTime", calendar.getTimeInMillis());
                sQLiteDatabase.insert(FitnessUserContract.Metrics.TABLE_NAME, null, contentValues3);
                long timeInMillis = calendar2.getTimeInMillis();
                int i2 = 0;
                do {
                    String A0E = C000200j.A0E("com.oculus.test", String.valueOf(i2));
                    new Date(timeInMillis).toString();
                    ContentValues contentValues4 = new ContentValues();
                    contentValues4.put(FitnessTrackerMoveContract.Session.ACTIVITY, (String) null);
                    contentValues4.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, A0E);
                    contentValues4.put(FitnessTrackerMoveContract.Session.START_DATE, Long.valueOf(timeInMillis));
                    long insert = sQLiteDatabase.insert(FitnessTrackerMoveContract.Session.TABLE_NAME, null, contentValues4);
                    long j = 900000 + timeInMillis;
                    for (long j2 = timeInMillis; j2 < j; j2 += 3000) {
                        ContentValues contentValues5 = new ContentValues();
                        contentValues5.put("calories", Double.valueOf(0.3d));
                        contentValues5.put("setDate", Long.valueOf(j2));
                        contentValues5.put(FitnessTrackerMoveContract.Calories.SESSION_ID, Long.valueOf(insert));
                        contentValues5.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, (Integer) 1);
                        sQLiteDatabase.insert("calories", null, contentValues5);
                    }
                    timeInMillis += FitnessDatabaseConstants.DAY_MS + 5000;
                    i2++;
                } while (i2 < 16);
            }
        }, "FitnessDatabaseAPI::addTestData");
    }

    public FitnessDatabaseAPI(Context context) {
        sFitnessDatabaseHelper = FitnessDatabaseHelper.getInstance(context);
        sFitnessDatabaseQuery = FitnessDatabaseQuery.getInstance(context);
        sFitnessUserDataAPI = FitnessUserDataAPI.getInstance(context);
    }
}
