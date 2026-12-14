package X;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import androidx.work.impl.utils.ForceStopRunnable$BroadcastReceiver;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1NE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NE implements Runnable {
    public int A00 = 0;
    public final Context A01;
    public final C1N6 A02;
    public static final String __redex_internal_original_name = "ForceStopRunnable";
    public static final String A03 = C16v.A01(__redex_internal_original_name);
    public static final long A04 = TimeUnit.DAYS.toMillis(3650);

    public static void A00(Context context) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        int i = AnonymousClass064.A00() ? 167772160 : 134217728;
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(context, (Class<?>) ForceStopRunnable$BroadcastReceiver.class));
        intent.setAction("ACTION_FORCE_STOP_RESCHEDULE");
        PendingIntent broadcast = PendingIntent.getBroadcast(context, -1, intent, i);
        long currentTimeMillis = System.currentTimeMillis() + A04;
        if (alarmManager != null) {
            alarmManager.setExact(0, currentTimeMillis, broadcast);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x02bb, code lost:
    
        r6.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x02be, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x0278, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x0279, code lost:
    
        r2.A03();
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:?, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x02b9, code lost:
    
        if (r0 == false) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x013c, code lost:
    
        X.C16v.A00();
        r15 = true;
        r2.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0143, code lost:
    
        r11 = r2.A0A();
        r10 = r7.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x014f, code lost:
    
        if (r10.hasNext() == false) goto L170;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0151, code lost:
    
        r11.A4u(X.AnonymousClass000.A0T(r10), -1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x015b, code lost:
    
        r2.A04();
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x015e, code lost:
    
        r2.A03();
     */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0120 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x011c A[SYNTHETIC] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 725
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1NE.run():void");
    }

    public C1NE(Context context, C1N6 workManager) {
        this.A01 = context.getApplicationContext();
        this.A02 = workManager;
    }
}
