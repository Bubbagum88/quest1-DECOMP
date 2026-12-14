package com.oculus.auth.handler;

import bolts.Task;

/* loaded from: classes2.dex */
public interface LoginHandler {
    Task<Void> afterLoginAsync();
}
