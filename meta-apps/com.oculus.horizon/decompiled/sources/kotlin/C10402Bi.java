package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.PowerManager;
import android.text.TextUtils;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver;
import androidx.work.impl.background.systemalarm.SystemAlarmService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Bi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10402Bi implements C2E8 {
    public static final String A0A = C20A.A01("SystemAlarmDispatcher");
    public Intent A00;

    @Nullable
    public C2F0 A01;
    public final Context A02;
    public final Handler A03;
    public final C2BU A04;
    public final C2BI A05;
    public final C2Bw A06;
    public final C10512By A07;
    public final C2Eo A08;
    public final List<Intent> A09;

    public C10402Bi(@NonNull Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A02 = applicationContext;
        this.A06 = new C2Bw(applicationContext);
        this.A07 = new C10512By();
        C2BI c2biA00 = C2BI.A00(context);
        this.A05 = c2biA00;
        C2BU c2bu = c2biA00.A03;
        this.A04 = c2bu;
        this.A08 = c2biA00.A06;
        c2bu.A02(this);
        this.A09 = AnonymousClass000.A0j();
        this.A00 = null;
        this.A03 = C08520qb.A0K();
    }

    public static void A00(C10402Bi c10402Bi) {
        if (c10402Bi.A03.getLooper().getThread() != Thread.currentThread()) {
            throw AnonymousClass000.A0J("Needs to be invoked on the main thread.");
        }
    }

    @Override // kotlin.C2E8
    public final void A5L(@NonNull String str, boolean z) {
        Intent intent = new Intent(this.A02, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_EXECUTION_COMPLETED");
        intent.putExtra("KEY_WORKSPEC_ID", str);
        intent.putExtra("KEY_NEEDS_RESCHEDULE", z);
        this.A03.post(new C2Do(intent, this, 0));
    }

    @MainThread
    public static void A01(final C10402Bi c10402Bi) {
        A00(c10402Bi);
        PowerManager.WakeLock wakeLockA00 = C1jy.A00(c10402Bi.A02, "ProcessCommand");
        try {
            wakeLockA00.acquire();
            C2CR.A00(new Runnable() { // from class: X.2Bh
                public static final String __redex_internal_original_name = "SystemAlarmDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final C10402Bi c10402Bi2 = this.A00;
                    List<Intent> list = c10402Bi2.A09;
                    synchronized (list) {
                        c10402Bi2.A00 = list.get(0);
                    }
                    Intent intent = c10402Bi2.A00;
                    if (intent != null) {
                        String action = intent.getAction();
                        int intExtra = c10402Bi2.A00.getIntExtra("KEY_START_ID", 0);
                        C20A.A00();
                        String str = C10402Bi.A0A;
                        PowerManager.WakeLock wakeLockA002 = C1jy.A00(c10402Bi2.A02, String.format("%s (%s)", AnonymousClass000.A1b(action, Integer.valueOf(intExtra), 2)));
                        try {
                            C20A.A00();
                            wakeLockA002.acquire();
                            C2Bw c2Bw = c10402Bi2.A06;
                            Intent intent2 = c10402Bi2.A00;
                            String action2 = intent2.getAction();
                            if ("ACTION_CONSTRAINTS_CHANGED".equals(action2)) {
                                C20A.A00();
                                Context context = c2Bw.A00;
                                C2J0 c2j0 = new C2J0(context, null, c10402Bi2.A08);
                                List<C2BQ> listA3V = c10402Bi2.A05.A04.A0H().A3V();
                                Iterator<C2BQ> it = listA3V.iterator();
                                boolean z = false;
                                boolean z2 = false;
                                boolean z3 = false;
                                boolean zA1V = false;
                                while (it.hasNext()) {
                                    C2Bf c2Bf = it.next().A08;
                                    z |= c2Bf.A03;
                                    z2 |= c2Bf.A04;
                                    z3 |= c2Bf.A06;
                                    zA1V |= C08540qd.A1V(c2Bf.A02, C2CJ.NOT_REQUIRED);
                                    if (z && z2 && z3 && zA1V) {
                                        break;
                                    }
                                }
                                Intent intentA07 = C08530qc.A07("androidx.work.impl.background.systemalarm.UpdateProxies");
                                intentA07.setComponent(new ComponentName(context, (Class<?>) ConstraintProxyUpdateReceiver.class));
                                intentA07.putExtra("KEY_BATTERY_NOT_LOW_PROXY_ENABLED", z).putExtra("KEY_BATTERY_CHARGING_PROXY_ENABLED", z2).putExtra("KEY_STORAGE_NOT_LOW_PROXY_ENABLED", z3).putExtra("KEY_NETWORK_STATE_PROXY_ENABLED", zA1V);
                                context.sendBroadcast(intentA07);
                                c2j0.A01(listA3V);
                                ArrayList arrayListA0p = C08530qc.A0p(listA3V);
                                long jCurrentTimeMillis = System.currentTimeMillis();
                                for (C2BQ c2bq : listA3V) {
                                    String str2 = c2bq.A0E;
                                    if (jCurrentTimeMillis >= c2bq.A07() && (!(!C2Bf.A08.equals(c2bq.A08)) || c2j0.A02(str2))) {
                                        arrayListA0p.add(c2bq);
                                    }
                                }
                                Iterator it2 = arrayListA0p.iterator();
                                while (it2.hasNext()) {
                                    String str3 = ((C2BQ) it2.next()).A0E;
                                    Intent intent3 = new Intent(context, (Class<?>) SystemAlarmService.class);
                                    intent3.setAction("ACTION_DELAY_MET");
                                    intent3.putExtra("KEY_WORKSPEC_ID", str3);
                                    C20A.A00();
                                    c10402Bi2.A03.post(new C2Do(intent3, c10402Bi2, intExtra));
                                }
                                c2j0.A00();
                            } else if ("ACTION_RESCHEDULE".equals(action2)) {
                                C20A.A00();
                                c10402Bi2.A05.A02();
                            } else {
                                Bundle extras = intent2.getExtras();
                                String[] strArr = {"KEY_WORKSPEC_ID"};
                                if (extras == null || extras.isEmpty() || extras.get(strArr[0]) == null) {
                                    C20A.A00().A03(C2Bw.A03, String.format("Invalid request for %s, requires %s.", AnonymousClass000.A1b(action2, "KEY_WORKSPEC_ID", 2)), new Throwable[0]);
                                } else if ("ACTION_SCHEDULE_WORK".equals(action2)) {
                                    String string = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    C20A.A00();
                                    String str4 = C2Bw.A03;
                                    C2BI c2bi = c10402Bi2.A05;
                                    WorkDatabase workDatabase = c2bi.A04;
                                    workDatabase.A07();
                                    try {
                                        C2BQ c2bqA3t = workDatabase.A0H().A3t(string);
                                        if (c2bqA3t == null) {
                                            C20A.A00().A05(str4, C003303x.A09("Skipping scheduling ", string, " because it's no longer in the DB"), new Throwable[0]);
                                        } else if (c2bqA3t.A0B.isFinished()) {
                                            C20A.A00().A05(str4, C003303x.A09("Skipping scheduling ", string, "because it is finished."), new Throwable[0]);
                                        } else {
                                            long jA07 = c2bqA3t.A07();
                                            if (!C2Bf.A08.equals(c2bqA3t.A08)) {
                                                C20A.A00();
                                                Context context2 = c2Bw.A00;
                                                C2Bg.A00(context2, c2bi, string, jA07);
                                                Intent intent4 = new Intent(context2, (Class<?>) SystemAlarmService.class);
                                                intent4.setAction("ACTION_CONSTRAINTS_CHANGED");
                                                c10402Bi2.A03.post(new C2Do(intent4, c10402Bi2, intExtra));
                                            } else {
                                                C20A.A00();
                                                C2Bg.A00(c2Bw.A00, c2bi, string, jA07);
                                            }
                                            workDatabase.A0A();
                                        }
                                        workDatabase.A09();
                                    } catch (Throwable th) {
                                        workDatabase.A09();
                                        throw th;
                                    }
                                } else if ("ACTION_DELAY_MET".equals(action2)) {
                                    Bundle extras2 = intent2.getExtras();
                                    synchronized (c2Bw.A01) {
                                        try {
                                            String string2 = extras2.getString("KEY_WORKSPEC_ID");
                                            C20A.A00();
                                            Map<String, C2E8> map = c2Bw.A02;
                                            if (map.containsKey(string2)) {
                                                C20A.A00();
                                            } else {
                                                C10412Bj c10412Bj = new C10412Bj(c2Bw.A00, c10402Bi2, string2, intExtra);
                                                map.put(string2, c10412Bj);
                                                Context context3 = c10412Bj.A04;
                                                Object[] objArr = new Object[2];
                                                String str5 = c10412Bj.A07;
                                                objArr[0] = str5;
                                                AnonymousClass000.A1G(objArr, c10412Bj.A03, 1);
                                                c10412Bj.A00 = C1jy.A00(context3, String.format("%s (%s)", objArr));
                                                C20A.A00();
                                                c10412Bj.A00.acquire();
                                                C2BQ c2bqA3t2 = c10412Bj.A05.A05.A04.A0H().A3t(str5);
                                                if (c2bqA3t2 == null) {
                                                    C10412Bj.A01(c10412Bj);
                                                } else {
                                                    boolean z4 = !C2Bf.A08.equals(c2bqA3t2.A08);
                                                    c10412Bj.A01 = z4;
                                                    if (z4) {
                                                        c10412Bj.A06.A01(Collections.singletonList(c2bqA3t2));
                                                    } else {
                                                        C20A.A00();
                                                        c10412Bj.A53(Collections.singletonList(str5));
                                                    }
                                                }
                                            }
                                        } catch (Throwable th2) {
                                            throw th2;
                                        }
                                    }
                                } else if ("ACTION_STOP_WORK".equals(action2)) {
                                    String string3 = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    C20A.A00();
                                    C2BI c2bi2 = c10402Bi2.A05;
                                    c2bi2.A04(string3);
                                    Context context4 = c2Bw.A00;
                                    InterfaceC10552Cd interfaceC10552CdA0E = c2bi2.A04.A0E();
                                    C2C3 c2c3A3i = interfaceC10552CdA0E.A3i(string3);
                                    if (c2c3A3i != null) {
                                        C2Bg.A01(context4, string3, c2c3A3i.A00);
                                        C20A.A00();
                                        interfaceC10552CdA0E.A7A(string3);
                                    }
                                    c10402Bi2.A5L(string3, false);
                                } else if ("ACTION_EXECUTION_COMPLETED".equals(action2)) {
                                    Bundle extras3 = intent2.getExtras();
                                    String string4 = extras3.getString("KEY_WORKSPEC_ID");
                                    boolean z5 = extras3.getBoolean("KEY_NEEDS_RESCHEDULE");
                                    C20A.A00();
                                    c2Bw.A5L(string4, z5);
                                } else {
                                    C20A.A00().A05(C2Bw.A03, String.format("Ignoring intent %s", intent2), new Throwable[0]);
                                }
                            }
                        } finally {
                            try {
                            } finally {
                            }
                        }
                    }
                }
            }, c10402Bi.A05.A06);
        } finally {
            wakeLockA00.release();
        }
    }

    @MainThread
    public final void A02(@NonNull int i, Intent intent) {
        boolean z;
        C20A.A00();
        String str = A0A;
        A00(this);
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            C20A.A00().A05(str, "Unknown command. Ignoring", new Throwable[0]);
            return;
        }
        if ("ACTION_CONSTRAINTS_CHANGED".equals(action)) {
            A00(this);
            List<Intent> list = this.A09;
            synchronized (list) {
                Iterator<Intent> it = list.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        z = false;
                        break;
                    } else if ("ACTION_CONSTRAINTS_CHANGED".equals(it.next().getAction())) {
                        z = true;
                        break;
                    }
                }
            }
            if (z) {
                return;
            }
        }
        intent.putExtra("KEY_START_ID", i);
        List<Intent> list2 = this.A09;
        synchronized (list2) {
            boolean z2 = list2.isEmpty() ? false : true;
            list2.add(intent);
            if (!z2) {
                A01(this);
            }
        }
    }
}
