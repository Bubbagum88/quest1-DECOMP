package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import com.oculus.react.ota.QuestJsAutoUpdatePreShutdownTask;

/* renamed from: X.0wE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20180wE extends BroadcastReceiver implements InterfaceC18120s9 {
    public AbstractC20310wR A00 = AbstractC20310wR.A00;
    public String A01;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C20200wG c20200wG;
        String str;
        C12060fs.A0P(context, 0);
        C12060fs.A0P(intent, 1);
        String strA0O = this.A01;
        if (strA0O == null) {
            strA0O = AbstractC10410d4.A0O(context.getPackageName(), "/", getClass().getSimpleName());
            this.A01 = strA0O;
        }
        if (strA0O == null) {
            throw new NullPointerException("Object is null!");
        }
        String action = intent.getAction();
        if (action == null) {
            Log.e("SecureBroadcastReceiver", "action is null for SecureBroadcastReceiver");
            c20200wG = AbstractC20290wP.A00;
            str = "action_null";
        } else {
            AbstractC20190wF abstractC20190wF = (AbstractC20190wF) this;
            C20250wL c20250wL = abstractC20190wF.A01;
            if (c20250wL == null) {
                AbstractC20290wP.A00.A01(intent, strA0O, "receiver_not_found");
                Log.e("SecureBroadcastReceiver", AbstractC10410d4.A0V("Rejected the intent for the receiver because it was not registered: ", action, ":", "SecureBroadcastReceiver"));
                return;
            }
            if (C19570vA.A01().A00(context, intent, abstractC20190wF)) {
                synchronized (this) {
                }
                IntentFilter intentFilter = abstractC20190wF.A00;
                if (intentFilter == null || intentFilter.hasAction(intent.getAction())) {
                    C12060fs.A0T(context, intent);
                    AbstractC20290wP.A00.A00(intent, strA0O);
                    AbstractC20190wF abstractC20190wF2 = c20250wL.A00;
                    if (abstractC20190wF2 instanceof QuestJsAutoUpdatePreShutdownTask.RunTaskReceiver) {
                        if (QuestJsAutoUpdatePreShutdownTask.instance == null) {
                            QuestJsAutoUpdatePreShutdownTask.instance = new QuestJsAutoUpdatePreShutdownTask();
                        }
                        QuestJsAutoUpdatePreShutdownTask questJsAutoUpdatePreShutdownTask = QuestJsAutoUpdatePreShutdownTask.instance;
                        if (questJsAutoUpdatePreShutdownTask == null) {
                            C12060fs.A0a("instance");
                            throw C008403u.createAndThrow();
                        }
                        questJsAutoUpdatePreShutdownTask.onReceiveRunTask(context, intent, this);
                        return;
                    }
                    if (!(abstractC20190wF2 instanceof QuestJsAutoUpdatePreShutdownTask.QueryTaskBeforeShutdownReceiver)) {
                        if (AbstractC220510u.A00()) {
                            AbstractC31551fI.A01(context, false);
                            return;
                        }
                        return;
                    }
                    if (QuestJsAutoUpdatePreShutdownTask.instance == null) {
                        QuestJsAutoUpdatePreShutdownTask.instance = new QuestJsAutoUpdatePreShutdownTask();
                    }
                    QuestJsAutoUpdatePreShutdownTask questJsAutoUpdatePreShutdownTask2 = QuestJsAutoUpdatePreShutdownTask.instance;
                    if (questJsAutoUpdatePreShutdownTask2 == null) {
                        C12060fs.A0a("instance");
                        throw C008403u.createAndThrow();
                    }
                    questJsAutoUpdatePreShutdownTask2.onReceiveQueryTaskBeforeShutdown(context, intent, this);
                    return;
                }
                c20200wG = AbstractC20290wP.A00;
                str = "broadcast_not_processed";
            } else {
                c20200wG = AbstractC20290wP.A00;
                str = "killswitch_check_failed";
            }
        }
        c20200wG.A01(intent, strA0O, str);
    }
}
