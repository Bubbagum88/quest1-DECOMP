package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadParticipantTextInputAdapterItem implements DraftThreadParticipantListAdapterItem {
    @Override // com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapterItem
    public boolean equals(DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem) {
        return draftThreadParticipantListAdapterItem != null && getClass() == draftThreadParticipantListAdapterItem.getClass() && super.equals((Object) draftThreadParticipantListAdapterItem) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getItemViewType(), draftThreadParticipantListAdapterItem.getItemViewType()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Long.valueOf(getID()), Long.valueOf(draftThreadParticipantListAdapterItem.getID()));
    }

    @Override // com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapterItem
    public long getID() {
        return 381508375;
    }

    @Override // com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapterItem
    public DraftThreadParticipantListAdapterItemType getItemViewType() {
        return DraftThreadParticipantListAdapterItemType.TEXT_ENTRY;
    }
}
