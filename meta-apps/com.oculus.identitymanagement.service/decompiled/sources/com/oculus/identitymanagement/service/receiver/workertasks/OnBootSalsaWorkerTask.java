package com.oculus.identitymanagement.service.receiver.workertasks;

import android.content.Context;
import com.oculus.identitymanagement.service.workers.IdentityManagementServiceWorkManager;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class OnBootSalsaWorkerTask extends OnBootServiceReceiverWorkerTask {
    private static final Set<String> SALSA_ACTION_FILTERS = new HashSet(Arrays.asList("com.oculus.identitymanagement.common.salsa.SALSA_TEST"));

    public OnBootSalsaWorkerTask(final Context context) {
        this.mName = "salsa";
        this.mIsDebouncedTask = true;
        this.mDebounceTimeout = 2000;
        this.mTask = new Runnable() { // from class: com.oculus.identitymanagement.service.receiver.workertasks.-$$Lambda$OnBootSalsaWorkerTask$HRVECI67vq7GgRKETaFHyEQkUf8
            @Override // java.lang.Runnable
            public final void run() {
                IdentityManagementServiceWorkManager.setupSalsaWork(context);
            }
        };
    }

    @Override // com.oculus.identitymanagement.service.receiver.workertasks.OnBootServiceReceiverWorkerTask
    public final boolean shouldTriggerWorkerTask(String str) {
        return SALSA_ACTION_FILTERS.contains(str);
    }
}
