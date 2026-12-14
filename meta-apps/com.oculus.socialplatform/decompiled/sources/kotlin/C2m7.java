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

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2m7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2m7 implements Runnable {
    public int A00 = 0;
    public final Context A01;
    public final C2mJ A02;
    public static final String __redex_internal_original_name = "ForceStopRunnable";
    public static final String A03 = AbstractC11092nF.A01(__redex_internal_original_name);
    public static final long A04 = TimeUnit.DAYS.toMillis(3650);

    @SuppressLint({"ClassVerificationFailure"})
    public static void A00(Context context) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        int i = C07t.A00() ? 167772160 : 134217728;
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(context, (Class<?>) ForceStopRunnable$BroadcastReceiver.class));
        intent.setAction("ACTION_FORCE_STOP_RESCHEDULE");
        PendingIntent broadcast = PendingIntent.getBroadcast(context, -1, intent, i);
        long currentTimeMillis = System.currentTimeMillis() + A04;
        if (alarmManager != null) {
            alarmManager.setExact(0, currentTimeMillis, broadcast);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x02c1, code lost:
    
        r6.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x02c4, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x027e, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x027f, code lost:
    
        r2.endTransaction();
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:?, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x02bf, code lost:
    
        if (r0 == false) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0141, code lost:
    
        kotlin.AbstractC11092nF.A00();
        r15 = true;
        r2.beginTransaction();
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0148, code lost:
    
        r11 = r2.A05();
        r10 = r7.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0154, code lost:
    
        if (r10.hasNext() == false) goto L170;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0156, code lost:
    
        r11.A5Y(kotlin.AnonymousClass001.A0d(r10), -1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0160, code lost:
    
        r2.setTransactionSuccessful();
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0163, code lost:
    
        r2.endTransaction();
     */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0125 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0121 A[SYNTHETIC] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 731
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2m7.run():void");
    }

    public C2m7(@NonNull Context context, @NonNull C2mJ workManager) {
        this.A01 = context.getApplicationContext();
        this.A02 = workManager;
    }
}
