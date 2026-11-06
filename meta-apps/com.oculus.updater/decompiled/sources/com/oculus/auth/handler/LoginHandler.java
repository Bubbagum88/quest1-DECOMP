package com.oculus.auth.handler;

import bolts.Task;

/* loaded from: classes.dex */
public interface LoginHandler {
    Task<Void> afterLoginAsync();
}
