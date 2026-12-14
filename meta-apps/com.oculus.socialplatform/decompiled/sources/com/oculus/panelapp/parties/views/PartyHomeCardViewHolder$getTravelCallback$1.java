package com.oculus.panelapp.parties.views;

import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.presence.travel.ITravelCallback;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0019\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\b\u0010\u0006\u001a\u00020\u0003H\u0016¨\u0006\u0007"}, d2 = {"com/oculus/panelapp/parties/views/PartyHomeCardViewHolder$getTravelCallback$1", "Lcom/oculus/presence/travel/ITravelCallback$Stub;", "onFailure", "", "errorMessage", "", "onSuccess", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyHomeCardViewHolder$getTravelCallback$1 extends ITravelCallback.Stub {
    public final /* synthetic */ ActionId $actionId;
    public final /* synthetic */ ClickEventButtonId $clickEventButtonId;
    public final /* synthetic */ PartyHomeCardViewHolder this$0;

    public PartyHomeCardViewHolder$getTravelCallback$1(PartyHomeCardViewHolder partyHomeCardViewHolder, ActionId actionId, ClickEventButtonId clickEventButtonId) {
        this.this$0 = partyHomeCardViewHolder;
        this.$actionId = actionId;
        this.$clickEventButtonId = clickEventButtonId;
    }

    @Override // com.oculus.presence.travel.ITravelCallback
    public void onFailure(@NotNull String errorMessage) {
        this.this$0.viewModel.setProcessingTravelRequest(false);
        this.this$0.panelApp.getLogger().logActionFailure(this.$actionId, this.$clickEventButtonId, SurfaceType.PARTY_HOME_CARD, "Travel request failed to create launch intent.");
    }

    @Override // com.oculus.presence.travel.ITravelCallback
    public void onSuccess() {
        this.this$0.viewModel.setProcessingTravelRequest(false);
        this.this$0.panelApp.getLogger().logActionSuccess(this.$actionId, this.$clickEventButtonId, SurfaceType.PARTY_HOME_CARD);
    }
}
