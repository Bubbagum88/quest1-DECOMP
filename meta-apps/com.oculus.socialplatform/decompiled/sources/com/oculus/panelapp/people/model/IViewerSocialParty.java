package com.oculus.panelapp.people.model;

import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H&J\u0012\u0010\u0017\u001a\u00020\u00032\b\u0010\u0018\u001a\u0004\u0018\u00010\u0007H&R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005R\u0014\u0010\u0006\u001a\u0004\u0018\u00010\u0007X¦\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u001a\u0010\n\u001a\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000bX¦\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000eR\u0012\u0010\u000f\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0005R\u001c\u0010\u0010\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0011\u0018\u00010\u000bX¦\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcom/oculus/panelapp/people/model/IViewerSocialParty;", "", "hasLinkSharing", "", "getHasLinkSharing", "()Z", "id", "", "getId", "()Ljava/lang/String;", "invitedPartyList", "", "Lcom/oculus/panelapp/people/model/InvitedParty;", "getInvitedPartyList", "()Ljava/util/List;", "isFull", "previousPartyList", "Lcom/oculus/panelapp/people/model/PreviousParty;", "getPreviousPartyList", "getUserPartyMembership", "Lcom/oculus/horizoncontent/social/SocialParty$PartyMembership;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isViewerInvitedToParty", "partyID", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface IViewerSocialParty {
    /* renamed from: getHasLinkSharing */
    boolean getLinkSharking();

    @Nullable
    String getId();

    @Nullable
    List<InvitedParty> getInvitedPartyList();

    @Nullable
    List<PreviousParty> getPreviousPartyList();

    @NotNull
    SocialParty.PartyMembership getUserPartyMembership(@NotNull SocialUser user);

    /* renamed from: isFull */
    boolean getIsFull();

    boolean isViewerInvitedToParty(@Nullable String partyID);
}
