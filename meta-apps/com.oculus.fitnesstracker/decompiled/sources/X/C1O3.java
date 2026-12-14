package X;

import androidx.work.impl.WorkDatabase;
import java.util.UUID;

/* renamed from: X.1O3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O3 implements Runnable {
    public static final String __redex_internal_original_name = "WorkProgressUpdater$1";
    public final /* synthetic */ C148715a A00;
    public final /* synthetic */ C1RF A01;
    public final /* synthetic */ C1AH A02;
    public final /* synthetic */ UUID A03;

    public C1O3(final C148715a this$0, final C1RF val$id, final C1AH val$data, final UUID val$future) {
        this.A01 = val$id;
        this.A03 = val$future;
        this.A00 = this$0;
        this.A02 = val$data;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C16691Ny A49;
        String obj = this.A03.toString();
        C16v.A00();
        String str = C1RF.A02;
        C148715a c148715a = this.A00;
        WorkDatabase workDatabase = this.A01.A00;
        workDatabase.A02();
        try {
            A49 = workDatabase.A0A().A49(obj);
        } finally {
            try {
            } finally {
            }
        }
        if (A49 == null) {
            throw AnonymousClass000.A0G("Calls to setProgressAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
        }
        if (A49.A0B == C1PJ.RUNNING) {
            C1SE c1se = new C1SE(c148715a, obj);
            C1RA c1ra = (C1RA) workDatabase.A09();
            C1Me c1Me = c1ra.A01;
            c1Me.A01();
            c1Me.A02();
            try {
                c1ra.A00.A04(c1se);
                c1Me.A04();
                c1Me.A03();
            } catch (Throwable th) {
                c1Me.A03();
                throw th;
            }
        } else {
            C16v.A00().A04(str, C06920gn.A0U(obj, "Ignoring setProgressAsync(...). WorkSpec (%s) is not in a RUNNING state."), new Throwable[0]);
        }
        this.A02.A06(null);
        workDatabase.A04();
    }
}
