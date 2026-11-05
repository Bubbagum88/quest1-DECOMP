package com.oculus.common.sharing.graphql.action;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SharingActionCallback {
    void onError(Throwable th);

    void onSuccess();
}
