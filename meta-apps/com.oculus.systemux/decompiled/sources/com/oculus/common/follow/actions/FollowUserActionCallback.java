package com.oculus.common.follow.actions;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FollowUserActionCallback {
    void onError(String str);

    void onSuccess();
}
