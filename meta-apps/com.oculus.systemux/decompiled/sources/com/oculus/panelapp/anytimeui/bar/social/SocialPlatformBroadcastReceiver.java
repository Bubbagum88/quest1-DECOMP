package com.oculus.panelapp.anytimeui.bar.social;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.tablet.utils.PartiesBroadcastActions;
import io.reactivex.annotations.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialPlatformBroadcastReceiver extends BroadcastReceiver {

    @Nullable
    private PartyBroadcastHandler mPartyBroadcastHandler;

    public void registerObserver(PartyBroadcastHandler partyBroadcastHandler) {
        this.mPartyBroadcastHandler = partyBroadcastHandler;
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        PartyBroadcastHandler partyBroadcastHandler;
        String action = intent.getAction();
        if (PartiesBroadcastActions.ACTION_REMOVE_PARTY_OPTIMISTICALLY.equals(action)) {
            PartyBroadcastHandler partyBroadcastHandler2 = this.mPartyBroadcastHandler;
            if (partyBroadcastHandler2 != null) {
                partyBroadcastHandler2.removeOldPartyData();
                return;
            }
            return;
        }
        if ((PartiesBroadcastActions.ACTION_PARTY_CREATED.equals(action) || PartiesBroadcastActions.ACTION_PARTY_JOINED.equals(action)) && (partyBroadcastHandler = this.mPartyBroadcastHandler) != null) {
            partyBroadcastHandler.loadNewPartyData();
        }
    }
}
