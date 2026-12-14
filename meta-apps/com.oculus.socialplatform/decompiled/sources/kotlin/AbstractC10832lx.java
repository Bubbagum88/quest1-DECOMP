package kotlin;

import android.database.sqlite.SQLiteDatabase;
import androidx.annotation.NonNull;
import androidx.work.impl.WorkDatabase;

/* renamed from: X.2lx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10832lx {
    public final void A00(@NonNull C2n3 db) {
        SQLiteDatabase sQLiteDatabase = ((C11342oi) db).A00;
        sQLiteDatabase.beginTransaction();
        try {
            sQLiteDatabase.execSQL(C03K.A0B("DELETE FROM workspec WHERE state IN (2, 3, 5) AND (period_start_time + minimum_retention_duration) < ", " AND (SELECT COUNT(*)=0 FROM dependency WHERE     prerequisite_id=id AND     work_spec_id NOT IN         (SELECT id FROM workspec WHERE state IN (2, 3, 5)))", System.currentTimeMillis() - WorkDatabase.A00));
            sQLiteDatabase.setTransactionSuccessful();
        } finally {
            sQLiteDatabase.endTransaction();
        }
    }
}
