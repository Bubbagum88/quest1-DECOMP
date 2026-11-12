package kotlin;

import android.annotation.SuppressLint;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.res.Resources;
import android.os.Build;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemjob.SystemJobService;
import com.oculus.ocms.R;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

@SuppressLint({"AddedAbstractMethod"})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Xx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05481Xx {
    public static C05481Xx A0A;
    public static C05481Xx A0B;
    public static final Object A0C;
    public BroadcastReceiver.PendingResult A00;
    public Context A01;
    public C1Vg A02;
    public C1YE A03;
    public WorkDatabase A04;
    public C1jL A05;
    public InterfaceC05221Tn A06;
    public List<C1iU> A07;
    public boolean A08;
    public volatile AbstractC07521o6 A09;

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C05481Xx(@NonNull Context context, @NonNull C1Vg c1Vg, @NonNull InterfaceC05221Tn interfaceC05221Tn) throws Resources.NotFoundException {
        C1XY c1xyA00;
        boolean z = context.getResources().getBoolean(R.bool.enable_system_alarm_service_default);
        final Context applicationContext = context.getApplicationContext();
        C1fA c1fA = ((C05781Zq) interfaceC05221Tn).A01;
        if (z) {
            c1xyA00 = new C1XY(applicationContext, WorkDatabase.class, null);
            c1xyA00.A05 = true;
        } else {
            c1xyA00 = C05241Tv.A00(applicationContext, WorkDatabase.class, "androidx.work.workdb");
            c1xyA00.A01 = new C1Ty() { // from class: X.1ZZ
                @Override // kotlin.C1Ty
                @NonNull
                public final InterfaceC06451eA A1o(@NonNull C1hf c1hf) {
                    String str;
                    Context context2 = applicationContext;
                    String str2 = c1hf.A02;
                    AbstractC05421Xm abstractC05421Xm = c1hf.A01;
                    if (context2 == null) {
                        str = "Must set a non-null context to create the configuration.";
                    } else {
                        if (!TextUtils.isEmpty(str2)) {
                            return new C1ZY(context2, abstractC05421Xm, str2, true);
                        }
                        str = "Must set a non-null database name to a configuration that uses the no backup directory.";
                    }
                    throw AnonymousClass000.A0G(str);
                }
            };
        }
        c1xyA00.A03 = c1fA;
        AbstractC05251Tw abstractC05251Tw = new AbstractC05251Tw() { // from class: X.1Za
        };
        ArrayList<AbstractC05251Tw> arrayListA0c = c1xyA00.A02;
        if (arrayListA0c == null) {
            arrayListA0c = AnonymousClass000.A0c();
            c1xyA00.A02 = arrayListA0c;
        }
        arrayListA0c.add(abstractC05251Tw);
        c1xyA00.A01(C05801Zu.A01);
        c1xyA00.A01(new C05471Xw(applicationContext, 2, 3));
        c1xyA00.A01(C05801Zu.A02);
        c1xyA00.A01(C05801Zu.A03);
        c1xyA00.A01(new C05471Xw(applicationContext, 5, 6));
        c1xyA00.A01(C05801Zu.A04);
        c1xyA00.A01(C05801Zu.A05);
        c1xyA00.A01(C05801Zu.A06);
        c1xyA00.A01(new C1Xp(applicationContext));
        c1xyA00.A01(new C05471Xw(applicationContext, 10, 11));
        c1xyA00.A01(C05801Zu.A00);
        c1xyA00.A06 = false;
        c1xyA00.A04 = true;
        WorkDatabase workDatabase = (WorkDatabase) c1xyA00.A00();
        Context applicationContext2 = context.getApplicationContext();
        C1WL c1wl = new C1WL(4);
        synchronized (C1WM.class) {
            C1WM.A00 = c1wl;
        }
        C05501Xz c05501Xz = new C05501Xz(applicationContext2, this);
        C1Vn.A00(applicationContext2, SystemJobService.class, true);
        C1WM.A00().A05(C1Y0.A00, "Created SystemJobScheduler and enabled SystemJobService", new Throwable[0]);
        List<C1iU> listAsList = Arrays.asList(c05501Xz, new C1Y5(applicationContext2, c1Vg, this, interfaceC05221Tn));
        C1YE c1ye = new C1YE(context, c1Vg, workDatabase, interfaceC05221Tn, listAsList);
        Context applicationContext3 = context.getApplicationContext();
        this.A01 = applicationContext3;
        this.A02 = c1Vg;
        this.A06 = interfaceC05221Tn;
        this.A04 = workDatabase;
        this.A07 = listAsList;
        this.A03 = c1ye;
        this.A05 = new C1jL(workDatabase);
        this.A08 = false;
        if (Build.VERSION.SDK_INT >= 24 && applicationContext3.isDeviceProtectedStorage()) {
            throw AnonymousClass000.A0H("Cannot initialize WorkManager in direct boot mode");
        }
        C05781Zq.A00(new RunnableC05491Xy(applicationContext3, this), this.A06);
    }

    static {
        C1WM.A01("WorkManagerImpl");
        A0C = C04790l0.A0i();
    }

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP})
    public static C05481Xx A00(@NonNull Context context) {
        C05481Xx c05481Xx;
        synchronized (A0C) {
            try {
                c05481Xx = A0B;
                if (c05481Xx == null) {
                    c05481Xx = A0A;
                    if (c05481Xx == null) {
                        context.getApplicationContext();
                        throw AnonymousClass000.A0H("WorkManager is not initialized properly.  You have explicitly disabled WorkManagerInitializer in your manifest, have not manually called WorkManager#initialize at this point, and your Application does not implement Configuration.Provider.");
                    }
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c05481Xx;
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A01() {
        synchronized (A0C) {
            this.A08 = true;
            BroadcastReceiver.PendingResult pendingResult = this.A00;
            if (pendingResult != null) {
                pendingResult.finish();
                this.A00 = null;
            }
        }
    }

    public final void A02() {
        List listA00;
        Context context = this.A01;
        JobScheduler jobSchedulerA06 = C04790l0.A06(context);
        if (jobSchedulerA06 != null && (listA00 = C05501Xz.A00(jobSchedulerA06, context)) != null && !listA00.isEmpty()) {
            Iterator it = listA00.iterator();
            while (it.hasNext()) {
                C05501Xz.A02(jobSchedulerA06, ((JobInfo) it.next()).getId());
            }
        }
        WorkDatabase workDatabase = this.A04;
        C1Y2 c1y2 = (C1Y2) workDatabase.A0J();
        C1XZ c1xz = c1y2.A01;
        c1xz.A07();
        C1RH c1rh = c1y2.A04;
        InterfaceC05211Tm interfaceC05211TmA05 = c1rh.A05();
        c1xz.A08();
        try {
            C07271iv.A00(interfaceC05211TmA05);
            c1xz.A0B();
            c1xz.A0A();
            c1rh.A07(interfaceC05211TmA05);
            C1Y0.A00(this.A02, workDatabase, this.A07);
        } catch (Throwable th) {
            c1xz.A0A();
            c1rh.A07(interfaceC05211TmA05);
            throw th;
        }
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A04(@NonNull String str) {
        C05781Zq.A00(new C1YM(this, str, false), this.A06);
    }

    @NonNull
    public final void A03(@NonNull C1Z9 c1z9) {
        List listSingletonList = Collections.singletonList(c1z9);
        if (listSingletonList.isEmpty()) {
            throw AnonymousClass000.A0G("enqueue needs at least one WorkRequest.");
        }
        new C1YF(this, AnonymousClass003.A01, null, listSingletonList).A00();
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C05481Xx() {
    }
}
