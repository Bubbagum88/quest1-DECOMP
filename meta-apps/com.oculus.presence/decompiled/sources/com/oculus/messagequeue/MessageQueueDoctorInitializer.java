package com.oculus.messagequeue;

import X.AnonymousClass000;
import X.C03491fb;
import X.C03501fd;
import X.C03541fq;
import X.C1Uq;
import X.C1fc;
import X.C1ff;
import X.InterfaceC04231hp;
import X.InterfaceC04561ic;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Debug;
import android.os.Looper;
import android.os.SystemClock;
import android.util.Log;
import com.oculus.os.OculusLooper;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class MessageQueueDoctorInitializer implements Runnable {
    public static final String MQD_INIT_KEY = "com.oculus.messagequeue.doctor";
    public final Context mContext;

    /* JADX WARN: Type inference failed for: r1v2, types: [X.1iZ] */
    @Override // java.lang.Runnable
    public final void run() {
        Bundle bundle;
        Context context = this.mContext;
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            try {
                ApplicationInfo applicationInfo = packageManager.getApplicationInfo(context.getPackageName(), 128);
                if (applicationInfo == null || (bundle = applicationInfo.metaData) == null || !bundle.getBoolean(MQD_INIT_KEY, false)) {
                    return;
                }
                ArrayList A0v = AnonymousClass000.A0v();
                ArrayList A0v2 = AnonymousClass000.A0v();
                C1Uq c1Uq = C1Uq.A03;
                if (c1Uq == null) {
                    c1Uq = new C1Uq();
                    C1Uq.A03 = c1Uq;
                }
                A0v2.add(c1Uq);
                A0v2.add(new InterfaceC04231hp() { // from class: X.1gU
                    public final C03841gn A00;

                    @Override // X.InterfaceC04231hp
                    public final void A1R(C03851go c03851go, StackTraceElement[] stackTraceElementArr) {
                        C03841gn c03841gn = this.A00;
                        try {
                            long uptimeMillis = SystemClock.uptimeMillis();
                            String runtimeStat = Debug.getRuntimeStat("art.gc.gc-count");
                            long parseLong = runtimeStat == null ? 0L : Long.parseLong(runtimeStat);
                            String runtimeStat2 = Debug.getRuntimeStat("art.gc.gc-time");
                            long parseLong2 = runtimeStat2 == null ? 0L : Long.parseLong(runtimeStat2);
                            String runtimeStat3 = Debug.getRuntimeStat("art.gc.blocking-gc-count");
                            long parseLong3 = runtimeStat3 == null ? 0L : Long.parseLong(runtimeStat3);
                            String runtimeStat4 = Debug.getRuntimeStat("art.gc.blocking-gc-time");
                            long parseLong4 = runtimeStat4 == null ? 0L : Long.parseLong(runtimeStat4);
                            long j = c03841gn.A04;
                            if (j > 0) {
                                c03841gn.A07 = parseLong - c03841gn.A02;
                                c03841gn.A08 = parseLong2 - c03841gn.A03;
                                c03841gn.A05 = parseLong3 - c03841gn.A00;
                                c03841gn.A06 = parseLong4 - c03841gn.A01;
                                c03841gn.A09 = uptimeMillis - j;
                            }
                            c03841gn.A02 = parseLong;
                            c03841gn.A03 = parseLong2;
                            c03841gn.A00 = parseLong3;
                            c03841gn.A01 = parseLong4;
                            c03841gn.A04 = uptimeMillis;
                        } catch (Throwable unused) {
                        }
                        c03851go.A03 = c03841gn.A07;
                        c03851go.A05 = c03841gn.A08;
                        c03851go.A00 = c03841gn.A05;
                        c03851go.A01 = c03841gn.A06;
                        c03851go.A04 = c03841gn.A09;
                    }

                    @Override // X.InterfaceC04231hp
                    public final void A6u() {
                    }

                    {
                        C03841gn c03841gn = C03841gn.A0A;
                        if (c03841gn == null) {
                            c03841gn = new C03841gn();
                            C03841gn.A0A = c03841gn;
                        }
                        this.A00 = c03841gn;
                    }
                });
                A0v2.add(new InterfaceC04231hp() { // from class: X.1h0
                    @Override // X.InterfaceC04231hp
                    public final void A6u() {
                    }

                    @Override // X.InterfaceC04231hp
                    public final void A1R(C03851go c03851go, StackTraceElement[] stackTraceElementArr) {
                        c03851go.A07 = Runtime.getRuntime().totalMemory();
                        c03851go.A02 = Runtime.getRuntime().freeMemory();
                        c03851go.A06 = Runtime.getRuntime().maxMemory();
                    }
                });
                A0v.add(new C03541fq(new Object() { // from class: X.1iZ
                }, A0v2));
                InterfaceC04561ic[] interfaceC04561icArr = new InterfaceC04561ic[A0v.size()];
                A0v.toArray(interfaceC04561icArr);
                C03491fb c03491fb = C03491fb.A04;
                if (c03491fb == null) {
                    c03491fb = new C03491fb(interfaceC04561icArr);
                    C03491fb.A04 = c03491fb;
                }
                try {
                    OculusLooper.setMainThreadObserver(new OculusMessageObserverWrapper(c03491fb));
                } catch (Throwable unused) {
                    Log.e("MessageQueueDoctorInitializer", "can't register looper listener.");
                }
                c03491fb.A01 = Looper.getMainLooper().getThread();
                int i = 100;
                do {
                    C03501fd.A0H.add(new C03501fd());
                    i--;
                } while (i >= 0);
                for (InterfaceC04561ic interfaceC04561ic : c03491fb.A03) {
                    C1fc c1fc = ((C03541fq) interfaceC04561ic).A01;
                    if (c1fc != null && !Debug.isDebuggerConnected()) {
                        c1fc.A00(0L, false);
                    }
                }
                C1ff c1ff = c03491fb.A02;
                c1ff.A01.postDelayed(c1ff, c1ff.A00);
            } catch (Throwable unused2) {
            }
        }
    }

    public MessageQueueDoctorInitializer(Context context) {
        this.mContext = context;
    }
}
