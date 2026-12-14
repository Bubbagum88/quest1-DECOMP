package com.facebook.secure.trustedapp;

import android.os.Binder;
import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BinderIdentity {
    private final int pid;
    private final int uid;

    private BinderIdentity(int uid, int pid) {
        this.uid = uid;
        this.pid = pid;
    }

    public static BinderIdentity get() {
        if (Binder.getCallingPid() == Process.myPid()) {
            throw new SecurityException("This method must be called on behalf of an IPC transaction from binder thread.");
        }
        if (Build.VERSION.SDK_INT >= 29) {
            return new BinderIdentity(Binder.getCallingUidOrThrow(), Binder.getCallingPid());
        }
        return new BinderIdentity(Binder.getCallingUid(), Binder.getCallingPid());
    }

    public static BinderIdentity getAllowingSameProcess() {
        return new BinderIdentity(Binder.getCallingUid(), Binder.getCallingPid());
    }

    int getUid() {
        return this.uid;
    }

    int getPid() {
        return this.pid;
    }
}
