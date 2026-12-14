package com.oculus.messengervr.interfaces;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerNetworkCallback {
    void onArmadilloConnectionSuccess();

    void onError(String str);
}
