package com.oculus.panelapp.parties.views;

import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0006\u001a\u00020\u0007H\u0002R\"\u0010\u000b\u001a\u0004\u0018\u00010\n2\b\u0010\t\u001a\u0004\u0018\u00010\n@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\"\u0010\u000e\u001a\u0004\u0018\u00010\n2\b\u0010\t\u001a\u0004\u0018\u00010\n@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\rR\u001e\u0010\u0011\u001a\u00020\u00102\u0006\u0010\t\u001a\u00020\u0010@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u001e\u0010\u0014\u001a\u00020\u00132\u0006\u0010\t\u001a\u00020\u0013@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016¨\u0006\u0019"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyLeaderCardAdapterItem;", "Lcom/oculus/panelapp/parties/views/PartyUserCardAdapterItem;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "party", "Lcom/oculus/horizoncontent/social/SocialParty;", "response", "Lcom/oculus/graphql/oculus/parties/FetchPartyLeaderHomeInstanceResponse;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/horizoncontent/social/SocialParty;Lcom/oculus/graphql/oculus/parties/FetchPartyLeaderHomeInstanceResponse;)V", "<set-?>", "", "homeInstanceId", "getHomeInstanceId", "()Ljava/lang/String;", NotificationsProperties.IMAGE_URI_KEY, "getImageUri", "", "isViewerInHome", "()Z", "", "rosterCount", "getRosterCount", "()I", "setHomeInstanceResponse", "", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyLeaderCardAdapterItem extends PartyUserCardAdapterItem {

    @Nullable
    public String homeInstanceId;

    @Nullable
    public String imageUri;
    public boolean isViewerInHome;
    public int rosterCount;

    @Nullable
    public final String getHomeInstanceId() {
        return this.homeInstanceId;
    }

    @Nullable
    public final String getImageUri() {
        return this.imageUri;
    }

    public final int getRosterCount() {
        return this.rosterCount;
    }

    /* renamed from: isViewerInHome, reason: from getter */
    public final boolean getIsViewerInHome() {
        return this.isViewerInHome;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PartyLeaderCardAdapterItem(@NotNull SocialUser socialUser, @NotNull SocialParty socialParty, @NotNull FetchPartyLeaderHomeInstanceResponse fetchPartyLeaderHomeInstanceResponse) {
        super(socialUser, socialParty);
        C2PO.A0O(socialUser, socialParty);
        C2PO.A0K(fetchPartyLeaderHomeInstanceResponse, 3);
        this.rosterCount = -1;
        setHomeInstanceResponse(fetchPartyLeaderHomeInstanceResponse);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x005c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void setHomeInstanceResponse(com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse r4) {
        /*
            r3 = this;
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me r0 = r4.getMe()
            r2 = 0
            if (r0 == 0) goto L60
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me$CurrentParty r0 = r0.getCurrentParty()
            if (r0 == 0) goto L60
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me$CurrentParty$AnchoredHomeInstanceV2 r1 = r0.getAnchoredHomeInstanceV2()
            if (r1 == 0) goto L61
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me$CurrentParty$AnchoredHomeInstanceV2$IconImageForDeeplinkTarget r0 = r1.getIconImageForDeeplinkTarget()
            if (r0 == 0) goto L61
            java.lang.String r0 = r0.getUri()
        L1d:
            r3.imageUri = r0
            if (r1 == 0) goto L5e
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me$CurrentParty$AnchoredHomeInstanceV2$RosterForDeeplinkTarget r0 = r1.getRosterForDeeplinkTarget()
            if (r0 == 0) goto L5e
            int r0 = r0.getCount()
        L2b:
            r3.rosterCount = r0
            if (r1 == 0) goto L5c
            java.lang.String r0 = r1.getId()
        L33:
            r3.homeInstanceId = r0
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me r0 = r4.getMe()
            if (r0 == 0) goto L45
            com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse$Me$MostRecentPresence r0 = r0.getMostRecentPresence()
            if (r0 == 0) goto L45
            java.lang.String r2 = r0.getLobbySessionId()
        L45:
            java.lang.String r0 = r3.homeInstanceId
            if (r0 == 0) goto L5b
            if (r2 == 0) goto L5b
            boolean r0 = r0.equals(r2)
            r1 = 0
            if (r0 != 0) goto L58
            int r0 = r2.length()
            if (r0 != 0) goto L59
        L58:
            r1 = 1
        L59:
            r3.isViewerInHome = r1
        L5b:
            return
        L5c:
            r0 = r2
            goto L33
        L5e:
            r0 = -1
            goto L2b
        L60:
            r1 = r2
        L61:
            r0 = r2
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartyLeaderCardAdapterItem.setHomeInstanceResponse(com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse):void");
    }
}
