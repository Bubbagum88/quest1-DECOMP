package com.oculus.panelapp.people.model;

import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0012\u0010\u001e\u001a\u00020\u00042\b\u0010\u001f\u001a\u0004\u0018\u00010\bH\u0016J\u0010\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\rJ\u0016\u0010#\u001a\u00020!2\u000e\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\fR\u0014\u0010\u0003\u001a\u00020\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0016\u0010\u0007\u001a\u0004\u0018\u00010\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0016\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u000e\u001a\n\u0012\u0004\u0012\u00020\u000f\u0018\u00010\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0006R\"\u0010\u0014\u001a\u0004\u0018\u00010\r2\b\u0010\u0013\u001a\u0004\u0018\u00010\r@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u001c\u0010\u0017\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0019\u0010\u0011¨\u0006$"}, d2 = {"Lcom/oculus/panelapp/people/model/OCViewerSocialParty;", "Lcom/oculus/panelapp/people/model/IViewerSocialParty;", "()V", "hasLinkSharing", "", "getHasLinkSharing", "()Z", "id", "", "getId", "()Ljava/lang/String;", "invitedParties", "", "Lcom/oculus/horizoncontent/social/SocialParty;", "invitedPartyList", "Lcom/oculus/panelapp/people/model/InvitedParty;", "getInvitedPartyList", "()Ljava/util/List;", "isFull", "<set-?>", "party", "getParty", "()Lcom/oculus/horizoncontent/social/SocialParty;", "previousPartyList", "Lcom/oculus/panelapp/people/model/PreviousParty;", "getPreviousPartyList", "getUserPartyMembership", "Lcom/oculus/horizoncontent/social/SocialParty$PartyMembership;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isViewerInvitedToParty", "partyID", "setCurrentParty", "", "currentParty", "setInvitedParties", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCViewerSocialParty implements IViewerSocialParty {

    @Nullable
    public List<SocialParty> invitedParties;

    @Nullable
    public SocialParty party;

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    /* renamed from: getHasLinkSharing */
    public boolean getLinkSharking() {
        return false;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @NotNull
    public SocialParty.PartyMembership getUserPartyMembership(@NotNull SocialUser user) {
        SocialParty.PartyMembership userPartyMembership;
        C2PO.A0K(user, 0);
        SocialParty socialParty = this.party;
        return (socialParty == null || (userPartyMembership = socialParty.getUserPartyMembership(user.getDisplayProfileID())) == null) ? SocialParty.PartyMembership.NONE : userPartyMembership;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public String getId() {
        SocialParty socialParty = this.party;
        if (socialParty != null) {
            return socialParty.mID;
        }
        return null;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public List<InvitedParty> getInvitedPartyList() {
        throw C1Gd.A0t("This API is not supported for OCViewerSocialParty type");
    }

    @Nullable
    public final SocialParty getParty() {
        return this.party;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public List<PreviousParty> getPreviousPartyList() {
        throw C1Gd.A0t("This API is not supported for OCViewerSocialParty type");
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    /* renamed from: isFull */
    public boolean getIsFull() {
        SocialParty socialParty = this.party;
        if (socialParty != null) {
            return socialParty.isFull();
        }
        return false;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    public boolean isViewerInvitedToParty(@Nullable String partyID) {
        List<SocialParty> list = this.invitedParties;
        if (list != null && (!(list instanceof Collection) || !list.isEmpty())) {
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                String str = ((SocialParty) it.next()).mID;
                if (str == null) {
                    if (partyID == null) {
                        return true;
                    }
                } else if (str.equalsIgnoreCase(partyID)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final void setCurrentParty(@Nullable SocialParty currentParty) {
        this.party = currentParty;
    }

    public final void setInvitedParties(@Nullable List<SocialParty> invitedParties) {
        this.invitedParties = invitedParties;
    }
}
