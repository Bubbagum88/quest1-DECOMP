package X;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import androidx.work.impl.utils.ForceStopRunnable$BroadcastReceiver;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1hQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC32771hQ implements Runnable {
    public int A00 = 0;
    public final Context A01;
    public final C32831ha A02;
    public final C34451kf A03;
    public static final String __redex_internal_original_name = "ForceStopRunnable";
    public static final String A04 = C31661fW.A00(__redex_internal_original_name);
    public static final long A05 = TimeUnit.DAYS.toMillis(3650);

    public RunnableC32771hQ(Context context, C32831ha workManager) {
        this.A01 = context.getApplicationContext();
        this.A02 = workManager;
        this.A03 = workManager.A05;
    }

    public static void A00(Context context) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        int i = Build.VERSION.SDK_INT >= 31 ? 167772160 : 134217728;
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(context, (Class<?>) ForceStopRunnable$BroadcastReceiver.class));
        intent.setAction("ACTION_FORCE_STOP_RESCHEDULE");
        PendingIntent broadcast = PendingIntent.getBroadcast(context, -1, intent, i);
        long jCurrentTimeMillis = System.currentTimeMillis() + A05;
        if (alarmManager != null) {
            alarmManager.setExact(0, jCurrentTimeMillis, broadcast);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:116:0x033b, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x033c, code lost:
    
        X.C1i7.A02(r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x033f, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x0190, code lost:
    
        X.C31661fW.A01();
        r17 = true;
        r9.A06();
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0198, code lost:
    
        r14 = r12.A05.getValue();
        r13 = r18.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x01a8, code lost:
    
        if (r13.hasNext() == false) goto L190;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x01aa, code lost:
    
        r14.ACX((java.lang.String) r13.next(), -1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x01b6, code lost:
    
        r9.A07();
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x01b9, code lost:
    
        X.C1i7.A02(r9);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0332 A[Catch: SQLiteException -> 0x0340, all -> 0x03b6, TryCatch #2 {SQLiteException -> 0x0340, blocks: (B:33:0x0108, B:35:0x0132, B:36:0x0136, B:39:0x0140, B:41:0x0146, B:42:0x014a, B:44:0x0150, B:46:0x015e, B:48:0x0164, B:49:0x0170, B:50:0x0174, B:51:0x017c, B:52:0x0180, B:54:0x0186, B:56:0x0190, B:62:0x01b9, B:117:0x033c, B:118:0x033f, B:63:0x01bc, B:74:0x021d, B:79:0x0228, B:81:0x024a, B:83:0x0254, B:84:0x0265, B:85:0x027f, B:88:0x0289, B:91:0x02a8, B:92:0x02ab, B:94:0x02b9, B:96:0x02bf, B:98:0x02e0, B:101:0x02e8, B:103:0x02ee, B:105:0x02fc, B:113:0x0317, B:108:0x0305, B:115:0x0332, B:110:0x030a, B:112:0x030f), top: B:161:0x0108, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0226  */
    /* JADX WARN: Type inference failed for: r5v9, types: [java.util.Map] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 957
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC32771hQ.run():void");
    }
}
