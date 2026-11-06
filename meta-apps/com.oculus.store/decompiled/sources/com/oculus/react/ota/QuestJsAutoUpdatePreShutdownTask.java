package com.oculus.react.ota;

import X.AbstractC220410t;
import X.AbstractC220510u;
import X.AnonymousClass001;
import X.AnonymousClass118;
import X.AnonymousClass143;
import X.AnonymousClass145;
import X.AnonymousClass148;
import X.C12060fs;
import X.C14B;
import X.C1WJ;
import X.C220210q;
import X.C222011o;
import X.C2RN;
import X.InterfaceC17170qF;
import X.InterfaceC17670rD;
import android.content.Context;
import android.os.ResultReceiver;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class QuestJsAutoUpdatePreShutdownTask extends AnonymousClass143 {
    public static final String ACTION_RUN_JS_AUTO_UPDATE = "com.oculus.intent.action.RUN_JS_AUTO_UPDATE";
    public static final AnonymousClass148 Companion = new AnonymousClass148();
    public static final String TAG = "QuestJsAutoUpdatePreShutdownTask";
    public static volatile QuestJsAutoUpdatePreShutdownTask instance;

    public final class QueryTaskBeforeShutdownReceiver extends C14B {
        public QueryTaskBeforeShutdownReceiver() {
            super(AnonymousClass143.ACTION_QUERY_TASKS_BEFORE_SHUTDOWN);
        }
    }

    public final class RunTaskReceiver extends C14B {
        public RunTaskReceiver() {
            super(QuestJsAutoUpdatePreShutdownTask.ACTION_RUN_JS_AUTO_UPDATE);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public QuestJsAutoUpdatePreShutdownTask() {
        super(null, 1, 0 == true ? 1 : 0);
    }

    @Override // X.AnonymousClass143
    public String getTaskIntentAction() {
        return ACTION_RUN_JS_AUTO_UPDATE;
    }

    @Override // X.AnonymousClass143
    public String getTaskName() {
        return TAG;
    }

    @Override // X.AnonymousClass143
    public void handleQueryTaskBeforeShutdown(Context context, ResultReceiver resultReceiver, AnonymousClass145 anonymousClass145) {
        C12060fs.A0W(context, resultReceiver, anonymousClass145);
        if (AbstractC220510u.A00()) {
            AnonymousClass145 anonymousClass1452 = AnonymousClass145.A04;
            C220210q c220210q = (C220210q) AnonymousClass001.A0Y(AbstractC220410t.A0o);
            long jCurrentTimeMillis = System.currentTimeMillis();
            long millis = TimeUnit.HOURS.toMillis(((C1WJ) InterfaceC17670rD.A00(AnonymousClass118.A00.A00)).A08("oculus_react_native_ota:max_shutdown_update_interval_hours"));
            long jA08 = jCurrentTimeMillis - ((C222011o) InterfaceC17670rD.A00(c220210q.A00)).A00.A02.A08("download_end_time", 0L);
            if (anonymousClass145 != anonymousClass1452 || jA08 >= millis) {
                replyToQueryTaskBeforeShutdown(context, anonymousClass145, resultReceiver);
            }
        }
    }

    @Override // X.AnonymousClass143
    public Object handleRunTask(Context context, ResultReceiver resultReceiver, AnonymousClass145 anonymousClass145, boolean z, InterfaceC17170qF<? super C2RN> interfaceC17170qF) throws Throwable {
        if (AbstractC220510u.A00()) {
            ((C220210q) AnonymousClass001.A0Y(AbstractC220410t.A0o)).A00(false);
            replyToRunJob(resultReceiver, true);
        } else {
            replyToRunJob(resultReceiver, false);
        }
        return C2RN.A00;
    }

    @Override // X.AnonymousClass143
    public void handleRunTaskCancel(Context context, AnonymousClass145 anonymousClass145) {
    }
}
