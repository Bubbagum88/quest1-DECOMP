package com.oculus.panelapp.people.model;

import com.oculus.horizoncontent.social.FBSocialUser;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.List;
import java.util.Set;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\"\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0007\b\u0016\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0016J\u0012\u0010$\u001a\u00020\u00102\b\u0010%\u001a\u0004\u0018\u00010\u0004H\u0016J\u0010\u0010&\u001a\u00020'2\b\u0010(\u001a\u0004\u0018\u00010\u0004J\u0014\u0010)\u001a\u00020'2\f\u0010*\u001a\b\u0012\u0004\u0012\u00020\u00040\nJ\u000e\u0010+\u001a\u00020'2\u0006\u0010\u000f\u001a\u00020\u0010J\u0018\u0010,\u001a\u00020'2\u0010\u0010-\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\nR\u001c\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0084\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\bR$\u0010\t\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\nX\u0084\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u0014\u0010\u000f\u001a\u00020\u00108VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R\u0016\u0010\u0013\u001a\u0004\u0018\u00010\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0006R\u0018\u0010\u0015\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0016\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010\u00178VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0019\u0010\u001aR\u0014\u0010\u001b\u001a\u00020\u0010X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0012R\u000e\u0010\u001c\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u001e\u0010\u001d\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u001e\u0018\u00010\u00178VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010\u001a¨\u0006."}, d2 = {"Lcom/oculus/panelapp/people/model/FBViewerSocialParty;", "Lcom/oculus/panelapp/people/model/IViewerSocialParty;", "()V", "currentPartyId", "", "getCurrentPartyId", "()Ljava/lang/String;", "setCurrentPartyId", "(Ljava/lang/String;)V", "currentPartyInvitedUserIdSet", "", "getCurrentPartyInvitedUserIdSet", "()Ljava/util/Set;", "setCurrentPartyInvitedUserIdSet", "(Ljava/util/Set;)V", "hasLinkSharing", "", "getHasLinkSharing", "()Z", "id", "getId", "invitedPartyIds", "invitedPartyList", "", "Lcom/oculus/panelapp/people/model/InvitedParty;", "getInvitedPartyList", "()Ljava/util/List;", "isFull", "linkSharking", "previousPartyList", "Lcom/oculus/panelapp/people/model/PreviousParty;", "getPreviousPartyList", "getUserPartyMembership", "Lcom/oculus/horizoncontent/social/SocialParty$PartyMembership;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isViewerInvitedToParty", "partyID", "setCurrentPartyID", "", "currentPartyID", "setCurrentPartyInvitedUserIDs", "value", "setHasLinkSharing", "setInvitedPartyIDs", "invitedPartyIDs", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class FBViewerSocialParty implements IViewerSocialParty {

    @Nullable
    public String currentPartyId;

    @Nullable
    public Set<String> currentPartyInvitedUserIdSet;

    @Nullable
    public Set<String> invitedPartyIds;
    public final boolean isFull;
    public boolean linkSharking;

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @NotNull
    public SocialParty.PartyMembership getUserPartyMembership(@NotNull SocialUser user) {
        Set<String> set;
        C2PO.A0K(user, 0);
        String str = this.currentPartyId;
        return (str == null || !str.equalsIgnoreCase(user.mCurrentPartyID)) ? ((user instanceof FBSocialUser) && (set = this.currentPartyInvitedUserIdSet) != null && set.contains(((FBSocialUser) user).mVrPersonaID)) ? SocialParty.PartyMembership.INVITED : SocialParty.PartyMembership.NONE : SocialParty.PartyMembership.MEMBER;
    }

    public final void setCurrentPartyInvitedUserIDs(@NotNull Set<String> value) {
        C2PO.A0K(value, 0);
        this.currentPartyInvitedUserIdSet = value;
    }

    @Nullable
    public final String getCurrentPartyId() {
        return this.currentPartyId;
    }

    @Nullable
    public final Set<String> getCurrentPartyInvitedUserIdSet() {
        return this.currentPartyInvitedUserIdSet;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    /* renamed from: getHasLinkSharing, reason: from getter */
    public boolean getLinkSharking() {
        return this.linkSharking;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public String getId() {
        return this.currentPartyId;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public List<InvitedParty> getInvitedPartyList() {
        throw C1Gd.A0t("This API is not supported for FBViewerSocialParty type");
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    @Nullable
    public List<PreviousParty> getPreviousPartyList() {
        throw C1Gd.A0t("This API is not supported for OCViewerSocialParty type");
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    /* renamed from: isFull, reason: from getter */
    public boolean getIsFull() {
        return this.isFull;
    }

    @Override // com.oculus.panelapp.people.model.IViewerSocialParty
    public boolean isViewerInvitedToParty(@Nullable String partyID) {
        Set<String> set = this.invitedPartyIds;
        return set != null && set.contains(partyID);
    }

    public final void setCurrentPartyID(@Nullable String currentPartyID) {
        this.currentPartyId = currentPartyID;
    }

    public final void setCurrentPartyId(@Nullable String str) {
        this.currentPartyId = str;
    }

    public final void setCurrentPartyInvitedUserIdSet(@Nullable Set<String> set) {
        this.currentPartyInvitedUserIdSet = set;
    }

    public final void setHasLinkSharing(boolean hasLinkSharing) {
        this.linkSharking = hasLinkSharing;
    }

    public final void setInvitedPartyIDs(@Nullable Set<String> invitedPartyIDs) {
        this.invitedPartyIds = invitedPartyIDs;
    }
}
