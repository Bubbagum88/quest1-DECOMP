package com.oculus.common.socialactions.actions;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ISocialActionCallback {
    void onError(String str);

    void onSuccess(OculusUser oculusUser);
}
