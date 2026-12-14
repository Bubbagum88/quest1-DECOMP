package X;

import android.app.ActivityManager;
import android.content.Context;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import java.util.Set;
import java.util.concurrent.TimeUnit;

/* renamed from: X.11e, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11e {
    public final Context A00;
    public final C147714i A01;
    public final C147714i A02;
    public final C0GA A03;
    public final C0GA A04;
    public final C0GA A05;
    public final C10V A06;
    public final AnonymousClass147 A07;
    public final C12120vu A08;
    public final InterfaceC140210u A09;
    public final InterfaceC140210u A0A;
    public final AnonymousClass144 A0B;
    public final AnonymousClass136 A0C;
    public final C147514g A0D;
    public final C146113o A0E;
    public final C14C A0F;
    public final C13Z A0G;
    public final AnonymousClass145 A0H;
    public final C10x A0I;
    public final C13C A0J;
    public final Set A0K;
    public final Set A0L;
    public final boolean A0M;
    public final boolean A0N;

    /* JADX WARN: Type inference failed for: r0v18, types: [X.145] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.147] */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.14g] */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.14A] */
    public C11e(C11h c11h) {
        C12120vu c12120vu;
        AnonymousClass144 anonymousClass144;
        AnonymousClass148.A00();
        this.A0E = new C146113o(c11h.A0B);
        C0GA c0ga = c11h.A00;
        if (c0ga == null) {
            Object systemService = c11h.A0A.getSystemService(FitnessTrackerMoveContract.Session.ACTIVITY);
            if (systemService != null) {
                final ActivityManager activityManager = (ActivityManager) systemService;
                c0ga = new C0GA(activityManager) { // from class: X.11o
                    public static final long A01 = TimeUnit.MINUTES.toMillis(5);
                    public final ActivityManager A00;

                    @Override // X.C0GA
                    public final /* bridge */ /* synthetic */ Object get() {
                        int i;
                        int min = Math.min(this.A00.getMemoryClass() * ApkUpdateInfoContract.UPDATE_TYPE_FULL, Integer.MAX_VALUE);
                        if (min < 33554432) {
                            i = 4194304;
                        } else {
                            i = min >> 2;
                            if (min < 67108864) {
                                i = 6291456;
                            }
                        }
                        return new C14W(i, AbstractC06960gs.FLAG_TMP_DETACHED, Integer.MAX_VALUE, Integer.MAX_VALUE, Integer.MAX_VALUE, A01);
                    }

                    {
                        this.A00 = activityManager;
                    }
                };
            }
            throw AnonymousClass000.A0G("Required value was null.");
        }
        this.A03 = c0ga;
        this.A09 = new InterfaceC140210u() { // from class: X.10r
            @Override // X.InterfaceC140210u
            public final double A3u(EnumC139810q enumC139810q) {
                C0U5.A04(enumC139810q, 0);
                switch (enumC139810q) {
                    case OnCloseToDalvikHeapLimit:
                        return EnumC139810q.OnCloseToDalvikHeapLimit.getSuggestedTrimRatio();
                    case OnSystemMemoryCriticallyLowWhileAppInForeground:
                    case OnSystemLowMemoryWhileAppInForeground:
                    case OnSystemLowMemoryWhileAppInBackground:
                    case OnAppBackgrounded:
                        return 1.0d;
                    default:
                        C0GF.A0A("BitmapMemoryCacheTrimStrategy", "unknown trim type: %s", enumC139810q);
                        return 0.0d;
                }
            }
        };
        this.A0A = new InterfaceC140210u() { // from class: X.10s
            /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
            @Override // X.InterfaceC140210u
            public final double A3u(EnumC139810q enumC139810q) {
                switch (enumC139810q) {
                    case OnCloseToDalvikHeapLimit:
                        return 0.0d;
                    case OnSystemMemoryCriticallyLowWhileAppInForeground:
                    case OnSystemLowMemoryWhileAppInForeground:
                    case OnSystemLowMemoryWhileAppInBackground:
                    case OnAppBackgrounded:
                        return 1.0d;
                    default:
                        C0GF.A0A("NativeMemoryCacheTrimStrategy", "unknown trim type: %s", enumC139810q);
                        return 0.0d;
                }
            }
        };
        synchronized (C12120vu.class) {
            c12120vu = C12120vu.A00;
            if (c12120vu == null) {
                c12120vu = new C12120vu();
                C12120vu.A00 = c12120vu;
            }
        }
        this.A08 = c12120vu;
        Context context = c11h.A0A;
        if (context != null) {
            this.A00 = context;
            final ?? r1 = new Object() { // from class: X.14A
            };
            this.A0D = new Object(r1) { // from class: X.14g
                public C14A A00;

                {
                    this.A00 = r1;
                }
            };
            C0GA c0ga2 = c11h.A01;
            this.A04 = c0ga2 == null ? new C0GA() { // from class: X.11n
                public static final long A00 = TimeUnit.MINUTES.toMillis(5);

                @Override // X.C0GA
                public final /* bridge */ /* synthetic */ Object get() {
                    int i;
                    int A0G = (int) C06910gm.A0G();
                    if (A0G < 16777216) {
                        i = ApkUpdateInfoContract.UPDATE_TYPE_FULL;
                    } else {
                        i = 4194304;
                        if (A0G < 33554432) {
                            i = ApkUpdateInfoContract.UPDATE_TYPE_PATCH;
                        }
                    }
                    return new C14W(i, Integer.MAX_VALUE, i, Integer.MAX_VALUE, i >> 3, A00);
                }
            } : c0ga2;
            synchronized (AnonymousClass144.class) {
                anonymousClass144 = AnonymousClass144.A00;
                if (anonymousClass144 == null) {
                    anonymousClass144 = new AnonymousClass144();
                    AnonymousClass144.A00 = anonymousClass144;
                }
            }
            this.A0B = anonymousClass144;
            this.A05 = C0GB.A01;
            try {
                AnonymousClass148.A00();
                C147714i c147714i = new C147714i(new C148514u(context));
                AnonymousClass148.A00();
                this.A01 = c147714i;
                C10V c10v = c11h.A02;
                if (c10v == null) {
                    synchronized (AnonymousClass111.class) {
                        AnonymousClass111 anonymousClass111 = AnonymousClass111.A00;
                        c10v = anonymousClass111;
                        if (anonymousClass111 == null) {
                            AnonymousClass111 anonymousClass1112 = new AnonymousClass111();
                            AnonymousClass111.A00 = anonymousClass1112;
                            c10v = anonymousClass1112;
                        }
                    }
                }
                this.A06 = c10v;
                AnonymousClass148.A00();
                C13C c13c = c11h.A07;
                this.A0J = c13c == null ? new C14F(30000) : c13c;
                C10x c10x = c11h.A06;
                c10x = c10x == null ? new C10x(new C10y(new AnonymousClass110())) : c10x;
                this.A0I = c10x;
                this.A0H = new Object() { // from class: X.145
                };
                Set set = c11h.A08;
                this.A0L = set == null ? AnonymousClass001.A0R() : set;
                this.A0K = AnonymousClass001.A0R();
                this.A0N = true;
                this.A02 = this.A01;
                this.A0G = c11h.A05;
                int i = c10x.A05.A02.A00;
                AnonymousClass136 anonymousClass136 = c11h.A03;
                this.A0C = anonymousClass136 == null ? new AnonymousClass136(i) : anonymousClass136;
                this.A0M = c11h.A09;
                this.A0F = c11h.A04;
                this.A07 = new Object() { // from class: X.147
                };
                return;
            } finally {
                AnonymousClass148.A00();
            }
        }
        throw AnonymousClass000.A0G("Required value was null.");
    }
}
