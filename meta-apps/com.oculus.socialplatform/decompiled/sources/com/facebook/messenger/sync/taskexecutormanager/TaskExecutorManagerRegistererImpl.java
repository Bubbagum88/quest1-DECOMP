package com.facebook.messenger.sync.taskexecutormanager;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mcs.SyncHandler;
import kotlin.C070316u;
import kotlin.C1fe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TaskExecutorManagerRegistererImpl {
    public static native void nativeRegisterTaskExecutorManager(SyncHandler syncHandler);

    static {
        synchronized (C1fe.class) {
            if (!C1fe.A00) {
                C070316u.A08("messengersynctaskexecutormanagerjni");
                C1fe.A00 = true;
            }
        }
    }
}
