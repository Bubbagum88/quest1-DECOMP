package X;

import android.content.Context;
import android.database.sqlite.SQLiteCantOpenDatabaseException;
import android.database.sqlite.SQLiteDatabaseCorruptException;
import android.os.Handler;
import android.util.Log;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.panelapp.InputModalityModule;
import java.util.concurrent.Executor;

/* renamed from: X.2gD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC52612gD implements Executor {
    public final int $t;
    public final Object A00;

    public ExecutorC52612gD(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable command) {
        Handler handler;
        switch (this.$t) {
            case 0:
                handler = (Handler) this.A00;
                break;
            case 1:
                handler = ((C33031hw) this.A00).A00;
                break;
            case 2:
                MessageQueueThread messageQueueThread = ((InputModalityModule) this.A00).A05.A03;
                AbstractC16150o7.A03(messageQueueThread);
                messageQueueThread.runOnQueue(command);
                return;
            default:
                Object value = C1ZQ.A02.getValue();
                C12060fs.A0L(value);
                final Context context = (Context) this.A00;
                ((Executor) value).execute(new Runnable() { // from class: X.1ZR
                    public static final String __redex_internal_original_name = "WorkManagerCorruptionRecoveryKt$createGuardedTaskExecutor$1$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            command.run();
                        } catch (Throwable th) {
                            Context context2 = context;
                            if (!(th instanceof SQLiteCantOpenDatabaseException) && !(th instanceof SQLiteDatabaseCorruptException)) {
                                throw th;
                            }
                            Log.e("WorkManagerRecovery", "WorkManager task hit an unrecoverable SQLite error; recovering", th);
                            C1ZQ.A01(context2);
                            C1ZQ.A00(context2);
                        }
                    }
                });
                return;
        }
        handler.post(command);
    }
}
