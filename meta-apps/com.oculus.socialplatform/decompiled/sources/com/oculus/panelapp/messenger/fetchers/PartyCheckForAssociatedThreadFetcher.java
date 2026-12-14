package com.oculus.panelapp.messenger.fetchers;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.PartyCheckThreadData;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.fetchers.PartiesFetcher;
import com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutationImpl;
import com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadResponse;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2IN;
import kotlin.InterfaceC02550aw;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyCheckForAssociatedThreadFetcher implements PartiesFetcher.PartiesDataObserver {
    public static final String TAG = LoggingUtil.tag(PartyCheckForAssociatedThreadFetcher.class);

    @Nullable
    public String mAssociatedPartyID = null;
    public boolean mGroupsM1;
    public MessengerPanelApp mPanelApp;
    public PartiesFetcher mPartiesFetcher;

    private void fetchAssociatedPartyQuery() {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        PartyCheckThreadData partyCheckThreadData = new PartyCheckThreadData();
        final String l = currentThread.getThreadKey().mThreadKeyValue.toString();
        partyCheckThreadData.setThreadId(l);
        InterfaceC02550aw<PartyCheckForAssociatedThreadResponse> build = new PartyCheckForAssociatedThreadMutationImpl.Builder().setInput(partyCheckThreadData).build();
        GraphQLExecutor graphQLExecutor = this.mPanelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse(((C2IN) build).A02, build, new C05Q<C28d<PartyCheckForAssociatedThreadResponse>>() { // from class: com.oculus.panelapp.messenger.fetchers.PartyCheckForAssociatedThreadFetcher.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    PartyCheckForAssociatedThreadFetcher.this.mPanelApp.getLogger().logActionFailure(ActionId.CHECK_FOR_PARTY_ASSOCIATED_WITH_THREAD, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, th.getMessage());
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<PartyCheckForAssociatedThreadResponse> c28d) {
                    PartyCheckForAssociatedThreadResponse.PartyCheckThread partyCheckThread;
                    String valueOf;
                    PartyCheckForAssociatedThreadFetcher.this.mPanelApp.getLogger().logActionSuccess(ActionId.CHECK_FOR_PARTY_ASSOCIATED_WITH_THREAD, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, "party_id", l);
                    T t = ((C28t) c28d).A00;
                    if (t == 0 || (partyCheckThread = ((PartyCheckForAssociatedThreadResponse) t).getPartyCheckThread()) == null) {
                        return;
                    }
                    PartyCheckForAssociatedThreadResponse.PartyCheckThread.ActiveParty activeParty = partyCheckThread.getActiveParty();
                    PartyCheckForAssociatedThreadFetcher partyCheckForAssociatedThreadFetcher = PartyCheckForAssociatedThreadFetcher.this;
                    partyCheckForAssociatedThreadFetcher.mAssociatedPartyID = null;
                    if (activeParty != null) {
                        valueOf = activeParty.getId();
                    } else {
                        int invitedParty = partyCheckThread.getInvitedParty();
                        if (invitedParty == 0) {
                            return;
                        }
                        partyCheckForAssociatedThreadFetcher = PartyCheckForAssociatedThreadFetcher.this;
                        valueOf = String.valueOf(invitedParty);
                    }
                    partyCheckForAssociatedThreadFetcher.mAssociatedPartyID = valueOf;
                }
            });
        }
    }

    private void setAssociatedParty(@Nullable String str) {
        this.mAssociatedPartyID = str;
    }

    @Nullable
    public String getAssociatedPartyID() {
        return this.mAssociatedPartyID;
    }

    public void refresh() {
        if (this.mGroupsM1) {
            fetchAssociatedPartyQuery();
        }
    }

    public PartyCheckForAssociatedThreadFetcher(MessengerPanelApp messengerPanelApp, PartiesFetcher partiesFetcher) {
        this.mPanelApp = messengerPanelApp;
        this.mPartiesFetcher = partiesFetcher;
        partiesFetcher.registerObserver(this);
        this.mGroupsM1 = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M1);
    }

    @Override // com.oculus.panelapp.messenger.fetchers.PartiesFetcher.PartiesDataObserver
    public void onPartiesDataUpdated() {
        refresh();
    }
}
