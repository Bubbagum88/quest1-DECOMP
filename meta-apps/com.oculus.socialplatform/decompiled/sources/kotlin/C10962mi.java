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

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10962mi implements InterfaceC11472oz {
    public static final String A0A = AbstractC11092nF.A01("SystemAlarmDispatcher");
    public Intent A00;

    @Nullable
    public C2ph A01;
    public final Context A02;
    public final Handler A03;
    public final C2mN A04;
    public final C2mJ A05;
    public final C2mv A06;
    public final C10292g9 A07;
    public final InterfaceC11562pY A08;
    public final List<Intent> A09;

    public C10962mi(@NonNull Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A02 = applicationContext;
        this.A06 = new C2mv(applicationContext);
        this.A07 = new C10292g9();
        C2mJ A00 = C2mJ.A00(context);
        this.A05 = A00;
        C2mN c2mN = A00.A03;
        this.A04 = c2mN;
        this.A08 = A00.A06;
        c2mN.A02(this);
        this.A09 = AnonymousClass001.A0m();
        this.A00 = null;
        this.A03 = C1Gc.A0K();
    }

    public static void A00(C10962mi c10962mi) {
        if (c10962mi.A03.getLooper().getThread() != Thread.currentThread()) {
            throw AnonymousClass001.A0N("Needs to be invoked on the main thread.");
        }
    }

    @Override // kotlin.InterfaceC11472oz
    public final void A6D(@NonNull String workSpecId, boolean needsReschedule) {
        Intent intent = new Intent(this.A02, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_EXECUTION_COMPLETED");
        intent.putExtra("KEY_WORKSPEC_ID", workSpecId);
        intent.putExtra("KEY_NEEDS_RESCHEDULE", needsReschedule);
        this.A03.post(new RunnableC11272oY(intent, this, 0));
    }

    @MainThread
    public static void A01(final C10962mi c10962mi) {
        A00(c10962mi);
        PowerManager.WakeLock A00 = C2Q2.A00(c10962mi.A02, "ProcessCommand");
        try {
            A00.acquire();
            C11172nj.A00(new Runnable() { // from class: X.2mh
                public static final String __redex_internal_original_name = "SystemAlarmDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final C10962mi c10962mi2 = C10962mi.this;
                    List<Intent> list = c10962mi2.A09;
                    synchronized (list) {
                        c10962mi2.A00 = list.get(0);
                    }
                    Intent intent = c10962mi2.A00;
                    if (intent != null) {
                        String action = intent.getAction();
                        int intExtra = c10962mi2.A00.getIntExtra("KEY_START_ID", 0);
                        AbstractC11092nF.A00();
                        String str = C10962mi.A0A;
                        PowerManager.WakeLock A002 = C2Q2.A00(c10962mi2.A02, String.format("%s (%s)", action, Integer.valueOf(intExtra)));
                        try {
                            AbstractC11092nF.A00();
                            A002.acquire();
                            C2mv c2mv = c10962mi2.A06;
                            Intent intent2 = c10962mi2.A00;
                            String action2 = intent2.getAction();
                            if ("ACTION_CONSTRAINTS_CHANGED".equals(action2)) {
                                AbstractC11092nF.A00();
                                Context context = c2mv.A00;
                                C2q7 c2q7 = new C2q7(context, null, c10962mi2.A08);
                                List<C10612lN> A4H = c10962mi2.A05.A04.A05().A4H();
                                Iterator<C10612lN> it = A4H.iterator();
                                boolean z = false;
                                boolean z2 = false;
                                boolean z3 = false;
                                boolean z4 = false;
                                while (it.hasNext()) {
                                    C10622lO c10622lO = it.next().A08;
                                    z |= c10622lO.A04;
                                    z2 |= c10622lO.A05;
                                    z3 |= c10622lO.A07;
                                    z4 |= C1Gd.A1Z(c10622lO.A03, EnumC10552lH.NOT_REQUIRED);
                                    if (z && z2 && z3 && z4) {
                                        break;
                                    }
                                }
                                Intent A09 = C1Ge.A09("androidx.work.impl.background.systemalarm.UpdateProxies");
                                A09.setComponent(new ComponentName(context, (Class<?>) ConstraintProxyUpdateReceiver.class));
                                A09.putExtra("KEY_BATTERY_NOT_LOW_PROXY_ENABLED", z).putExtra("KEY_BATTERY_CHARGING_PROXY_ENABLED", z2).putExtra("KEY_STORAGE_NOT_LOW_PROXY_ENABLED", z3).putExtra("KEY_NETWORK_STATE_PROXY_ENABLED", z4);
                                context.sendBroadcast(A09);
                                c2q7.A01(A4H);
                                ArrayList A0o = AnonymousClass001.A0o(A4H);
                                long currentTimeMillis = System.currentTimeMillis();
                                for (C10612lN c10612lN : A4H) {
                                    String str2 = c10612lN.A0E;
                                    if (currentTimeMillis >= c10612lN.A04() && (!(!C10622lO.A08.equals(c10612lN.A08)) || c2q7.A02(str2))) {
                                        A0o.add(c10612lN);
                                    }
                                }
                                Iterator it2 = A0o.iterator();
                                while (it2.hasNext()) {
                                    String str3 = ((C10612lN) it2.next()).A0E;
                                    Intent intent3 = new Intent(context, (Class<?>) SystemAlarmService.class);
                                    intent3.setAction("ACTION_DELAY_MET");
                                    intent3.putExtra("KEY_WORKSPEC_ID", str3);
                                    AbstractC11092nF.A00();
                                    c10962mi2.A03.post(new RunnableC11272oY(intent3, c10962mi2, intExtra));
                                }
                                c2q7.A00();
                            } else if ("ACTION_RESCHEDULE".equals(action2)) {
                                AbstractC11092nF.A00();
                                c10962mi2.A05.A03();
                            } else {
                                Bundle extras = intent2.getExtras();
                                String[] strArr = {"KEY_WORKSPEC_ID"};
                                if (extras == null || extras.isEmpty() || extras.get(strArr[0]) == null) {
                                    AbstractC11092nF.A00().A03(C2mv.A03, String.format("Invalid request for %s, requires %s.", action2, "KEY_WORKSPEC_ID"), new Throwable[0]);
                                } else if ("ACTION_SCHEDULE_WORK".equals(action2)) {
                                    String string = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    AbstractC11092nF.A00();
                                    String str4 = C2mv.A03;
                                    C2mJ c2mJ = c10962mi2.A05;
                                    WorkDatabase workDatabase = c2mJ.A04;
                                    workDatabase.beginTransaction();
                                    try {
                                        C10612lN A4l = workDatabase.A05().A4l(string);
                                        if (A4l == null) {
                                            AbstractC11092nF.A00().A04(str4, C03K.A0C("Skipping scheduling ", string, " because it's no longer in the DB"), new Throwable[0]);
                                        } else if (A4l.A0B.isFinished()) {
                                            AbstractC11092nF.A00().A04(str4, C03K.A0C("Skipping scheduling ", string, "because it is finished."), new Throwable[0]);
                                        } else {
                                            long A04 = A4l.A04();
                                            if (!C10622lO.A08.equals(A4l.A08)) {
                                                AbstractC11092nF.A00();
                                                Context context2 = c2mv.A00;
                                                C2m8.A01(context2, c2mJ, string, A04);
                                                Intent intent4 = new Intent(context2, (Class<?>) SystemAlarmService.class);
                                                intent4.setAction("ACTION_CONSTRAINTS_CHANGED");
                                                c10962mi2.A03.post(new RunnableC11272oY(intent4, c10962mi2, intExtra));
                                            } else {
                                                AbstractC11092nF.A00();
                                                C2m8.A01(c2mv.A00, c2mJ, string, A04);
                                            }
                                            workDatabase.setTransactionSuccessful();
                                        }
                                        workDatabase.endTransaction();
                                    } catch (Throwable th) {
                                        workDatabase.endTransaction();
                                        throw th;
                                    }
                                } else if ("ACTION_DELAY_MET".equals(action2)) {
                                    Bundle extras2 = intent2.getExtras();
                                    synchronized (c2mv.A01) {
                                        try {
                                            String string2 = extras2.getString("KEY_WORKSPEC_ID");
                                            AbstractC11092nF.A00();
                                            Map<String, InterfaceC11472oz> map = c2mv.A02;
                                            if (map.containsKey(string2)) {
                                                AbstractC11092nF.A00();
                                            } else {
                                                C10972mj c10972mj = new C10972mj(c2mv.A00, c10962mi2, string2, intExtra);
                                                map.put(string2, c10972mj);
                                                Context context3 = c10972mj.A04;
                                                String str5 = c10972mj.A07;
                                                c10972mj.A00 = C2Q2.A00(context3, String.format("%s (%s)", AnonymousClass001.A1b(str5, c10972mj.A03)));
                                                AbstractC11092nF.A00();
                                                c10972mj.A00.acquire();
                                                C10612lN A4l2 = c10972mj.A05.A05.A04.A05().A4l(str5);
                                                if (A4l2 == null) {
                                                    C10972mj.A01(c10972mj);
                                                } else {
                                                    boolean z5 = !C10622lO.A08.equals(A4l2.A08);
                                                    c10972mj.A01 = z5;
                                                    if (z5) {
                                                        c10972mj.A06.A01(Collections.singletonList(A4l2));
                                                    } else {
                                                        AbstractC11092nF.A00();
                                                        c10972mj.A5n(Collections.singletonList(str5));
                                                    }
                                                }
                                            }
                                        } catch (Throwable th2) {
                                            throw th2;
                                        }
                                    }
                                } else if ("ACTION_STOP_WORK".equals(action2)) {
                                    String string3 = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    AbstractC11092nF.A00();
                                    C2mJ c2mJ2 = c10962mi2.A05;
                                    c2mJ2.A05(string3);
                                    Context context4 = c2mv.A00;
                                    C2mE A02 = c2mJ2.A04.A02();
                                    C2n8 A4U = A02.A4U(string3);
                                    if (A4U != null) {
                                        C2m8.A02(context4, string3, A4U.A00);
                                        AbstractC11092nF.A00();
                                        A02.A7y(string3);
                                    }
                                    c10962mi2.A6D(string3, false);
                                } else if ("ACTION_EXECUTION_COMPLETED".equals(action2)) {
                                    Bundle extras3 = intent2.getExtras();
                                    String string4 = extras3.getString("KEY_WORKSPEC_ID");
                                    boolean z6 = extras3.getBoolean("KEY_NEEDS_RESCHEDULE");
                                    AbstractC11092nF.A00();
                                    c2mv.A6D(string4, z6);
                                } else {
                                    AbstractC11092nF.A00().A04(C2mv.A03, String.format("Ignoring intent %s", intent2), new Throwable[0]);
                                }
                            }
                        } finally {
                            try {
                            } finally {
                            }
                        }
                    }
                }
            }, c10962mi.A05.A06);
        } finally {
            A00.release();
        }
    }

    @MainThread
    public final void A02(@NonNull final Intent intent, final int startId) {
        boolean z;
        AbstractC11092nF.A00();
        String str = A0A;
        A00(this);
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            AbstractC11092nF.A00().A04(str, "Unknown command. Ignoring", new Throwable[0]);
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
        intent.putExtra("KEY_START_ID", startId);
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
