package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.UUID;

/* renamed from: X.2mf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class RunnableC10942mf implements Runnable {
    public static final String __redex_internal_original_name = "WorkForegroundUpdater$1";
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C2nK A01;
    public final /* synthetic */ C11002mp A02;
    public final /* synthetic */ C2p2 A03;
    public final /* synthetic */ UUID A04;

    public RunnableC10942mf(final Context this$0, final C2nK val$future, final C11002mp val$id, final C2p2 val$foregroundInfo, final UUID val$context) {
        this.A02 = val$id;
        this.A03 = val$foregroundInfo;
        this.A04 = val$context;
        this.A01 = val$future;
        this.A00 = this$0;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C2p2 c2p2 = this.A03;
            if (!c2p2.isCancelled()) {
                String uuid = this.A04.toString();
                C11002mp c11002mp = this.A02;
                C2lG A4Q = c11002mp.A01.A4Q(uuid);
                if (A4Q == null || A4Q.isFinished()) {
                    throw AnonymousClass001.A0N("Calls to setForegroundAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
                }
                InterfaceC11542pW interfaceC11542pW = c11002mp.A00;
                C2nK c2nK = this.A01;
                C2mN c2mN = (C2mN) interfaceC11542pW;
                synchronized (c2mN.A09) {
                    try {
                        AbstractC11092nF.A00();
                        RunnableC10852mK remove = c2mN.A02.remove(uuid);
                        if (remove != null) {
                            if (c2mN.A01 == null) {
                                PowerManager.WakeLock A00 = C2Q2.A00(c2mN.A00, "ProcessorForegroundLck");
                                c2mN.A01 = A00;
                                A00.acquire();
                            }
                            c2mN.A03.put(uuid, remove);
                            Context context = c2mN.A00;
                            Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                            intent.setAction("ACTION_START_FOREGROUND");
                            intent.putExtra("KEY_WORKSPEC_ID", uuid);
                            intent.putExtra("KEY_NOTIFICATION_ID", c2nK.A01);
                            intent.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c2nK.A00);
                            intent.putExtra("KEY_NOTIFICATION", c2nK.A02);
                            intent.putExtra("KEY_WORKSPEC_ID", uuid);
                            context.startForegroundService(intent);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                Context context2 = this.A00;
                Intent intent2 = new Intent(context2, (Class<?>) SystemForegroundService.class);
                intent2.setAction("ACTION_NOTIFY");
                intent2.putExtra("KEY_NOTIFICATION_ID", c2nK.A01);
                intent2.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c2nK.A00);
                intent2.putExtra("KEY_NOTIFICATION", c2nK.A02);
                intent2.putExtra("KEY_WORKSPEC_ID", uuid);
                context2.startService(intent2);
            }
            c2p2.A06(null);
        } catch (Throwable th2) {
            this.A03.A07(th2);
        }
    }
}
