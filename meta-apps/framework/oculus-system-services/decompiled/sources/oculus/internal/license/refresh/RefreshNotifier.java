package oculus.internal.license.refresh;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.database.Cursor;
import oculus.internal.license.store.DbWrapper;
import oculus.internal.license.store.LicenseStoreObserver;
import oculus.internal.license.store.LicenseStoreSchema;

/* loaded from: classes.dex */
public class RefreshNotifier implements LicenseStoreObserver {
    private final AlarmManager am;
    private long currentAlarmTargetTime = Long.MAX_VALUE;
    private final DbWrapper db;
    private final int expiryMargin;
    private final PendingIntent intentToSend;

    public static RefreshNotifier getInstance(AlarmManager alarmManager, DbWrapper dbWrapper, PendingIntent pendingIntent, int i) {
        RefreshNotifier refreshNotifier = new RefreshNotifier(alarmManager, dbWrapper, pendingIntent, i);
        refreshNotifier.scheduleNext();
        return refreshNotifier;
    }

    protected RefreshNotifier(AlarmManager alarmManager, DbWrapper dbWrapper, PendingIntent pendingIntent, int i) {
        this.db = dbWrapper;
        this.am = alarmManager;
        this.intentToSend = pendingIntent;
        this.expiryMargin = i;
    }

    @Override // oculus.internal.license.store.LicenseStoreObserver
    public void onChanged(boolean z) {
        if (z) {
            scheduleNext();
        }
    }

    protected void scheduleNext() {
        long j;
        long queryMinimumExpiry = queryMinimumExpiry(this.db);
        if (queryMinimumExpiry == Long.MAX_VALUE) {
            j = Long.MAX_VALUE;
        } else {
            j = queryMinimumExpiry - this.expiryMargin;
        }
        long j2 = this.currentAlarmTargetTime;
        if (j == j2) {
            return;
        }
        if (j2 != Long.MAX_VALUE) {
            this.am.cancel(this.intentToSend);
        }
        if (j != Long.MAX_VALUE) {
            this.am.set(1, 1000 * j, this.intentToSend);
            this.currentAlarmTargetTime = j;
        }
    }

    static long queryMinimumExpiry(DbWrapper dbWrapper) {
        Cursor query = dbWrapper.query(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, new String[]{LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_EXPIRES}, LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_EXPIRES + " > 0", null, null, null, LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_EXPIRES + " ASC", "1");
        try {
            if (query.moveToNext()) {
                long j = query.getLong(query.getColumnIndex(LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_EXPIRES));
                query.close();
                return j;
            }
            query.close();
            return Long.MAX_VALUE;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (query != null) {
                    try {
                        query.close();
                    } catch (Throwable th3) {
                        th.addSuppressed(th3);
                    }
                }
                throw th2;
            }
        }
    }
}
