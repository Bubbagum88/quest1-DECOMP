package X;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.react.ota.QuestJsAutoUpdatePreShutdownTask;

/* renamed from: X.143, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass143 {
    public static final String ACTION_PREFIX = "com.oculus.intent.action";
    public static final String ACTION_QUERY_TASKS_BEFORE_SHUTDOWN = "com.oculus.intent.action.QUERY_TASKS_BEFORE_SHUTDOWN";
    public static final int CANCEL_MSG_ID = 1;
    public static final AnonymousClass149 Companion = new AnonymousClass149();
    public static final String EXTRA_BINDER = "com.oculus.intent.extra.BINDER";
    public static final String EXTRA_HAS_DIALOG_UPDATE = "has_dialog_update";
    public static final String EXTRA_PREFIX = "com.oculus.intent.extra";
    public static final String EXTRA_TASK_MODE = "com.oculus.preshutdowntaskservice.extra.task_mode";
    public static final String EXTRA_TASK_NAME = "task_name";
    public static final String INTENT_PREFIX = "com.oculus.intent";
    public static final String MAINTENANCE_BOOT_MODE = "maintenance_boot_mode";
    public static final String PERCENT_COMPLETE = "percent_complete";
    public static final String SHUTDOWN_MODE = "shutdown_mode";
    public static final String TAG = "PreShutdownTask";
    public int lastProgressUpdate;
    public final InterfaceC11790fN taskScope;

    public AnonymousClass143(InterfaceC11790fN interfaceC11790fN) {
        C12060fs.A0P(interfaceC11790fN, 0);
        this.taskScope = interfaceC11790fN;
    }

    public abstract String getTaskIntentAction();

    public abstract String getTaskName();

    public final InterfaceC11790fN getTaskScope() {
        return this.taskScope;
    }

    public boolean handleMessage(Context context, AnonymousClass145 anonymousClass145, Message message) {
        boolean zA0d = C12060fs.A0d(context, anonymousClass145);
        C12060fs.A0P(message, 2);
        if (message.what != zA0d) {
            C18D.A01(TAG, AbstractC10410d4.A0O("Received unknown message for '", QuestJsAutoUpdatePreShutdownTask.TAG, "', but treating it as a cancel."));
        }
        return zA0d;
    }

    public abstract void handleQueryTaskBeforeShutdown(Context context, ResultReceiver resultReceiver, AnonymousClass145 anonymousClass145);

    public abstract Object handleRunTask(Context context, ResultReceiver resultReceiver, AnonymousClass145 anonymousClass145, boolean z, InterfaceC17170qF<? super C2RN> interfaceC17170qF);

    public abstract void handleRunTaskCancel(Context context, AnonymousClass145 anonymousClass145);

    public final void onReceiveQueryTaskBeforeShutdown(Context context, Intent intent, InterfaceC18120s9 interfaceC18120s9) {
        Parcelable parcelableExtra;
        if (context != null) {
            String stringExtra = null;
            if (intent != null) {
                parcelableExtra = intent.getParcelableExtra("android.intent.extra.RESULT_RECEIVER");
                stringExtra = intent.getStringExtra(EXTRA_TASK_MODE);
            } else {
                parcelableExtra = null;
            }
            AnonymousClass145 anonymousClass145 = SHUTDOWN_MODE.equals(stringExtra) ? AnonymousClass145.A04 : MAINTENANCE_BOOT_MODE.equals(stringExtra) ? AnonymousClass145.A03 : AnonymousClass145.A02;
            if (anonymousClass145 == AnonymousClass145.A02) {
                C18D.A01(TAG, AbstractC10410d4.A0O("onReceiveQueryTaskBeforeShutdown() for '", QuestJsAutoUpdatePreShutdownTask.TAG, "': Invalid task mode, ignoring request."));
            } else if (parcelableExtra != null) {
                AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new C12G(context, parcelableExtra, anonymousClass145, this, null, 3), this.taskScope);
            }
        }
    }

    public final void onReceiveRunTask(Context context, Intent intent, InterfaceC18120s9 interfaceC18120s9) {
        Parcelable parcelableExtra;
        if (context != null) {
            String stringExtra = null;
            if (intent != null) {
                parcelableExtra = intent.getParcelableExtra("android.intent.extra.RESULT_RECEIVER");
                stringExtra = intent.getStringExtra(EXTRA_TASK_MODE);
            } else {
                parcelableExtra = null;
            }
            AnonymousClass145 anonymousClass145 = SHUTDOWN_MODE.equals(stringExtra) ? AnonymousClass145.A04 : MAINTENANCE_BOOT_MODE.equals(stringExtra) ? AnonymousClass145.A03 : AnonymousClass145.A02;
            boolean booleanExtra = intent != null ? intent.getBooleanExtra(EXTRA_HAS_DIALOG_UPDATE, false) : false;
            this.lastProgressUpdate = 0;
            if (anonymousClass145 == AnonymousClass145.A02) {
                C18D.A01(TAG, AbstractC10410d4.A0O("onReceiveRunTask() for '", QuestJsAutoUpdatePreShutdownTask.TAG, "': Invalid task mode, ignoring request."));
            } else if (parcelableExtra != null) {
                AbstractC30911e2.A03(new C12C(context, parcelableExtra, anonymousClass145, this, null, 4, booleanExtra), this.taskScope);
            }
        }
    }

    public final void replyToQueryTaskBeforeShutdown(final Context context, final AnonymousClass145 anonymousClass145, ResultReceiver resultReceiver) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(anonymousClass145, 1);
        C12060fs.A0P(resultReceiver, 2);
        final Looper mainLooper = Looper.getMainLooper();
        Handler handler = new Handler(mainLooper) { // from class: X.144
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                C12060fs.A0P(message, 0);
                AnonymousClass143 anonymousClass143 = this;
                AbstractC30911e2.A03(new C12G(context, message, anonymousClass145, anonymousClass143, null, 4), anonymousClass143.taskScope);
                super.handleMessage(message);
            }
        };
        Bundle bundle = new Bundle();
        bundle.putParcelable("android.intent.extra.INTENT", new Intent(QuestJsAutoUpdatePreShutdownTask.ACTION_RUN_JS_AUTO_UPDATE));
        bundle.putBinder(EXTRA_BINDER, new Messenger(handler).getBinder());
        bundle.putString(EXTRA_TASK_NAME, QuestJsAutoUpdatePreShutdownTask.TAG);
        resultReceiver.send(-1, bundle);
    }

    public final void replyToRunJob(ResultReceiver resultReceiver, boolean z) {
        C12060fs.A0P(resultReceiver, 0);
        resultReceiver.send(z ? -1 : 0, null);
    }

    public final void sendTaskProgressUpdate(ResultReceiver resultReceiver, int i) {
        C12060fs.A0P(resultReceiver, 0);
        if (i > this.lastProgressUpdate) {
            Bundle bundleA0J = AnonymousClass000.A0J();
            bundleA0J.putInt(PERCENT_COMPLETE, i);
            resultReceiver.send(1, bundleA0J);
            this.lastProgressUpdate = i;
        }
    }

    public /* synthetic */ AnonymousClass143(InterfaceC11790fN interfaceC11790fN, int i, AnonymousClass035 anonymousClass035) {
        if ((i & 1) != 0) {
            C13130i1 c13130i1 = new C13130i1(null);
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            interfaceC11790fN = AbstractC17080q6.A00(TAG, AbstractC32651hE.A02(c13130i1, ExecutorC32081gG.A01), new C17850rZ(21));
        }
        this(interfaceC11790fN);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public AnonymousClass143() {
        this(null, 1, 0 == true ? 1 : 0);
    }
}
