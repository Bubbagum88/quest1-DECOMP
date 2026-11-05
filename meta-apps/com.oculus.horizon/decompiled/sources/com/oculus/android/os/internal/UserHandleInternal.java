package com.oculus.android.os.internal;

import android.os.UserHandle;
import com.facebook.infer.annotation.SuppressLint;

/* loaded from: classes2.dex */
public class UserHandleInternal {
    @SuppressLint({"InstanceMethodCanBeStatic"})
    public static final int A00(int i) {
        return UserHandle.getAppId(i);
    }
}
