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
/* renamed from: X.2BJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BJ implements Runnable {
    public int A00 = 0;
    public final Context A01;
    public final C2BI A02;
    public static final String __redex_internal_original_name = "ForceStopRunnable";
    public static final String A03 = C20A.A01(__redex_internal_original_name);
    public static final long A04 = TimeUnit.DAYS.toMillis(3650);

    @SuppressLint({"ClassVerificationFailure"})
    public static void A00(Context context) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        int i = C07V.A00() ? 167772160 : 134217728;
        Intent intentA0B = C08540qd.A0B();
        intentA0B.setComponent(new ComponentName(context, (Class<?>) ForceStopRunnable$BroadcastReceiver.class));
        intentA0B.setAction("ACTION_FORCE_STOP_RESCHEDULE");
        PendingIntent broadcast = PendingIntent.getBroadcast(context, -1, intentA0B, i);
        long jCurrentTimeMillis = System.currentTimeMillis() + A04;
        if (alarmManager != null) {
            alarmManager.setExact(0, jCurrentTimeMillis, broadcast);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:110:0x0280, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0281, code lost:
    
        r2.A09();
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:?, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x013b, code lost:
    
        kotlin.C20A.A00();
        r16 = true;
        r2.A07();
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0143, code lost:
    
        r11 = r2.A0H();
        r10 = r8.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x014f, code lost:
    
        if (r10.hasNext() == false) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0151, code lost:
    
        r11.A4n(kotlin.AnonymousClass000.A0Z(r10), -1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x015b, code lost:
    
        r2.A0A();
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x015e, code lost:
    
        r2.A09();
     */
    /* JADX WARN: Removed duplicated region for block: B:103:0x0258 A[Catch: SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, all -> 0x02c9, TRY_ENTER, TryCatch #1 {SQLiteAccessPermException | SQLiteCantOpenDatabaseException | SQLiteConstraintException | SQLiteDatabaseCorruptException | SQLiteDatabaseLockedException | SQLiteTableLockedException -> 0x028d, blocks: (B:21:0x00a2, B:26:0x00d3, B:26:0x00d3, B:26:0x00d3, B:26:0x00d3, B:26:0x00d3, B:26:0x00d3, B:30:0x00e0, B:30:0x00e0, B:30:0x00e0, B:30:0x00e0, B:30:0x00e0, B:30:0x00e0, B:31:0x00e4, B:31:0x00e4, B:31:0x00e4, B:31:0x00e4, B:31:0x00e4, B:31:0x00e4, B:33:0x00eb, B:33:0x00eb, B:33:0x00eb, B:33:0x00eb, B:33:0x00eb, B:33:0x00eb, B:35:0x00f1, B:35:0x00f1, B:35:0x00f1, B:35:0x00f1, B:35:0x00f1, B:35:0x00f1, B:36:0x00f5, B:36:0x00f5, B:36:0x00f5, B:36:0x00f5, B:36:0x00f5, B:36:0x00f5, B:38:0x00fb, B:38:0x00fb, B:38:0x00fb, B:38:0x00fb, B:38:0x00fb, B:38:0x00fb, B:40:0x0109, B:40:0x0109, B:40:0x0109, B:40:0x0109, B:40:0x0109, B:40:0x0109, B:42:0x010f, B:42:0x010f, B:42:0x010f, B:42:0x010f, B:42:0x010f, B:42:0x010f, B:44:0x0115, B:44:0x0115, B:44:0x0115, B:44:0x0115, B:44:0x0115, B:44:0x0115, B:46:0x011b, B:46:0x011b, B:46:0x011b, B:46:0x011b, B:46:0x011b, B:46:0x011b, B:47:0x011f, B:47:0x011f, B:47:0x011f, B:47:0x011f, B:47:0x011f, B:47:0x011f, B:48:0x0127, B:48:0x0127, B:48:0x0127, B:48:0x0127, B:48:0x0127, B:48:0x0127, B:49:0x012b, B:49:0x012b, B:49:0x012b, B:49:0x012b, B:49:0x012b, B:49:0x012b, B:51:0x0131, B:51:0x0131, B:51:0x0131, B:51:0x0131, B:51:0x0131, B:51:0x0131, B:53:0x013b, B:53:0x013b, B:53:0x013b, B:53:0x013b, B:53:0x013b, B:53:0x013b, B:59:0x015e, B:59:0x015e, B:59:0x015e, B:59:0x015e, B:59:0x015e, B:59:0x015e, B:111:0x0281, B:111:0x0281, B:111:0x0281, B:111:0x0281, B:111:0x0281, B:111:0x0281, B:114:0x028c, B:114:0x028c, B:114:0x028c, B:114:0x028c, B:114:0x028c, B:114:0x028c, B:60:0x0161, B:60:0x0161, B:60:0x0161, B:60:0x0161, B:60:0x0161, B:60:0x0161, B:73:0x01bd, B:73:0x01bd, B:73:0x01bd, B:73:0x01bd, B:73:0x01bd, B:73:0x01bd, B:77:0x01c6, B:77:0x01c6, B:77:0x01c6, B:77:0x01c6, B:77:0x01c6, B:77:0x01c6, B:79:0x01d6, B:79:0x01d6, B:79:0x01d6, B:79:0x01d6, B:79:0x01d6, B:79:0x01d6, B:81:0x01e0, B:81:0x01e0, B:81:0x01e0, B:81:0x01e0, B:81:0x01e0, B:81:0x01e0, B:83:0x01f9, B:83:0x01f9, B:83:0x01f9, B:83:0x01f9, B:83:0x01f9, B:83:0x01f9, B:86:0x0201, B:86:0x0201, B:86:0x0201, B:86:0x0201, B:86:0x0201, B:86:0x0201, B:89:0x0221, B:89:0x0221, B:89:0x0221, B:89:0x0221, B:89:0x0221, B:89:0x0221, B:90:0x0224, B:90:0x0224, B:90:0x0224, B:90:0x0224, B:90:0x0224, B:90:0x0224, B:92:0x0232, B:92:0x0232, B:92:0x0232, B:92:0x0232, B:92:0x0232, B:92:0x0232, B:95:0x0239, B:95:0x0239, B:95:0x0239, B:95:0x0239, B:95:0x0239, B:95:0x0239, B:97:0x023f, B:97:0x023f, B:97:0x023f, B:97:0x023f, B:97:0x023f, B:97:0x023f, B:99:0x024d, B:99:0x024d, B:99:0x024d, B:99:0x024d, B:99:0x024d, B:99:0x024d, B:106:0x0271, B:106:0x0271, B:106:0x0271, B:106:0x0271, B:106:0x0271, B:106:0x0271, B:103:0x0258, B:103:0x0258, B:103:0x0258, B:103:0x0258, B:103:0x0258, B:103:0x0258, B:101:0x0252, B:101:0x0252, B:101:0x0252, B:101:0x0252, B:101:0x0252, B:101:0x0252, B:105:0x0264, B:105:0x0264, B:105:0x0264, B:105:0x0264, B:105:0x0264, B:105:0x0264, B:113:0x0286, B:113:0x0286, B:113:0x0286, B:113:0x0286, B:113:0x0286, B:113:0x0286), top: B:133:0x00a2, outer: #6 }] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0114  */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 720
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BJ.run():void");
    }

    public C2BJ(@NonNull Context context, @NonNull C2BI c2bi) {
        this.A01 = context.getApplicationContext();
        this.A02 = c2bi;
    }
}
