package com.oculus.socialplatform.partyservice.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IPartyServiceDelegate {
    void onStartForeground();

    void onUserInParty(long j, @Nullable String str);

    void onUserNotInParty();
}
