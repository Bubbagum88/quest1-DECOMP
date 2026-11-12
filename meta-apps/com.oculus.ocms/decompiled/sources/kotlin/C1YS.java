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
import java.util.concurrent.ScheduledExecutorService;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YS implements InterfaceC07361ks {
    public static final String A0A = C1WM.A01("SystemAlarmDispatcher");
    public Intent A00;

    @Nullable
    public C1mw A01;
    public final Context A02;
    public final Handler A03;
    public final C1YE A04;
    public final C05481Xx A05;
    public final C05561Yh A06;
    public final C1Yk A07;
    public final InterfaceC05221Tn A08;
    public final List<Intent> A09;

    public C1YS(@NonNull Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A02 = applicationContext;
        this.A06 = new C05561Yh(applicationContext);
        this.A07 = new C1Yk();
        C05481Xx c05481XxA00 = C05481Xx.A00(context);
        this.A05 = c05481XxA00;
        C1YE c1ye = c05481XxA00.A03;
        this.A04 = c1ye;
        this.A08 = c05481XxA00.A06;
        c1ye.A02(this);
        this.A09 = AnonymousClass000.A0c();
        this.A00 = null;
        this.A03 = C04780kz.A0E();
    }

    public static void A00(C1YS c1ys) {
        if (c1ys.A03.getLooper().getThread() != Thread.currentThread()) {
            throw AnonymousClass000.A0H("Needs to be invoked on the main thread.");
        }
    }

    @Override // kotlin.InterfaceC07361ks
    public final void A4Z(@NonNull String str, boolean z) {
        Intent intent = new Intent(this.A02, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_EXECUTION_COMPLETED");
        intent.putExtra("KEY_WORKSPEC_ID", str);
        intent.putExtra("KEY_NEEDS_RESCHEDULE", z);
        this.A03.post(new C1ji(intent, this, 0));
    }

    @MainThread
    public static void A01(final C1YS c1ys) {
        A00(c1ys);
        PowerManager.WakeLock wakeLockA00 = C1Z6.A00(c1ys.A02, "ProcessCommand");
        try {
            wakeLockA00.acquire();
            C05781Zq.A00(new Runnable() { // from class: X.1YR
                public static final String __redex_internal_original_name = "SystemAlarmDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final C1YS c1ys2 = this.A00;
                    List<Intent> list = c1ys2.A09;
                    synchronized (list) {
                        c1ys2.A00 = list.get(0);
                    }
                    Intent intent = c1ys2.A00;
                    if (intent != null) {
                        String action = intent.getAction();
                        int intExtra = c1ys2.A00.getIntExtra("KEY_START_ID", 0);
                        C1WM c1wmA00 = C1WM.A00();
                        String str = C1YS.A0A;
                        Integer numValueOf = Integer.valueOf(intExtra);
                        C1WM.A02(c1wmA00, "Processing command %s, %s", str, new Object[]{c1ys2.A00, numValueOf});
                        PowerManager.WakeLock wakeLockA002 = C1Z6.A00(c1ys2.A02, String.format("%s (%s)", AnonymousClass000.A1P(action, numValueOf, 2)));
                        try {
                            C1WM.A02(C1WM.A00(), "Acquiring operation wake lock (%s) %s", str, AnonymousClass000.A1P(action, wakeLockA002, 2));
                            wakeLockA002.acquire();
                            C05561Yh c05561Yh = c1ys2.A06;
                            Intent intent2 = c1ys2.A00;
                            String action2 = intent2.getAction();
                            if ("ACTION_CONSTRAINTS_CHANGED".equals(action2)) {
                                C1WM.A02(C1WM.A00(), "Handling constraints changed %s", C05561Yh.A03, new Object[]{intent2});
                                Context context = c05561Yh.A00;
                                C1aj c1aj = new C1aj(context, null, c1ys2.A08);
                                List<C1Y4> listA3L = c1ys2.A05.A04.A0J().A3L();
                                Iterator<C1Y4> it = listA3L.iterator();
                                boolean z = false;
                                boolean z2 = false;
                                boolean z3 = false;
                                boolean z4 = false;
                                while (it.hasNext()) {
                                    C1Xd c1Xd = it.next().A08;
                                    z |= c1Xd.A03;
                                    z2 |= c1Xd.A04;
                                    z3 |= c1Xd.A06;
                                    z4 |= c1Xd.A02 != C1ZO.NOT_REQUIRED;
                                    if (z && z2 && z3 && z4) {
                                        break;
                                    }
                                }
                                Intent intent3 = new Intent("androidx.work.impl.background.systemalarm.UpdateProxies");
                                intent3.setComponent(new ComponentName(context, (Class<?>) ConstraintProxyUpdateReceiver.class));
                                intent3.putExtra("KEY_BATTERY_NOT_LOW_PROXY_ENABLED", z).putExtra("KEY_BATTERY_CHARGING_PROXY_ENABLED", z2).putExtra("KEY_STORAGE_NOT_LOW_PROXY_ENABLED", z3).putExtra("KEY_NETWORK_STATE_PROXY_ENABLED", z4);
                                context.sendBroadcast(intent3);
                                c1aj.A01(listA3L);
                                ArrayList arrayListA0z = C04780kz.A0z(listA3L);
                                long jCurrentTimeMillis = System.currentTimeMillis();
                                for (C1Y4 c1y4 : listA3L) {
                                    String str2 = c1y4.A0E;
                                    if (jCurrentTimeMillis >= c1y4.A07() && (!(!C1Xd.A08.equals(c1y4.A08)) || c1aj.A02(str2))) {
                                        arrayListA0z.add(c1y4);
                                    }
                                }
                                Iterator it2 = arrayListA0z.iterator();
                                while (it2.hasNext()) {
                                    String str3 = ((C1Y4) it2.next()).A0E;
                                    Intent intent4 = new Intent(context, (Class<?>) SystemAlarmService.class);
                                    intent4.setAction("ACTION_DELAY_MET");
                                    intent4.putExtra("KEY_WORKSPEC_ID", str3);
                                    C1WM.A02(C1WM.A00(), "Creating a delay_met command for workSpec with id (%s)", C1kB.A00, new Object[]{str3});
                                    c1ys2.A03.post(new C1ji(intent4, c1ys2, intExtra));
                                }
                                c1aj.A00();
                            } else if ("ACTION_RESCHEDULE".equals(action2)) {
                                C1WM.A02(C1WM.A00(), "Handling reschedule %s, %s", C05561Yh.A03, AnonymousClass000.A1P(intent2, numValueOf, 2));
                                c1ys2.A05.A02();
                            } else {
                                Bundle extras = intent2.getExtras();
                                String[] strArr = {"KEY_WORKSPEC_ID"};
                                if (extras == null || extras.isEmpty() || extras.get(strArr[0]) == null) {
                                    C1WM.A00().A06(C05561Yh.A03, String.format("Invalid request for %s, requires %s.", AnonymousClass000.A1P(action2, "KEY_WORKSPEC_ID", 2)), new Throwable[0]);
                                } else if ("ACTION_SCHEDULE_WORK".equals(action2)) {
                                    String string = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    C1WM c1wmA002 = C1WM.A00();
                                    String str4 = C05561Yh.A03;
                                    C1WM.A02(c1wmA002, "Handling schedule work for %s", str4, new Object[]{string});
                                    C05481Xx c05481Xx = c1ys2.A05;
                                    WorkDatabase workDatabase = c05481Xx.A04;
                                    workDatabase.A08();
                                    try {
                                        C1Y4 c1y4A3h = workDatabase.A0J().A3h(string);
                                        if (c1y4A3h == null) {
                                            C1WM.A00().A08(str4, AnonymousClass008.A0C("Skipping scheduling ", string, " because it's no longer in the DB"), new Throwable[0]);
                                        } else if (c1y4A3h.A0B.isFinished()) {
                                            C1WM.A00().A08(str4, AnonymousClass008.A0C("Skipping scheduling ", string, "because it is finished."), new Throwable[0]);
                                        } else {
                                            long jA07 = c1y4A3h.A07();
                                            if (!C1Xd.A08.equals(c1y4A3h.A08)) {
                                                C1WM c1wmA003 = C1WM.A00();
                                                Object[] objArr = new Object[2];
                                                objArr[0] = string;
                                                AnonymousClass000.A17(objArr, 1, jA07);
                                                C1WM.A02(c1wmA003, "Opportunistically setting an alarm for %s at %s", str4, objArr);
                                                Context context2 = c05561Yh.A00;
                                                C1YA.A00(context2, c05481Xx, string, jA07);
                                                Intent intent5 = new Intent(context2, (Class<?>) SystemAlarmService.class);
                                                intent5.setAction("ACTION_CONSTRAINTS_CHANGED");
                                                c1ys2.A03.post(new C1ji(intent5, c1ys2, intExtra));
                                            } else {
                                                C1WM c1wmA004 = C1WM.A00();
                                                Object[] objArr2 = new Object[2];
                                                objArr2[0] = string;
                                                AnonymousClass000.A17(objArr2, 1, jA07);
                                                C1WM.A02(c1wmA004, "Setting up Alarms for %s at %s", str4, objArr2);
                                                C1YA.A00(c05561Yh.A00, c05481Xx, string, jA07);
                                            }
                                            workDatabase.A0B();
                                        }
                                        workDatabase.A0A();
                                    } catch (Throwable th) {
                                        workDatabase.A0A();
                                        throw th;
                                    }
                                } else if ("ACTION_DELAY_MET".equals(action2)) {
                                    Bundle extras2 = intent2.getExtras();
                                    synchronized (c05561Yh.A01) {
                                        try {
                                            String string2 = extras2.getString("KEY_WORKSPEC_ID");
                                            C1WM c1wmA005 = C1WM.A00();
                                            String str5 = C05561Yh.A03;
                                            C1WM.A02(c1wmA005, "Handing delay met for %s", str5, new Object[]{string2});
                                            Map<String, InterfaceC07361ks> map = c05561Yh.A02;
                                            if (map.containsKey(string2)) {
                                                C1WM.A02(C1WM.A00(), "WorkSpec %s is already being handled for ACTION_DELAY_MET", str5, new Object[]{string2});
                                            } else {
                                                C1YT c1yt = new C1YT(c05561Yh.A00, c1ys2, string2, intExtra);
                                                map.put(string2, c1yt);
                                                Context context3 = c1yt.A04;
                                                Object[] objArr3 = new Object[2];
                                                String str6 = c1yt.A07;
                                                objArr3[0] = str6;
                                                AnonymousClass000.A16(objArr3, c1yt.A03, 1);
                                                c1yt.A00 = C1Z6.A00(context3, String.format("%s (%s)", objArr3));
                                                C1WM c1wmA006 = C1WM.A00();
                                                String str7 = C1YT.A09;
                                                C1WM.A02(c1wmA006, "Acquiring wakelock %s for WorkSpec %s", str7, new Object[]{c1yt.A00, str6});
                                                c1yt.A00.acquire();
                                                C1Y4 c1y4A3h2 = c1yt.A05.A05.A04.A0J().A3h(str6);
                                                if (c1y4A3h2 == null) {
                                                    C1YT.A01(c1yt);
                                                } else {
                                                    boolean z5 = !C1Xd.A08.equals(c1y4A3h2.A08);
                                                    c1yt.A01 = z5;
                                                    if (z5) {
                                                        c1yt.A06.A01(Collections.singletonList(c1y4A3h2));
                                                    } else {
                                                        C1WM.A02(C1WM.A00(), "No constraints for %s", str7, new Object[]{str6});
                                                        c1yt.A4Q(Collections.singletonList(str6));
                                                    }
                                                }
                                            }
                                        } catch (Throwable th2) {
                                            throw th2;
                                        }
                                    }
                                } else if ("ACTION_STOP_WORK".equals(action2)) {
                                    String string3 = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    C1WM.A02(C1WM.A00(), "Handing stopWork work for %s", C05561Yh.A03, new Object[]{string3});
                                    C05481Xx c05481Xx2 = c1ys2.A05;
                                    c05481Xx2.A04(string3);
                                    Context context4 = c05561Yh.A00;
                                    C1eC c1eCA0G = c05481Xx2.A04.A0G();
                                    C05641Yy c05641YyA3X = c1eCA0G.A3X(string3);
                                    if (c05641YyA3X != null) {
                                        C1YA.A01(context4, string3, c05641YyA3X.A00);
                                        C1WM.A02(C1WM.A00(), "Removing SystemIdInfo for workSpecId (%s)", C1YA.A00, new Object[]{string3});
                                        c1eCA0G.A5l(string3);
                                    }
                                    c1ys2.A4Z(string3, false);
                                } else if ("ACTION_EXECUTION_COMPLETED".equals(action2)) {
                                    Bundle extras3 = intent2.getExtras();
                                    String string4 = extras3.getString("KEY_WORKSPEC_ID");
                                    boolean z6 = extras3.getBoolean("KEY_NEEDS_RESCHEDULE");
                                    C1WM.A02(C1WM.A00(), "Handling onExecutionCompleted %s, %s", C05561Yh.A03, AnonymousClass000.A1P(intent2, numValueOf, 2));
                                    c05561Yh.A4Z(string4, z6);
                                } else {
                                    C1WM.A03(C1WM.A00(), "Ignoring intent %s", C05561Yh.A03, new Object[]{intent2});
                                }
                            }
                        } finally {
                            try {
                            } finally {
                            }
                        }
                    }
                }
            }, c1ys.A05.A06);
        } finally {
            wakeLockA00.release();
        }
    }

    public final void A02() {
        C1WM.A00().A05(A0A, "Destroying SystemAlarmDispatcher", new Throwable[0]);
        this.A04.A03(this);
        ScheduledExecutorService scheduledExecutorService = this.A07.A03;
        if (!scheduledExecutorService.isShutdown()) {
            scheduledExecutorService.shutdownNow();
        }
        this.A01 = null;
    }

    @MainThread
    public final void A03(@NonNull Intent intent, int i) {
        boolean z;
        C1WM c1wmA00 = C1WM.A00();
        String str = A0A;
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = intent;
        objArrA1S[1] = Integer.valueOf(i);
        C1WM.A02(c1wmA00, "Adding command %s (%s)", str, objArrA1S);
        A00(this);
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            C1WM.A00().A08(str, "Unknown command. Ignoring", new Throwable[0]);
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
