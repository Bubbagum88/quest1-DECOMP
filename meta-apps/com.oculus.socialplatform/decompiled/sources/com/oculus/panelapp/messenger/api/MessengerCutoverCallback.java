package com.oculus.panelapp.messenger.api;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.ThreadKey;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerCutoverCallback {
    void onError(ThreadKey threadKey, String str);

    void onSuccess(ThreadKey threadKey);
}
