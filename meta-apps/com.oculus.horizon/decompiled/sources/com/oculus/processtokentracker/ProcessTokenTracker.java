package com.oculus.processtokentracker;

import android.app.Application;
import android.os.IBinder;
import androidx.annotation.VisibleForTesting;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C06060l4;
import kotlin.C08540qd;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ProcessTokenTracker {
    public static volatile ProcessTokenTracker _UL__ULSEP_com_oculus_processtokentracker_ProcessTokenTracker_ULSEP_INSTANCE;
    public final Map<String, Map<Integer, ProcessDeathRecipient>> mTokenRegistry = Collections.synchronizedMap(new C06060l4());
    public final Set<ProcessListener> mProcessListeners = AnonymousClass001.A03();

    @VisibleForTesting
    public class ProcessDeathRecipient implements IBinder.DeathRecipient {
        public final String packageName;
        public final int processId;
        public final /* synthetic */ ProcessTokenTracker this$0;
        public final IBinder token;

        public ProcessDeathRecipient(IBinder iBinder, ProcessTokenTracker processTokenTracker, String str, int i) {
            this.this$0 = processTokenTracker;
            this.packageName = str;
            this.processId = i;
            this.token = iBinder;
        }

        @Override // android.os.IBinder.DeathRecipient
        public final void binderDied() {
            ProcessTokenTracker.A00(this.this$0, this.packageName, this.processId);
            Iterator<ProcessListener> it = this.this$0.mProcessListeners.iterator();
            while (it.hasNext()) {
                it.next().onDeath(this.packageName, this.processId);
            }
        }
    }

    public interface ProcessListener {
        void onDeath(String str, int i);

        void onRegister(String str, int i);
    }

    public static void A00(ProcessTokenTracker processTokenTracker, String str, int i) {
        Map mapA0w = C08540qd.A0w(str, processTokenTracker.mTokenRegistry);
        if (mapA0w != null) {
            Integer numValueOf = Integer.valueOf(i);
            ProcessDeathRecipient processDeathRecipient = (ProcessDeathRecipient) mapA0w.get(numValueOf);
            if (processDeathRecipient != null) {
                mapA0w.remove(numValueOf);
                processDeathRecipient.token.unlinkToDeath(processDeathRecipient, 0);
                if (mapA0w.size() == 0) {
                    processTokenTracker.mTokenRegistry.remove(str);
                }
            }
        }
    }

    @Inject
    public ProcessTokenTracker() {
    }
}
