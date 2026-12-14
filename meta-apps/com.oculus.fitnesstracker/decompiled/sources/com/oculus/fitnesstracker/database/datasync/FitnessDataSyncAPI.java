package com.oculus.fitnesstracker.database.datasync;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C0vE;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.database.FitnessDatabaseQuery;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncContract;
import com.oculus.fitnesstracker.datasync.FitnessActivity;
import com.oculus.fitnesstracker.datasync.FitnessActivity.Calories;
import com.oculus.fitnesstracker.datasync.FitnessActivity.Session;
import com.oculus.fitnesstracker.datasync.FitnessGoals;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class FitnessDataSyncAPI {
    public static FitnessDatabaseQuery sFitnessDatabaseQuery;
    public static FitnessDataSyncAPI sInstance;

    public Long readNextFitnessActivityStartTime(long j) {
        return readNextFitnessActivityStartTime(j, true);
    }

    public synchronized void upsertDataSyncInfo(List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            final FitnessDataSyncInfo fitnessDataSyncInfo = (FitnessDataSyncInfo) it.next();
            final ContentValues contentValues = fitnessDataSyncInfo.toContentValues();
            sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI.2
                @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
                public void query(SQLiteDatabase sQLiteDatabase) {
                    if (sQLiteDatabase.insertWithOnConflict(FitnessDataSyncContract.DataSync.TABLE_NAME, null, contentValues, 4) == -1) {
                        sQLiteDatabase.update(FitnessDataSyncContract.DataSync.TABLE_NAME, contentValues, "receiverDeviceUuid=?", new String[]{fitnessDataSyncInfo.mReceiverDeviceUuid});
                    }
                }
            }, "FitnessDataSyncAPI::upsertDataSyncInfo");
        }
    }

    public synchronized void wipeDataSyncInfo() {
        sFitnessDatabaseQuery.writeTransactionNonExclusive(new FitnessDatabaseQuery.Query() { // from class: com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI.3
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.Query
            public void query(SQLiteDatabase sQLiteDatabase) {
                sQLiteDatabase.delete(FitnessDataSyncContract.DataSync.TABLE_NAME, null, null);
            }
        }, "FitnessDataSyncAPI::wipeDataSyncInfo");
    }

    public static synchronized FitnessDataSyncAPI getInstance(Context context) {
        FitnessDataSyncAPI fitnessDataSyncAPI;
        synchronized (FitnessDataSyncAPI.class) {
            fitnessDataSyncAPI = sInstance;
            if (fitnessDataSyncAPI == null) {
                fitnessDataSyncAPI = new FitnessDataSyncAPI(context);
                sInstance = fitnessDataSyncAPI;
            }
        }
        return fitnessDataSyncAPI;
    }

    public FitnessDataSyncAPI(Context context) {
        sFitnessDatabaseQuery = FitnessDatabaseQuery.getInstance(context);
    }

    public List readDataSyncInfo() {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI.1
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.query(FitnessDataSyncContract.DataSync.TABLE_NAME, FitnessDataSyncContract.DataSync.TABLE_COLUMNS, null, null, null, null, null);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                while (cursor.moveToNext()) {
                    A0i.add(FitnessDataSyncContract.DataSync.getDataSyncInfoFromCursor(cursor));
                }
            }
        }, "FitnessDataSyncAPI::readDataSyncInfo");
        return A0i;
    }

    public List readFitnessActivity(final long j, final long j2) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI.5
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                if (!cursor.moveToFirst()) {
                    return;
                }
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("setDate");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Session.ACTIVITY);
                int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("calories");
                int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Calories.IS_ACTIVE);
                int columnIndexOrThrow6 = cursor.getColumnIndexOrThrow(FitnessTrackerMoveContract.Calories.SESSION_ID);
                int columnIndexOrThrow7 = cursor.getColumnIndexOrThrow("_id");
                while (true) {
                    int i = 0;
                    if (cursor.isAfterLast()) {
                        return;
                    }
                    FitnessActivity fitnessActivity = new FitnessActivity();
                    long j3 = cursor.getLong(columnIndexOrThrow2);
                    long j4 = j3 - (j3 % 300000);
                    fitnessActivity.startTime = j4;
                    fitnessActivity.endTime = j4 + 300000;
                    fitnessActivity.sessionList = AnonymousClass000.A0i();
                    fitnessActivity.caloriesList = AnonymousClass000.A0i();
                    String str = null;
                    String str2 = null;
                    while (!cursor.isAfterLast() && j3 < fitnessActivity.endTime) {
                        if (!C0vE.A00(str, cursor.getString(columnIndexOrThrow)) || !C0vE.A00(str2, cursor.getString(columnIndexOrThrow3)) || !C0vE.A00(Integer.valueOf(i), Integer.valueOf(cursor.getInt(columnIndexOrThrow6)))) {
                            str = cursor.getString(columnIndexOrThrow);
                            str2 = cursor.getString(columnIndexOrThrow3);
                            i = cursor.getInt(columnIndexOrThrow6);
                            FitnessActivity.Session session = fitnessActivity.new Session();
                            session.packageName = str;
                            session.activity = str2;
                            session.sessionID = cursor.getInt(columnIndexOrThrow6);
                            fitnessActivity.sessionList.add(session);
                        }
                        j3 = cursor.getLong(columnIndexOrThrow2);
                        FitnessActivity.Calories calories = fitnessActivity.new Calories();
                        calories.caloriesID = cursor.getInt(columnIndexOrThrow7);
                        calories.calories = cursor.getDouble(columnIndexOrThrow4);
                        calories.isActive = cursor.getInt(columnIndexOrThrow5);
                        calories.setDate = j3;
                        calories.sessionID = cursor.getInt(columnIndexOrThrow6);
                        fitnessActivity.caloriesList.add(calories);
                        cursor.moveToNext();
                    }
                    A0i.add(fitnessActivity);
                }
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return C06910gm.A0L(sQLiteDatabase, String.valueOf(j), C000200j.A0E(StringFormatUtil.formatStrLocaleSafe("SELECT %s.%s, %s, %s, %s, %s, ", "calories", "_id", "setDate", "calories", FitnessTrackerMoveContract.Calories.IS_ACTIVE, FitnessTrackerMoveContract.Calories.SESSION_ID), StringFormatUtil.formatStrLocaleSafe("%s, %s, %s FROM %s JOIN %s ON %s.%s = %s.%s WHERE %s >= ? AND %s < ?", FitnessTrackerMoveContract.Session.PACKAGE_NAME, FitnessTrackerMoveContract.Session.ACTIVITY, FitnessTrackerMoveContract.Calories.SESSION_ID, "calories", FitnessTrackerMoveContract.Session.TABLE_NAME, "calories", FitnessTrackerMoveContract.Calories.SESSION_ID, FitnessTrackerMoveContract.Session.TABLE_NAME, "_id", "setDate", "setDate")), j2);
            }
        }, "FitnessDataSyncAPI::readFitnessActivity");
        return A0i;
    }

    public List readFitnessGoals(final long j) {
        final ArrayList A0i = AnonymousClass000.A0i();
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI.6
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.query(FitnessUserContract.Goals.TABLE_NAME, FitnessUserContract.Goals.TABLE_COLUMNS, "creationTime > ?", new String[]{String.valueOf(j)}, null, null, null, null);
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                while (cursor.moveToNext()) {
                    A0i.add(FitnessGoals.getGoalsFromCursor(cursor));
                }
            }
        }, "FitnessDataSyncAPI::readFitnessGoals");
        return A0i;
    }

    public Long readNextFitnessActivityStartTime(final long j, final boolean z) {
        final ArrayList A0Q = AnonymousClass001.A0Q(1);
        sFitnessDatabaseQuery.read(new FitnessDatabaseQuery.CursorQuery() { // from class: com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI.4
            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public Cursor query(SQLiteDatabase sQLiteDatabase) {
                return sQLiteDatabase.rawQuery(C000200j.A0E(StringFormatUtil.formatStrLocaleSafe("SELECT %s ", "setDate"), StringFormatUtil.formatStrLocaleSafe("FROM %s WHERE %s > ? ORDER BY %s ASC LIMIT 1", "calories", "setDate", "setDate")), new String[]{String.valueOf(j)});
            }

            @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.CursorQuery
            public void onResult(Cursor cursor) {
                List list;
                Long valueOf;
                if (cursor.moveToFirst()) {
                    long A0D = C06920gn.A0D(cursor, "setDate");
                    list = A0Q;
                    if (z) {
                        A0D -= A0D % 300000;
                    }
                    valueOf = Long.valueOf(A0D);
                } else {
                    list = A0Q;
                    valueOf = null;
                }
                list.add(valueOf);
            }
        }, "FitnessDataSyncAPI::readNextFitnessActivityStartTime");
        return (Long) A0Q.get(0);
    }
}
