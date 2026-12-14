package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.PowerManager;
import android.text.TextUtils;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver;
import androidx.work.impl.background.systemalarm.SystemAlarmService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Ns, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16651Ns implements C1Ub {
    public static final String A0A = C16v.A01("SystemAlarmDispatcher");
    public Intent A00;
    public C18x A01;
    public final Context A02;
    public final Handler A03;
    public final C16661Nt A04;
    public final C1N6 A05;
    public final C1OC A06;
    public final C1AC A07;
    public final C0yM A08;
    public final List A09;

    public C16651Ns(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A02 = applicationContext;
        this.A06 = new C1OC(applicationContext);
        this.A07 = new C1AC();
        C1N6 A00 = C1N6.A00(context);
        this.A05 = A00;
        C16661Nt c16661Nt = A00.A03;
        this.A04 = c16661Nt;
        this.A08 = A00.A06;
        c16661Nt.A02(this);
        this.A09 = AnonymousClass000.A0i();
        this.A00 = null;
        this.A03 = AnonymousClass001.A05();
    }

    public static void A00(C16651Ns c16651Ns) {
        if (c16651Ns.A03.getLooper().getThread() != Thread.currentThread()) {
            throw AnonymousClass000.A0G("Needs to be invoked on the main thread.");
        }
    }

    @Override // X.C1Ub
    public final void A5U(String workSpecId, boolean needsReschedule) {
        Intent intent = new Intent(this.A02, (Class<?>) SystemAlarmService.class);
        intent.setAction("ACTION_EXECUTION_COMPLETED");
        intent.putExtra("KEY_WORKSPEC_ID", workSpecId);
        intent.putExtra("KEY_NEEDS_RESCHEDULE", needsReschedule);
        this.A03.post(new RunnableC16861Rj(intent, this, 0));
    }

    public static void A01(final C16651Ns c16651Ns) {
        A00(c16651Ns);
        PowerManager.WakeLock A00 = C13200yv.A00(c16651Ns.A02, "ProcessCommand");
        try {
            A00.acquire();
            C18t.A00(new Runnable() { // from class: X.1Nr
                public static final String __redex_internal_original_name = "SystemAlarmDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C16651Ns c16651Ns2 = C16651Ns.this;
                    List list = c16651Ns2.A09;
                    synchronized (list) {
                        c16651Ns2.A00 = (Intent) list.get(0);
                    }
                    Intent intent = c16651Ns2.A00;
                    if (intent != null) {
                        String action = intent.getAction();
                        int intExtra = c16651Ns2.A00.getIntExtra("KEY_START_ID", 0);
                        C16v.A00();
                        String str = C16651Ns.A0A;
                        PowerManager.WakeLock A002 = C13200yv.A00(c16651Ns2.A02, String.format("%s (%s)", action, Integer.valueOf(intExtra)));
                        try {
                            C16v.A00();
                            A002.acquire();
                            C1OC c1oc = c16651Ns2.A06;
                            Intent intent2 = c16651Ns2.A00;
                            String action2 = intent2.getAction();
                            if ("ACTION_CONSTRAINTS_CHANGED".equals(action2)) {
                                C16v.A00();
                                Context context = c1oc.A00;
                                C16771Qd c16771Qd = new C16771Qd(context, null, c16651Ns2.A08);
                                List<C16691Ny> A3c = c16651Ns2.A05.A04.A0A().A3c();
                                Iterator it = A3c.iterator();
                                boolean z = false;
                                boolean z2 = false;
                                boolean z3 = false;
                                boolean z4 = false;
                                while (it.hasNext()) {
                                    C1OV c1ov = ((C16691Ny) it.next()).A08;
                                    z |= c1ov.A04;
                                    z2 |= c1ov.A05;
                                    z3 |= c1ov.A07;
                                    z4 |= c1ov.A03 != EnumC16721Pb.NOT_REQUIRED;
                                    if (z && z2 && z3 && z4) {
                                        break;
                                    }
                                }
                                Intent intent3 = new Intent("androidx.work.impl.background.systemalarm.UpdateProxies");
                                intent3.setComponent(new ComponentName(context, (Class<?>) ConstraintProxyUpdateReceiver.class));
                                intent3.putExtra("KEY_BATTERY_NOT_LOW_PROXY_ENABLED", z).putExtra("KEY_BATTERY_CHARGING_PROXY_ENABLED", z2).putExtra("KEY_STORAGE_NOT_LOW_PROXY_ENABLED", z3).putExtra("KEY_NETWORK_STATE_PROXY_ENABLED", z4);
                                context.sendBroadcast(intent3);
                                c16771Qd.A01(A3c);
                                ArrayList A0Q = AnonymousClass001.A0Q(A3c.size());
                                long currentTimeMillis = System.currentTimeMillis();
                                for (C16691Ny c16691Ny : A3c) {
                                    String str2 = c16691Ny.A0E;
                                    if (currentTimeMillis >= c16691Ny.A04() && (!(!C1OV.A08.equals(c16691Ny.A08)) || c16771Qd.A02(str2))) {
                                        A0Q.add(c16691Ny);
                                    }
                                }
                                Iterator it2 = A0Q.iterator();
                                while (it2.hasNext()) {
                                    String str3 = ((C16691Ny) it2.next()).A0E;
                                    Intent intent4 = new Intent(context, (Class<?>) SystemAlarmService.class);
                                    intent4.setAction("ACTION_DELAY_MET");
                                    intent4.putExtra("KEY_WORKSPEC_ID", str3);
                                    C16v.A00();
                                    c16651Ns2.A03.post(new RunnableC16861Rj(intent4, c16651Ns2, intExtra));
                                }
                                c16771Qd.A00();
                            } else if ("ACTION_RESCHEDULE".equals(action2)) {
                                C16v.A00();
                                c16651Ns2.A05.A03();
                            } else {
                                Bundle extras = intent2.getExtras();
                                String[] strArr = {"KEY_WORKSPEC_ID"};
                                if (extras == null || extras.isEmpty() || extras.get(strArr[0]) == null) {
                                    C16v.A00().A03(C1OC.A03, String.format("Invalid request for %s, requires %s.", action2, "KEY_WORKSPEC_ID"), new Throwable[0]);
                                } else if ("ACTION_SCHEDULE_WORK".equals(action2)) {
                                    String string = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    C16v.A00();
                                    String str4 = C1OC.A03;
                                    C1N6 c1n6 = c16651Ns2.A05;
                                    WorkDatabase workDatabase = c1n6.A04;
                                    workDatabase.A02();
                                    try {
                                        C16691Ny A49 = workDatabase.A0A().A49(string);
                                        if (A49 == null) {
                                            C16v.A00().A04(str4, C000200j.A0H("Skipping scheduling ", string, " because it's no longer in the DB"), new Throwable[0]);
                                        } else if (A49.A0B.isFinished()) {
                                            C16v.A00().A04(str4, C000200j.A0H("Skipping scheduling ", string, "because it is finished."), new Throwable[0]);
                                        } else {
                                            long A04 = A49.A04();
                                            if (!C1OV.A08.equals(A49.A08)) {
                                                C16v.A00();
                                                Context context2 = c1oc.A00;
                                                C1NG.A00(context2, c1n6, string, A04);
                                                Intent intent5 = new Intent(context2, (Class<?>) SystemAlarmService.class);
                                                intent5.setAction("ACTION_CONSTRAINTS_CHANGED");
                                                c16651Ns2.A03.post(new RunnableC16861Rj(intent5, c16651Ns2, intExtra));
                                            } else {
                                                C16v.A00();
                                                C1NG.A00(c1oc.A00, c1n6, string, A04);
                                            }
                                            workDatabase.A04();
                                        }
                                        workDatabase.A03();
                                    } catch (Throwable th) {
                                        workDatabase.A03();
                                        throw th;
                                    }
                                } else if ("ACTION_DELAY_MET".equals(action2)) {
                                    Bundle extras2 = intent2.getExtras();
                                    synchronized (c1oc.A01) {
                                        try {
                                            String string2 = extras2.getString("KEY_WORKSPEC_ID");
                                            C16v.A00();
                                            Map map = c1oc.A02;
                                            if (map.containsKey(string2)) {
                                                C16v.A00();
                                            } else {
                                                C16671Nu c16671Nu = new C16671Nu(c1oc.A00, c16651Ns2, string2, intExtra);
                                                map.put(string2, c16671Nu);
                                                Context context3 = c16671Nu.A04;
                                                String str5 = c16671Nu.A07;
                                                c16671Nu.A00 = C13200yv.A00(context3, String.format("%s (%s)", C06910gm.A1Y(str5, c16671Nu.A03)));
                                                C16v.A00();
                                                c16671Nu.A00.acquire();
                                                C16691Ny A492 = c16671Nu.A05.A05.A04.A0A().A49(str5);
                                                if (A492 == null) {
                                                    C16671Nu.A01(c16671Nu);
                                                } else {
                                                    boolean z5 = !C1OV.A08.equals(A492.A08);
                                                    c16671Nu.A01 = z5;
                                                    if (z5) {
                                                        c16671Nu.A06.A01(Collections.singletonList(A492));
                                                    } else {
                                                        C16v.A00();
                                                        c16671Nu.A5B(Collections.singletonList(str5));
                                                    }
                                                }
                                            }
                                        } catch (Throwable th2) {
                                            throw th2;
                                        }
                                    }
                                } else if ("ACTION_STOP_WORK".equals(action2)) {
                                    String string3 = intent2.getExtras().getString("KEY_WORKSPEC_ID");
                                    C16v.A00();
                                    C1N6 c1n62 = c16651Ns2.A05;
                                    c1n62.A05(string3);
                                    Context context4 = c1oc.A00;
                                    C1NL A07 = c1n62.A04.A07();
                                    C1NI A3n = A07.A3n(string3);
                                    if (A3n != null) {
                                        C1NG.A01(context4, string3, A3n.A00);
                                        C16v.A00();
                                        A07.A75(string3);
                                    }
                                    c16651Ns2.A5U(string3, false);
                                } else if ("ACTION_EXECUTION_COMPLETED".equals(action2)) {
                                    Bundle extras3 = intent2.getExtras();
                                    String string4 = extras3.getString("KEY_WORKSPEC_ID");
                                    boolean z6 = extras3.getBoolean("KEY_NEEDS_RESCHEDULE");
                                    C16v.A00();
                                    c1oc.A5U(string4, z6);
                                } else {
                                    C16v.A00().A04(C1OC.A03, String.format("Ignoring intent %s", intent2), new Throwable[0]);
                                }
                            }
                        } finally {
                            try {
                            } finally {
                            }
                        }
                    }
                }
            }, c16651Ns.A05.A06);
        } finally {
            A00.release();
        }
    }

    public final void A02(final Intent intent, final int startId) {
        boolean z;
        C16v.A00();
        String str = A0A;
        A00(this);
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            C16v.A00().A04(str, "Unknown command. Ignoring", new Throwable[0]);
            return;
        }
        if ("ACTION_CONSTRAINTS_CHANGED".equals(action)) {
            A00(this);
            List list = this.A09;
            synchronized (list) {
                Iterator it = list.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        z = false;
                        break;
                    } else if ("ACTION_CONSTRAINTS_CHANGED".equals(((Intent) it.next()).getAction())) {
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
        List list2 = this.A09;
        synchronized (list2) {
            boolean z2 = list2.isEmpty() ? false : true;
            list2.add(intent);
            if (!z2) {
                A01(this);
            }
        }
    }
}
