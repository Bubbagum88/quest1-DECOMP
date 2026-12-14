package com.oculus.fitnesstracker.database;

import X.C0H2;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;

/* loaded from: classes2.dex */
public final class FitnessDatabaseQuery {
    public static final String TAG = "FitnessDatabaseQuery";
    public static FitnessDatabaseHelper sFitnessDatabaseHelper;
    public static FitnessDatabaseQuery sInstance;

    public class BaseQuery {
        public void onError(Throwable th, String str) {
            C0H2.A08(FitnessDatabaseQuery.TAG, "Unexpected query error in %s: %s", str, th.getMessage());
        }

        public /* synthetic */ BaseQuery(AnonymousClass1 anonymousClass1) {
        }

        public BaseQuery() {
        }
    }

    public static synchronized FitnessDatabaseQuery getInstance(Context context) {
        FitnessDatabaseQuery fitnessDatabaseQuery;
        synchronized (FitnessDatabaseQuery.class) {
            fitnessDatabaseQuery = sInstance;
            if (fitnessDatabaseQuery == null) {
                fitnessDatabaseQuery = new FitnessDatabaseQuery(context);
                sInstance = fitnessDatabaseQuery;
            }
        }
        return fitnessDatabaseQuery;
    }

    public void read(CursorQuery cursorQuery, String str, boolean z) {
        queryInternal(sFitnessDatabaseHelper.getWritableDatabase(), str, null, cursorQuery, false, z);
    }

    public void write(Query query, String str) {
        queryInternal(sFitnessDatabaseHelper.getWritableDatabase(), str, query, null, false, true);
    }

    public void writeTransaction(Query query, String str) {
        try {
            SQLiteDatabase writableDatabase = sFitnessDatabaseHelper.getWritableDatabase();
            writableDatabase.beginTransaction();
            queryInternal(writableDatabase, str, query, null, true, true);
        } catch (Exception e) {
            C0H2.A03(TAG, "Unexpected error during write transaction: ", e);
        }
    }

    public void writeTransactionNonExclusive(Query query, String str) {
        try {
            SQLiteDatabase writableDatabase = sFitnessDatabaseHelper.getWritableDatabase();
            writableDatabase.beginTransactionNonExclusive();
            queryInternal(writableDatabase, str, query, null, true, true);
        } catch (Exception e) {
            C0H2.A03(TAG, "Unexpected error during write transaction: ", e);
        }
    }

    public FitnessDatabaseQuery(Context context) {
        sFitnessDatabaseHelper = FitnessDatabaseHelper.getInstance(context);
    }

    public static void queryInternal(SQLiteDatabase sQLiteDatabase, String str, Query query, CursorQuery cursorQuery, boolean z, boolean z2) {
        System.currentTimeMillis();
        Cursor cursor = null;
        try {
            if (query != null) {
                query.query(sQLiteDatabase);
            } else {
                cursor = cursorQuery.query(sQLiteDatabase);
                cursorQuery.onResult(cursor);
            }
        } finally {
            try {
            } catch (Throwable th) {
            }
        }
        if (z) {
            sQLiteDatabase.setTransactionSuccessful();
            sQLiteDatabase.endTransaction();
        }
        if (cursor != null && !cursor.isClosed() && z2) {
            cursor.close();
        }
        System.currentTimeMillis();
    }

    public class CursorQuery extends BaseQuery {
        public void onResult(Cursor cursor) {
        }

        public Cursor query(SQLiteDatabase sQLiteDatabase) {
            return null;
        }

        @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.BaseQuery
        public /* bridge */ /* synthetic */ void onError(Throwable th, String str) {
            super.onError(th, str);
        }
    }

    public class Query extends BaseQuery {
        public void query(SQLiteDatabase sQLiteDatabase) {
        }

        @Override // com.oculus.fitnesstracker.database.FitnessDatabaseQuery.BaseQuery
        public /* bridge */ /* synthetic */ void onError(Throwable th, String str) {
            super.onError(th, str);
        }
    }

    public void read(CursorQuery cursorQuery, String str) {
        queryInternal(sFitnessDatabaseHelper.getWritableDatabase(), str, null, cursorQuery, false, true);
    }
}
