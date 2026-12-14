package X;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.UUID;

/* renamed from: X.1O0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O0 implements Runnable {
    public static final String __redex_internal_original_name = "WorkForegroundUpdater$1";
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C16701Ov A01;
    public final /* synthetic */ C1O8 A02;
    public final /* synthetic */ C1AH A03;
    public final /* synthetic */ UUID A04;

    public C1O0(final Context this$0, final C16701Ov val$future, final C1O8 val$id, final C1AH val$foregroundInfo, final UUID val$context) {
        this.A02 = val$id;
        this.A03 = val$foregroundInfo;
        this.A04 = val$context;
        this.A01 = val$future;
        this.A00 = this$0;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C1AH c1ah = this.A03;
            if (!c1ah.isCancelled()) {
                String obj = this.A04.toString();
                C1O8 c1o8 = this.A02;
                C1PJ A3i = c1o8.A01.A3i(obj);
                if (A3i == null || A3i.isFinished()) {
                    throw AnonymousClass000.A0G("Calls to setForegroundAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
                }
                C1ZP c1zp = c1o8.A00;
                C16701Ov c16701Ov = this.A01;
                C16661Nt c16661Nt = (C16661Nt) c1zp;
                synchronized (c16661Nt.A09) {
                    try {
                        C16v.A00();
                        RunnableC16611No runnableC16611No = (RunnableC16611No) c16661Nt.A02.remove(obj);
                        if (runnableC16611No != null) {
                            if (c16661Nt.A01 == null) {
                                PowerManager.WakeLock A00 = C13200yv.A00(c16661Nt.A00, "ProcessorForegroundLck");
                                c16661Nt.A01 = A00;
                                A00.acquire();
                            }
                            c16661Nt.A03.put(obj, runnableC16611No);
                            Context context = c16661Nt.A00;
                            Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                            intent.setAction("ACTION_START_FOREGROUND");
                            intent.putExtra("KEY_WORKSPEC_ID", obj);
                            intent.putExtra("KEY_NOTIFICATION_ID", c16701Ov.A01);
                            intent.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c16701Ov.A00);
                            intent.putExtra("KEY_NOTIFICATION", c16701Ov.A02);
                            intent.putExtra("KEY_WORKSPEC_ID", obj);
                            context.startForegroundService(intent);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                Context context2 = this.A00;
                Intent intent2 = new Intent(context2, (Class<?>) SystemForegroundService.class);
                intent2.setAction("ACTION_NOTIFY");
                intent2.putExtra("KEY_NOTIFICATION_ID", c16701Ov.A01);
                intent2.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c16701Ov.A00);
                intent2.putExtra("KEY_NOTIFICATION", c16701Ov.A02);
                intent2.putExtra("KEY_WORKSPEC_ID", obj);
                context2.startService(intent2);
            }
            c1ah.A06(null);
        } catch (Throwable th2) {
            this.A03.A07(th2);
        }
    }
}
