package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C05390dt;
import X.C0Hx;
import X.C0LX;
import X.C10800tJ;
import android.content.Intent;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.oculus.os.DumpsysProxyClientService;

/* loaded from: classes2.dex */
public final class AssistantDumpService extends DumpsysProxyClientService {
    public static final String APP_NAME = "Assistant";
    public static final C05390dt Companion = new Object() { // from class: X.0dt
    };
    public static final int MAX_LOOKBACK_TIME = 5;
    public static final String TAG = "AssistantDumpService";

    public String getAppName() {
        return APP_NAME;
    }

    public int onStartCommand(Intent intent, int i, int i2) {
        C0LX.A0F(TAG, "onStartCommand");
        return 2;
    }

    public String dumpState() {
        StringBuilder A0L = AnonymousClass000.A0L();
        SQLiteDatabase writableDatabase = new C10800tJ(C0Hx.A00()).getWritableDatabase();
        Cursor query = writableDatabase.query("entries", new String[]{"timestamp", "event", "event_data", "interaction"}, "timestamp BETWEEN datetime('now', '-5 minutes') AND datetime('now')", null, null, null, null, null);
        if (query.moveToFirst()) {
            int columnCount = query.getColumnCount();
            for (int i = 0; i < columnCount; i++) {
                A0L.append(query.getColumnName(i));
                A0L.append('\t');
            }
            A0L.append('\n');
            do {
                int columnCount2 = query.getColumnCount();
                for (int i2 = 0; i2 < columnCount2; i2++) {
                    A0L.append(query.getString(i2));
                    A0L.append("\t");
                }
                A0L.append("\n");
            } while (query.moveToNext());
        } else {
            A0L.append("No interactions happened in the last ");
            A0L.append(5);
            A0L.append(" minutes");
        }
        query.close();
        writableDatabase.close();
        String sb = A0L.toString();
        C02940Rv.A03(sb);
        return sb;
    }

    public void onCreate() {
        super.onCreate();
    }

    public void onDestroy() {
        super.onDestroy();
        C0LX.A0F(TAG, "StoppingDumpService");
    }
}
