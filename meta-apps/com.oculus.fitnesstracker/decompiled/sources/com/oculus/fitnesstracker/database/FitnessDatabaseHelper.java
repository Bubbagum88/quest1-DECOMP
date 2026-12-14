package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.C0H2;
import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.BufferedReader;

/* loaded from: classes2.dex */
public class FitnessDatabaseHelper extends SQLiteOpenHelper {
    public static final String DATABASE_NAME = "fitness_tracker";
    public static final int DATABASE_VERSION = 8;
    public static final String TAG = "FitnessDatabaseHelper";
    public static FitnessDatabaseHelper sInstance;
    public Context mContext;

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
    }

    public FitnessDatabaseHelper(Context context) {
        super(context, DATABASE_NAME, (SQLiteDatabase.CursorFactory) null, 8);
        this.mContext = context.getApplicationContext();
        setWriteAheadLoggingEnabled(true);
    }

    public static synchronized FitnessDatabaseHelper getInstance(Context context) {
        FitnessDatabaseHelper fitnessDatabaseHelper;
        synchronized (FitnessDatabaseHelper.class) {
            fitnessDatabaseHelper = sInstance;
            if (fitnessDatabaseHelper == null) {
                fitnessDatabaseHelper = new FitnessDatabaseHelper(context.getApplicationContext());
                sInstance = fitnessDatabaseHelper;
            }
        }
        return fitnessDatabaseHelper;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onCreate(SQLiteDatabase sQLiteDatabase) {
        readAndExecuteSQLScript(sQLiteDatabase, "table_drop_n_create.sql");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        while (i < i2) {
            try {
                Integer valueOf = Integer.valueOf(i);
                i++;
                readAndExecuteSQLScript(sQLiteDatabase, StringFormatUtil.formatStrLocaleSafe("from_%d_to_%d.sql", valueOf, Integer.valueOf(i)));
            } catch (Exception e) {
                C0H2.A03(TAG, "Exception running upgrade script:", e);
                return;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0045, code lost:
    
        if (0 == 0) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void readAndExecuteSQLScript(android.database.sqlite.SQLiteDatabase r6, java.lang.String r7) {
        /*
            r5 = this;
            java.lang.String r3 = "IOException:"
            boolean r0 = android.text.TextUtils.isEmpty(r7)
            if (r0 != 0) goto L52
            android.content.Context r0 = r5.mContext
            android.content.res.AssetManager r1 = r0.getAssets()
            r4 = 0
            java.lang.String r0 = "sql_scripts/"
            java.lang.String r0 = X.C000200j.A0E(r0, r7)     // Catch: java.io.IOException -> L30 java.lang.Throwable -> L44
            java.io.InputStream r0 = r1.open(r0)     // Catch: java.io.IOException -> L30 java.lang.Throwable -> L44
            java.io.InputStreamReader r1 = new java.io.InputStreamReader     // Catch: java.io.IOException -> L30 java.lang.Throwable -> L44
            r1.<init>(r0)     // Catch: java.io.IOException -> L30 java.lang.Throwable -> L44
            java.io.BufferedReader r0 = new java.io.BufferedReader     // Catch: java.io.IOException -> L30 java.lang.Throwable -> L44
            r0.<init>(r1)     // Catch: java.io.IOException -> L30 java.lang.Throwable -> L44
            r5.executeSQLScript(r6, r0)     // Catch: java.lang.Throwable -> L2a java.io.IOException -> L2d
            r0.close()     // Catch: java.io.IOException -> L3c
            return
        L2a:
            r2 = move-exception
            r4 = r0
            goto L47
        L2d:
            r1 = move-exception
            r4 = r0
            goto L31
        L30:
            r1 = move-exception
        L31:
            java.lang.String r0 = com.oculus.fitnesstracker.database.FitnessDatabaseHelper.TAG     // Catch: java.lang.Throwable -> L44
            X.C0H2.A03(r0, r3, r1)     // Catch: java.lang.Throwable -> L44
            if (r4 == 0) goto L52
            r4.close()     // Catch: java.io.IOException -> L3c
            goto L43
        L3c:
            r1 = move-exception
            java.lang.String r0 = com.oculus.fitnesstracker.database.FitnessDatabaseHelper.TAG
            X.C0H2.A03(r0, r3, r1)
            return
        L43:
            return
        L44:
            r2 = move-exception
            if (r4 == 0) goto L51
        L47:
            r4.close()     // Catch: java.io.IOException -> L4b
            throw r2
        L4b:
            r1 = move-exception
            java.lang.String r0 = com.oculus.fitnesstracker.database.FitnessDatabaseHelper.TAG
            X.C0H2.A03(r0, r3, r1)
        L51:
            throw r2
        L52:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.database.FitnessDatabaseHelper.readAndExecuteSQLScript(android.database.sqlite.SQLiteDatabase, java.lang.String):void");
    }

    private void executeSQLScript(SQLiteDatabase sQLiteDatabase, BufferedReader bufferedReader) {
        String readLine;
        while (true) {
            StringBuilder A0e = AnonymousClass000.A0e();
            do {
                readLine = bufferedReader.readLine();
                if (readLine == null) {
                    return;
                }
                A0e.append(readLine);
                A0e.append("\n");
            } while (!readLine.endsWith(";"));
            sQLiteDatabase.execSQL(A0e.toString());
        }
    }
}
