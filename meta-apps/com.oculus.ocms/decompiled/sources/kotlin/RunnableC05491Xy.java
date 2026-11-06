package kotlin;

import android.annotation.SuppressLint;
import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.utils.ForceStopRunnable$BroadcastReceiver;
import java.util.concurrent.TimeUnit;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Xy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC05491Xy implements Runnable {
    public int A00 = 0;
    public final Context A01;
    public final C05481Xx A02;
    public static final String __redex_internal_original_name = "ForceStopRunnable";
    public static final String A03 = C1WM.A01(__redex_internal_original_name);
    public static final long A04 = TimeUnit.DAYS.toMillis(3650);

    @SuppressLint({"ClassVerificationFailure"})
    public static void A00(Context context) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        int i = C07O.A00() ? 167772160 : 134217728;
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(context, (Class<?>) ForceStopRunnable$BroadcastReceiver.class));
        intent.setAction("ACTION_FORCE_STOP_RESCHEDULE");
        PendingIntent broadcast = PendingIntent.getBroadcast(context, -1, intent, i);
        long jCurrentTimeMillis = System.currentTimeMillis() + A04;
        if (alarmManager != null) {
            alarmManager.setExact(0, jCurrentTimeMillis, broadcast);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:116:0x02da, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x02db, code lost:
    
        r2.A0A();
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x02de, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x016a, code lost:
    
        kotlin.C1WM.A00().A05(kotlin.C05501Xz.A04, "Reconciling jobs", new java.lang.Throwable[0]);
        r16 = true;
        r2.A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x017c, code lost:
    
        r11 = r2.A0J();
        r10 = r12.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0188, code lost:
    
        if (r10.hasNext() == false) goto L170;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x018a, code lost:
    
        r11.A4I(kotlin.AnonymousClass000.A0T(r10), -1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x0194, code lost:
    
        r2.A0B();
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x0197, code lost:
    
        r2.A0A();
     */
    /* JADX WARN: Removed duplicated region for block: B:107:0x029a A[Catch: SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, all -> 0x033d, TRY_ENTER, TryCatch #0 {SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x02df, blocks: (B:25:0x00d1, B:30:0x0102, B:30:0x0102, B:30:0x0102, B:30:0x0102, B:30:0x0102, B:30:0x0102, B:34:0x010f, B:34:0x010f, B:34:0x010f, B:34:0x010f, B:34:0x010f, B:34:0x010f, B:35:0x0113, B:35:0x0113, B:35:0x0113, B:35:0x0113, B:35:0x0113, B:35:0x0113, B:37:0x011a, B:37:0x011a, B:37:0x011a, B:37:0x011a, B:37:0x011a, B:37:0x011a, B:39:0x0120, B:39:0x0120, B:39:0x0120, B:39:0x0120, B:39:0x0120, B:39:0x0120, B:40:0x0124, B:40:0x0124, B:40:0x0124, B:40:0x0124, B:40:0x0124, B:40:0x0124, B:42:0x012a, B:42:0x012a, B:42:0x012a, B:42:0x012a, B:42:0x012a, B:42:0x012a, B:44:0x0138, B:44:0x0138, B:44:0x0138, B:44:0x0138, B:44:0x0138, B:44:0x0138, B:46:0x013e, B:46:0x013e, B:46:0x013e, B:46:0x013e, B:46:0x013e, B:46:0x013e, B:48:0x0144, B:48:0x0144, B:48:0x0144, B:48:0x0144, B:48:0x0144, B:48:0x0144, B:50:0x014a, B:50:0x014a, B:50:0x014a, B:50:0x014a, B:50:0x014a, B:50:0x014a, B:51:0x014e, B:51:0x014e, B:51:0x014e, B:51:0x014e, B:51:0x014e, B:51:0x014e, B:52:0x0156, B:52:0x0156, B:52:0x0156, B:52:0x0156, B:52:0x0156, B:52:0x0156, B:53:0x015a, B:53:0x015a, B:53:0x015a, B:53:0x015a, B:53:0x015a, B:53:0x015a, B:55:0x0160, B:55:0x0160, B:55:0x0160, B:55:0x0160, B:55:0x0160, B:55:0x0160, B:57:0x016a, B:57:0x016a, B:57:0x016a, B:57:0x016a, B:57:0x016a, B:57:0x016a, B:63:0x0197, B:63:0x0197, B:63:0x0197, B:63:0x0197, B:63:0x0197, B:63:0x0197, B:117:0x02db, B:117:0x02db, B:117:0x02db, B:117:0x02db, B:117:0x02db, B:117:0x02db, B:118:0x02de, B:118:0x02de, B:118:0x02de, B:118:0x02de, B:118:0x02de, B:118:0x02de, B:64:0x019a, B:64:0x019a, B:64:0x019a, B:64:0x019a, B:64:0x019a, B:64:0x019a, B:77:0x01f6, B:77:0x01f6, B:77:0x01f6, B:77:0x01f6, B:77:0x01f6, B:77:0x01f6, B:81:0x01ff, B:81:0x01ff, B:81:0x01ff, B:81:0x01ff, B:81:0x01ff, B:81:0x01ff, B:83:0x020f, B:83:0x020f, B:83:0x020f, B:83:0x020f, B:83:0x020f, B:83:0x020f, B:85:0x0219, B:85:0x0219, B:85:0x0219, B:85:0x0219, B:85:0x0219, B:85:0x0219, B:87:0x023a, B:87:0x023a, B:87:0x023a, B:87:0x023a, B:87:0x023a, B:87:0x023a, B:90:0x0242, B:90:0x0242, B:90:0x0242, B:90:0x0242, B:90:0x0242, B:90:0x0242, B:93:0x0263, B:93:0x0263, B:93:0x0263, B:93:0x0263, B:93:0x0263, B:93:0x0263, B:94:0x0266, B:94:0x0266, B:94:0x0266, B:94:0x0266, B:94:0x0266, B:94:0x0266, B:96:0x0274, B:96:0x0274, B:96:0x0274, B:96:0x0274, B:96:0x0274, B:96:0x0274, B:99:0x027b, B:99:0x027b, B:99:0x027b, B:99:0x027b, B:99:0x027b, B:99:0x027b, B:101:0x0281, B:101:0x0281, B:101:0x0281, B:101:0x0281, B:101:0x0281, B:101:0x0281, B:103:0x028f, B:103:0x028f, B:103:0x028f, B:103:0x028f, B:103:0x028f, B:103:0x028f, B:110:0x02bb, B:110:0x02bb, B:110:0x02bb, B:110:0x02bb, B:110:0x02bb, B:110:0x02bb, B:107:0x029a, B:107:0x029a, B:107:0x029a, B:107:0x029a, B:107:0x029a, B:107:0x029a, B:105:0x0294, B:105:0x0294, B:105:0x0294, B:105:0x0294, B:105:0x0294, B:105:0x0294, B:109:0x02ae, B:109:0x02ae, B:109:0x02ae, B:109:0x02ae, B:109:0x02ae, B:109:0x02ae, B:115:0x02d3, B:115:0x02d3, B:115:0x02d3, B:115:0x02d3, B:115:0x02d3, B:115:0x02d3), top: B:136:0x00d1, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0143  */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 836
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC05491Xy.run():void");
    }

    public RunnableC05491Xy(@NonNull Context context, @NonNull C05481Xx c05481Xx) {
        this.A01 = context.getApplicationContext();
        this.A02 = c05481Xx;
    }
}
