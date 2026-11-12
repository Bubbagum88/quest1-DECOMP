package X;

import android.app.Application;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Debug;
import android.os.Looper;
import android.os.SystemClock;
import android.os.SystemProperties;
import android.util.Log;
import com.oculus.messagequeue.OculusMessageObserverWrapper;
import horizonos.os.diagnostics.utils.HorizonMessageQueueLooper;
import java.util.ArrayList;
import java.util.Map;

/* renamed from: X.2Ti, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC48322Ti implements Runnable {
    public static boolean A02 = false;
    public static final String __redex_internal_original_name = "MessageQueueDoctorInitializer";
    public String A00;
    public final C2U1 A01;

    public RunnableC48322Ti(final Context context) {
        this.A01 = new C2U1() { // from class: X.1Lv
            @Override // X.C2U1
            public final boolean A00() {
                Bundle bundle;
                Context context2 = context;
                PackageManager packageManager = context2.getPackageManager();
                if (packageManager == null) {
                    return false;
                }
                try {
                    ApplicationInfo applicationInfo = packageManager.getApplicationInfo(context2.getPackageName(), 128);
                    if (applicationInfo == null || (bundle = ((PackageItemInfo) applicationInfo).metaData) == null) {
                        return false;
                    }
                    return bundle.getBoolean("com.oculus.messagequeue.doctor", false);
                } catch (Throwable unused) {
                    return false;
                }
            }
        };
        String processName = Application.getProcessName();
        this.A00 = processName;
        if (processName == null) {
            this.A00 = context.getPackageName();
        }
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [X.2U7] */
    @Override // java.lang.Runnable
    public final void run() {
        if (A02) {
            return;
        }
        A02 = true;
        if (SystemProperties.getBoolean("debug.oculus.mqd.off", false)) {
            return;
        }
        C2U1 c2u1 = this.A01;
        if (c2u1.A00()) {
            Looper mainLooper = Looper.getMainLooper();
            Map<Looper, C48332Tk> map = C48332Tk.A07;
            if (map.containsKey(mainLooper)) {
                return;
            }
            String str = this.A00;
            ArrayList arrayList = new ArrayList();
            ArrayList arrayList2 = new ArrayList();
            C2D0 c2d0 = C2D0.A03;
            if (c2d0 == null) {
                c2d0 = new C2D0();
                C2D0.A03 = c2d0;
            }
            arrayList2.add(c2d0);
            arrayList2.add(new C48382Tp());
            arrayList2.add(new C2D4());
            arrayList.add(new C48372To(c2u1, new Object() { // from class: X.2U7
            }, arrayList2));
            C2U9[] c2u9Arr = new C2U9[arrayList.size()];
            arrayList.toArray(c2u9Arr);
            Looper mainLooper2 = Looper.getMainLooper();
            C48332Tk c48332Tk = map.get(mainLooper2);
            if (c48332Tk == null) {
                c48332Tk = new C48332Tk(mainLooper2, c2u9Arr);
                map.put(mainLooper2, c48332Tk);
            }
            try {
                HorizonMessageQueueLooper.setMainThreadObserver(new OculusMessageObserverWrapper(c48332Tk));
            } catch (Throwable unused) {
                Log.e(__redex_internal_original_name, AbstractC10410d4.A0G("Can't register looper listener for: ", str));
            }
            c48332Tk.A00 = Looper.getMainLooper().getThread();
            C48432Tx c48432Tx = c48332Tk.A03;
            int i = 100;
            do {
                c48432Tx.A00.add(new C48352Tm(c48432Tx));
                i--;
            } while (i >= 0);
            for (C2UA c2ua : c48332Tk.A05) {
                if (c2ua instanceof C2U9) {
                    C48372To c48372To = (C48372To) ((C2U9) c2ua);
                    c48372To.A03 = "oculus";
                    RunnableC48342Tl runnableC48342Tl = c48372To.A06;
                    if (runnableC48342Tl != null && !Debug.isDebuggerConnected()) {
                        runnableC48342Tl.A00(0L, false);
                    }
                    c48372To.A00 = SystemClock.uptimeMillis();
                }
            }
            C48312Th c48312Th = c48332Tk.A04;
            c48312Th.A01.postDelayed(c48312Th.A02, c48312Th.A00);
        }
    }

    public RunnableC48322Ti() {
        this.A01 = new C2U1() { // from class: X.1Lw
        };
        this.A00 = "system_server";
    }
}
