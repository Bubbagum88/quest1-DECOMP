package com.facebook.messenger.sync.taskexecutormanager;

import X.C03381Ul;
import com.facebook.msys.mcs.SyncHandler;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class TaskExecutorManagerRegistererImpl {
    public static native void nativeRegisterTaskExecutorManager(SyncHandler syncHandler);

    static {
        synchronized (C03381Ul.class) {
            if (!C03381Ul.A00) {
                SoLoader.loadLibrary("messengersynctaskexecutormanagerjni");
                C03381Ul.A00 = true;
            }
        }
    }
}
