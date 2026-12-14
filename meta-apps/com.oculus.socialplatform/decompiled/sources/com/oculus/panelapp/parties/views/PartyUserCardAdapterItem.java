package com.oculus.panelapp.parties.views;

import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialGroupLaunchResponse;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0016\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001f\u001a\u00020 H\u0002J\u0013\u0010!\u001a\u00020\u00102\b\u0010\"\u001a\u0004\u0018\u00010#H\u0096\u0002J\b\u0010$\u001a\u00020%H\u0016J\b\u0010&\u001a\u00020\fH\u0016R\u0013\u0010\u0007\u001a\u0004\u0018\u00010\b8F¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u000f\u001a\u00020\u00108F¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0013\u0010\u0018\u001a\u0004\u0018\u00010\u00198F¢\u0006\u0006\u001a\u0004\b\u001a\u0010\u001bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001d¨\u0006'"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyUserCardAdapterItem;", "Lcom/oculus/panelapp/parties/views/PartyAdapterItem;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "party", "Lcom/oculus/horizoncontent/social/SocialParty;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/horizoncontent/social/SocialParty;)V", "groupLaunchResponse", "Lcom/oculus/horizoncontent/social/SocialGroupLaunchResponse;", "getGroupLaunchResponse", "()Lcom/oculus/horizoncontent/social/SocialGroupLaunchResponse;", "id", "", "getId", "()Ljava/lang/String;", "isLeader", "", "()Z", "itemViewType", "Lcom/oculus/panelapp/parties/views/PartyAdapterItemType;", "getItemViewType", "()Lcom/oculus/panelapp/parties/views/PartyAdapterItemType;", "getParty", "()Lcom/oculus/horizoncontent/social/SocialParty;", "partyMembership", "Lcom/oculus/horizoncontent/social/SocialParty$PartyMembership;", "getPartyMembership", "()Lcom/oculus/horizoncontent/social/SocialParty$PartyMembership;", "getUser", "()Lcom/oculus/horizoncontent/social/SocialUser;", "areLeadersEqual", "o", "Lcom/oculus/panelapp/parties/views/PartyLeaderCardAdapterItem;", "equals", "other", "", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class PartyUserCardAdapterItem implements PartyAdapterItem {

    @Nullable
    public final SocialParty party;

    @NotNull
    public final SocialUser user;

    public PartyUserCardAdapterItem(@NotNull SocialUser socialUser, @Nullable SocialParty socialParty) {
        C2PO.A0K(socialUser, 1);
        this.user = socialUser;
        this.party = socialParty;
    }

    private final boolean areLeadersEqual(PartyLeaderCardAdapterItem o) {
        PartyLeaderCardAdapterItem partyLeaderCardAdapterItem = (PartyLeaderCardAdapterItem) this;
        return C2PO.A0Y(partyLeaderCardAdapterItem.homeInstanceId, o.homeInstanceId) && C2PO.A0Y(partyLeaderCardAdapterItem.imageUri, o.imageUri) && AnonymousClass001.A1S(partyLeaderCardAdapterItem.rosterCount, o.rosterCount);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002c, code lost:
    
        if (kotlin.C2PO.A0Y(r4.party, r2.party) == false) goto L14;
     */
    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean equals(@org.jetbrains.annotations.Nullable java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L3d
            r1 = 0
            if (r5 == 0) goto L40
            boolean r0 = kotlin.C2PO.A0W(r4, r5)
            if (r0 == 0) goto L40
            r2 = r5
            com.oculus.panelapp.parties.views.PartyUserCardAdapterItem r2 = (com.oculus.panelapp.parties.views.PartyUserCardAdapterItem) r2
            com.oculus.horizoncontent.social.SocialUser r1 = r4.user
            com.oculus.horizoncontent.social.SocialUser r0 = r2.user
            boolean r0 = kotlin.C2PO.A0Y(r1, r0)
            if (r0 == 0) goto L2e
            com.oculus.horizoncontent.social.SocialParty$PartyMembership r1 = r4.getPartyMembership()
            com.oculus.horizoncontent.social.SocialParty$PartyMembership r0 = r2.getPartyMembership()
            if (r1 != r0) goto L2e
            com.oculus.horizoncontent.social.SocialParty r1 = r4.party
            com.oculus.horizoncontent.social.SocialParty r0 = r2.party
            boolean r0 = kotlin.C2PO.A0Y(r1, r0)
            r1 = 1
            if (r0 != 0) goto L2f
        L2e:
            r1 = 0
        L2f:
            boolean r0 = r4 instanceof com.oculus.panelapp.parties.views.PartyLeaderCardAdapterItem
            if (r0 == 0) goto L40
            com.oculus.panelapp.parties.views.PartyLeaderCardAdapterItem r5 = (com.oculus.panelapp.parties.views.PartyLeaderCardAdapterItem) r5
            if (r1 == 0) goto L3e
            boolean r0 = r4.areLeadersEqual(r5)
            if (r0 == 0) goto L3e
        L3d:
            return r3
        L3e:
            r3 = 0
            return r3
        L40:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartyUserCardAdapterItem.equals(java.lang.Object):boolean");
    }

    @Nullable
    public final SocialGroupLaunchResponse getGroupLaunchResponse() {
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination;
        SocialParty socialParty = this.party;
        if (socialParty == null || (socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination) == null) {
            return null;
        }
        return socialGroupLaunchAppDestination.getUserResponse(getId());
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    @NotNull
    public String getId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    @NotNull
    public PartyAdapterItemType getItemViewType() {
        return PartyAdapterItemType.USER_CARD;
    }

    @Nullable
    public final SocialParty getParty() {
        return this.party;
    }

    @Nullable
    public final SocialParty.PartyMembership getPartyMembership() {
        SocialParty socialParty = this.party;
        if (socialParty != null) {
            return socialParty.getUserPartyMembership(this.user.getDisplayProfileID());
        }
        return null;
    }

    @NotNull
    public final SocialUser getUser() {
        return this.user;
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    public int hashCode() {
        return this.user.hashCode();
    }

    public final boolean isLeader() {
        SocialUser socialUser;
        SocialParty socialParty = this.party;
        return C2PO.A0Y((socialParty == null || (socialUser = socialParty.mPartyLeader) == null) ? null : socialUser.getDisplayProfileID(), this.user.getDisplayProfileID());
    }

    @NotNull
    public String toString() {
        Object obj;
        StringBuilder A0j = AnonymousClass001.A0j("PartyUserCardAdapterItem{mUser=");
        A0j.append(this.user);
        A0j.append(", mPartyMembership=");
        SocialParty socialParty = this.party;
        if (socialParty == null || (obj = socialParty.getUserPartyMembership(this.user.getDisplayProfileID())) == null) {
            obj = "null";
        }
        A0j.append(obj);
        return AnonymousClass001.A0c(A0j);
    }
}
