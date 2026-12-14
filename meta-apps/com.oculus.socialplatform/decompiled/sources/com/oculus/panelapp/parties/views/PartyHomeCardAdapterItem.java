package com.oculus.panelapp.parties.views;

import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse;
import java.util.Arrays;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0000\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0013\u0010\"\u001a\u00020\u00052\b\u0010#\u001a\u0004\u0018\u00010$H\u0096\u0002J\b\u0010%\u001a\u00020\u001eH\u0016R\u0013\u0010\t\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0010\u0010\f\u001a\u0004\u0018\u00010\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u0013\u0010\u000e\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000bR\u0016\u0010\u0010\u001a\u0004\u0018\u00010\u0007X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000bR\u0015\u0010\u0012\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010\u0014\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0004\u0010\u0015R\u0014\u0010\u0016\u001a\u00020\u0017X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0013\u0010\u001a\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u000bR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u000bR\u0015\u0010\u001d\u001a\u0004\u0018\u00010\u001e¢\u0006\n\n\u0002\u0010!\u001a\u0004\b\u001f\u0010 ¨\u0006&"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyHomeCardAdapterItem;", "Lcom/oculus/panelapp/parties/views/PartyAdapterItem;", "homeResponse", "Lcom/oculus/graphql/oculus/parties/FetchPartyLeaderHomeInstanceResponse;", "isViewerLeader", "", "partyId", "", "(Lcom/oculus/graphql/oculus/parties/FetchPartyLeaderHomeInstanceResponse;ZLjava/lang/String;)V", "homeId", "getHomeId", "()Ljava/lang/String;", "homeInstance", "Lcom/oculus/graphql/oculus/parties/FetchPartyLeaderHomeInstanceResponse$Me$CurrentParty$AnchoredHomeInstanceV2;", "iconUri", "getIconUri", "id", "getId", "isOpen", "()Ljava/lang/Boolean;", "Ljava/lang/Boolean;", "()Z", "itemViewType", "Lcom/oculus/panelapp/parties/views/PartyAdapterItemType;", "getItemViewType", "()Lcom/oculus/panelapp/parties/views/PartyAdapterItemType;", "ownerName", "getOwnerName", "getPartyId", "rosterCount", "", "getRosterCount", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "equals", "other", "", "hashCode", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyHomeCardAdapterItem implements PartyAdapterItem {

    @Nullable
    public final String homeId;

    @Nullable
    public final FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2 homeInstance;

    @Nullable
    public final String iconUri;

    @Nullable
    public final String id;

    @Nullable
    public final Boolean isOpen;
    public final boolean isViewerLeader;

    @NotNull
    public final PartyAdapterItemType itemViewType;

    @Nullable
    public final String ownerName;

    @NotNull
    public final String partyId;

    @Nullable
    public final Integer rosterCount;

    public PartyHomeCardAdapterItem(@NotNull FetchPartyLeaderHomeInstanceResponse fetchPartyLeaderHomeInstanceResponse, boolean z, @NotNull String str) {
        FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.RosterForDeeplinkTarget rosterForDeeplinkTarget;
        FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.IconImageForDeeplinkTarget iconImageForDeeplinkTarget;
        FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner owner;
        FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2.Owner.InlineUser asInlineUser;
        FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty currentParty;
        C2PO.A0M(fetchPartyLeaderHomeInstanceResponse, 1, str);
        this.isViewerLeader = z;
        this.partyId = str;
        FetchPartyLeaderHomeInstanceResponse.Me me = fetchPartyLeaderHomeInstanceResponse.getMe();
        FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty.AnchoredHomeInstanceV2 anchoredHomeInstanceV2 = (me == null || (currentParty = me.getCurrentParty()) == null) ? null : currentParty.getAnchoredHomeInstanceV2();
        this.homeInstance = anchoredHomeInstanceV2;
        this.ownerName = (anchoredHomeInstanceV2 == null || (owner = anchoredHomeInstanceV2.getOwner()) == null || (asInlineUser = owner.asInlineUser()) == null) ? null : asInlineUser.getAlias();
        this.homeId = anchoredHomeInstanceV2 != null ? anchoredHomeInstanceV2.getId() : null;
        this.iconUri = (anchoredHomeInstanceV2 == null || (iconImageForDeeplinkTarget = anchoredHomeInstanceV2.getIconImageForDeeplinkTarget()) == null) ? null : iconImageForDeeplinkTarget.getUri();
        this.isOpen = anchoredHomeInstanceV2 != null ? Boolean.valueOf(anchoredHomeInstanceV2.getIsOpen()) : null;
        this.rosterCount = (anchoredHomeInstanceV2 == null || (rosterForDeeplinkTarget = anchoredHomeInstanceV2.getRosterForDeeplinkTarget()) == null) ? null : Integer.valueOf(rosterForDeeplinkTarget.getCount());
        this.itemViewType = PartyAdapterItemType.HOME_CARD;
        this.id = anchoredHomeInstanceV2 != null ? anchoredHomeInstanceV2.getId() : null;
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    public boolean equals(@Nullable Object other) {
        if (other == null || !(other instanceof PartyHomeCardAdapterItem)) {
            return false;
        }
        String str = this.homeId;
        PartyHomeCardAdapterItem partyHomeCardAdapterItem = (PartyHomeCardAdapterItem) other;
        String str2 = partyHomeCardAdapterItem.homeId;
        if (str == null) {
            if (str2 != null) {
                return false;
            }
        } else if (!str.equals(str2)) {
            return false;
        }
        String str3 = this.iconUri;
        String str4 = partyHomeCardAdapterItem.iconUri;
        if (str3 == null) {
            if (str4 != null) {
                return false;
            }
        } else if (!str3.equals(str4)) {
            return false;
        }
        return C2PO.A0Y(this.isOpen, partyHomeCardAdapterItem.isOpen);
    }

    @Nullable
    public final String getHomeId() {
        return this.homeId;
    }

    @Nullable
    public final String getIconUri() {
        return this.iconUri;
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    @Nullable
    public String getId() {
        return this.id;
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    @NotNull
    public PartyAdapterItemType getItemViewType() {
        return this.itemViewType;
    }

    @Nullable
    public final String getOwnerName() {
        return this.ownerName;
    }

    @NotNull
    public final String getPartyId() {
        return this.partyId;
    }

    @Nullable
    public final Integer getRosterCount() {
        return this.rosterCount;
    }

    @Override // com.oculus.panelapp.parties.views.PartyAdapterItem
    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.homeInstance});
    }

    @Nullable
    /* renamed from: isOpen, reason: from getter */
    public final Boolean getIsOpen() {
        return this.isOpen;
    }

    /* renamed from: isViewerLeader, reason: from getter */
    public final boolean getIsViewerLeader() {
        return this.isViewerLeader;
    }
}
