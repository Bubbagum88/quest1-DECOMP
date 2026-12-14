package com.oculus.panelapp.messengercall.interfaces;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ICallActions {

    public enum PickLocationButtonSource {
        TRAVEL_BAR_CHANGE_APP_BUTTON
    }

    void pickLocation(PickLocationButtonSource pickLocationButtonSource);
}
