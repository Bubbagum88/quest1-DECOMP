package com.oculus.panelapp.people.model;

import androidx.annotation.RequiresApi;
import com.google.common.collect.ImmutableList;
import com.oculus.horizoncontent.social.BlendedSocialUser;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0012\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0017J\u0014\u0010\u0015\u001a\u00020\u00162\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004J\u0014\u0010\u0017\u001a\u00020\u00162\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\u0004R\u0016\u0010\u0003\u001a\n\u0012\u0004\u0012\u00020\u0005\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0005\u0018\u00010\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0016\u0010\t\u001a\n\u0012\u0004\u0012\u00020\n\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\n\u0018\u00010\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\b¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/model/BlendedViewerSocialParty;", "Lcom/oculus/panelapp/people/model/FBViewerSocialParty;", "()V", "invitedParties", "", "Lcom/oculus/panelapp/people/model/InvitedParty;", "invitedPartyList", "getInvitedPartyList", "()Ljava/util/List;", "prevParties", "Lcom/oculus/panelapp/people/model/PreviousParty;", "previousPartyList", "getPreviousPartyList", "getUserPartyMembership", "Lcom/oculus/horizoncontent/social/SocialParty$PartyMembership;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isViewerInvitedToParty", "", "partyID", "", "setInvitedPartyList", "", "setPreviousPartyList", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BlendedViewerSocialParty extends FBViewerSocialParty {

    @Nullable
    public List<InvitedParty> invitedParties;

    @Nullable
    public List<PreviousParty> prevParties;

    @Override // com.oculus.panelapp.people.model.FBViewerSocialParty, com.oculus.panelapp.people.model.IViewerSocialParty
    @NotNull
    public SocialParty.PartyMembership getUserPartyMembership(@NotNull SocialUser user) {
        Set<String> set;
        Set<String> set2;
        C2PO.A0K(user, 0);
        String str = this.currentPartyId;
        return (str == null || !str.equalsIgnoreCase(user.mCurrentPartyID)) ? (!((user instanceof BlendedSocialUser) && (set2 = this.currentPartyInvitedUserIdSet) != null && set2.contains(((BlendedSocialUser) user).mOCVrPersonaID)) && ((set = this.currentPartyInvitedUserIdSet) == null || !set.contains(user.getDisplayProfileID()))) ? SocialParty.PartyMembership.NONE : SocialParty.PartyMembership.INVITED : SocialParty.PartyMembership.MEMBER;
    }

    public final void setInvitedPartyList(@NotNull List<InvitedParty> invitedPartyList) {
        C2PO.A0K(invitedPartyList, 0);
        this.invitedParties = ImmutableList.A0A(invitedPartyList);
    }

    public final void setPreviousPartyList(@NotNull List<PreviousParty> previousPartyList) {
        C2PO.A0K(previousPartyList, 0);
        this.prevParties = Collections.unmodifiableList(previousPartyList);
    }

    @Override // com.oculus.panelapp.people.model.FBViewerSocialParty, com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public List<InvitedParty> getInvitedPartyList() {
        return this.invitedParties;
    }

    @Override // com.oculus.panelapp.people.model.FBViewerSocialParty, com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public List<PreviousParty> getPreviousPartyList() {
        return this.prevParties;
    }

    @Override // com.oculus.panelapp.people.model.FBViewerSocialParty, com.oculus.panelapp.people.model.IViewerSocialParty
    @RequiresApi(24)
    public boolean isViewerInvitedToParty(@Nullable String partyID) {
        List<InvitedParty> list = this.invitedParties;
        if (list != null && (!(list instanceof Collection) || !list.isEmpty())) {
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                if (C2PO.A0Y(((InvitedParty) it.next()).getPartyID(), partyID)) {
                    return true;
                }
            }
        }
        return false;
    }
}
