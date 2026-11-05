package com.oculus.panelapp.anytimeui.bar.social;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface PartyBroadcastHandler {
    void loadNewPartyData();

    void removeOldPartyData();
}
