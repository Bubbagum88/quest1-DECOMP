package com.facebook.papaya.client.platform;

import X.C01410Ac;
import X.C01S;
import X.C0R7;
import X.C0xX;
import X.InterfaceC12340xz;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.papaya.client.platform.PlatformRichJobSchedulingGuard;
import com.facebook.redex.IDxFCallbackShape6S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Map;

/* loaded from: classes2.dex */
public final class Platform {
    public static final Class TAG;

    public static boolean scheduleExecution(final Context context, final ComponentName componentName, final boolean z, final boolean z2, final boolean z3, final long j) {
        if (context == null) {
            PlatformLog.A01("Fail to schedule execution: context is null!", new Object[0]);
            return false;
        }
        InterfaceC12340xz interfaceC12340xz = new InterfaceC12340xz() { // from class: X.0x9
            @Override // X.InterfaceC12340xz
            public final ListenableFuture A3M(PlatformRichJobSchedulingGuard platformRichJobSchedulingGuard) {
                Context context2 = context;
                ComponentName componentName2 = componentName;
                boolean z4 = z;
                boolean z5 = z2;
                boolean z6 = z3;
                long j2 = j;
                synchronized (platformRichJobSchedulingGuard) {
                    if (platformRichJobSchedulingGuard.A01 == null) {
                        platformRichJobSchedulingGuard.A01 = (JobScheduler) context2.getSystemService("jobscheduler");
                    }
                    if (platformRichJobSchedulingGuard.A02 == null) {
                        platformRichJobSchedulingGuard.A02 = componentName2;
                    }
                    int i = z4 ? 771751937 : 771751936;
                    int i2 = i & (-5);
                    if (z5) {
                        i2 = i | 4;
                    }
                    int i3 = i2 & (-3);
                    if (z6) {
                        i3 = i2 | 2;
                    }
                    C0yC c0yC = new C0yC(i3);
                    Map map = platformRichJobSchedulingGuard.A03;
                    Integer valueOf = Integer.valueOf(c0yC.A00);
                    if (map.containsKey(valueOf)) {
                        j2 = Math.min(j2, ((C12310xt) map.get(valueOf)).A00);
                    }
                    map.put(valueOf, new C12310xt(c0yC, j2));
                }
                return C01N.A01;
            }
        };
        PlatformRichJobSchedulingGuard A00 = C0xX.A00();
        C01410Ac.A01(new IDxFCallbackShape6S0100000_1(A00, 7), interfaceC12340xz.A3M(A00), C01S.INSTANCE);
        return true;
    }

    static {
        C0R7.A05("papaya");
        TAG = Platform.class;
    }

    public static void cancelExecution(final Context context) {
        if (context == null) {
            PlatformLog.A01("Fail to cancel the execution: context is null!", new Object[0]);
            return;
        }
        InterfaceC12340xz interfaceC12340xz = new InterfaceC12340xz() { // from class: X.0xF
            @Override // X.InterfaceC12340xz
            public final ListenableFuture A3M(PlatformRichJobSchedulingGuard platformRichJobSchedulingGuard) {
                Context context2 = context;
                synchronized (platformRichJobSchedulingGuard) {
                    if (platformRichJobSchedulingGuard.A01 == null) {
                        platformRichJobSchedulingGuard.A01 = (JobScheduler) context2.getSystemService("jobscheduler");
                    }
                    platformRichJobSchedulingGuard.A03.clear();
                }
                return C01N.A01;
            }
        };
        PlatformRichJobSchedulingGuard A00 = C0xX.A00();
        C01410Ac.A01(new IDxFCallbackShape6S0100000_1(A00, 7), interfaceC12340xz.A3M(A00), C01S.INSTANCE);
    }

    public static synchronized void onRunFinished() {
        synchronized (Platform.class) {
            PlatformLog.A00(Platform.class, "Finished Papaya execution", new Object[0]);
            C0xX.A01.A00();
        }
    }

    public static synchronized void onRunStarted() {
        synchronized (Platform.class) {
            PlatformLog.A00(Platform.class, "Performing Papaya execution", new Object[0]);
            C0xX.A00();
        }
    }

    public static synchronized void onSchedulingFinished() {
        synchronized (Platform.class) {
            C0xX.A01.A00();
        }
    }

    public static synchronized void onSchedulingStarted() {
        synchronized (Platform.class) {
            C0xX.A00();
        }
    }
}
