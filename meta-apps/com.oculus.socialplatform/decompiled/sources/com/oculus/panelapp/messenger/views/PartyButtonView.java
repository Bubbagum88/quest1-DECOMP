package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.messengervr.fbshared.models.FBMessengerThread;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.oc.models.OcMessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.fetchers.PartiesFetcher;
import com.oculus.panelapp.messenger.fetchers.PartyCheckForAssociatedThreadFetcher;
import com.oculus.panelapp.messenger.util.PartyMutator;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class PartyButtonView implements PartiesFetcher.PartiesDataObserver {
    public static final String TAG = LoggingUtil.tag(PartyButtonView.class);
    public final OCButton mButton;
    public final Context mContext;
    public boolean mIsPartyDataStale = true;
    public final MessengerViewModel mMessengerViewModel;
    public final MessengerPanelApp mPanelApp;
    public PartiesFetcher mPartiesFetcher;
    public final PartyCheckForAssociatedThreadFetcher mPartyCheckForAssociatedThreadFetcher;
    public PartyMutator mPartyMutator;

    private void addToParty(long j) {
        final String str = this.mPartiesFetcher.mPartyID;
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        final List<MessengerParticipant> threadParticipants = A0a.getThreadParticipants();
        final MessengerThread currentThread = A0a.getCurrentThread();
        final MessengerAPIType type = A0a.getType();
        this.mPartyMutator.sendPartyLinkToThread(j, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.messenger.views.PartyButtonView.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                PartyButtonView.this.refresh();
                PartyButtonView.this.showGenericErrorToast();
                PartyButtonView.this.mPanelApp.getLogger().logActionFailure(ActionId.PARTY_SEND_LINK_TO_THREAD, ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY, SurfaceType.THREAD_VIEW, "Error sending party link to thread", "party_id", str);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str2) {
                PartyButtonView partyButtonView = PartyButtonView.this;
                partyButtonView.mIsPartyDataStale = true;
                partyButtonView.refresh();
                PartyButtonView.this.showPartyInviteSentToast(currentThread, threadParticipants, type);
                PartyButtonView.this.mPanelApp.getLogger().logActionSuccess(ActionId.PARTY_SEND_LINK_TO_THREAD, ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY, SurfaceType.THREAD_VIEW, "party_id", str2);
            }
        });
        refresh();
    }

    private void showPartyInviteSentToastMoreThanTwoPeople(List<MessengerParticipant> list, boolean z) {
        PartyNotificationHelper singleton = PartyNotificationHelper.getSingleton();
        Context context = this.mContext;
        String telemetryButtonId = ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY.getTelemetryButtonId();
        String name = list.get(0).getName();
        int A08 = C1Gd.A08(list);
        if (z) {
            singleton.sendOCInviteSentConfirmationToastMoreThanTwoPeople(context, telemetryButtonId, name, A08);
        } else {
            singleton.sendFBInviteSharedConfirmationToastMoreThanTwoPeople(context, telemetryButtonId, name, A08);
        }
    }

    private void showPartyInviteSentToastOnePerson(List<MessengerParticipant> list, boolean z) {
        PartyNotificationHelper singleton = PartyNotificationHelper.getSingleton();
        Context context = this.mContext;
        String telemetryButtonId = ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY.getTelemetryButtonId();
        String name = list.get(0).getName();
        if (z) {
            singleton.sendOCInviteSentConfirmationToast(context, telemetryButtonId, name);
        } else {
            singleton.sendFBInviteSharedConfirmationToast(context, telemetryButtonId, name);
        }
    }

    private void showPartyInviteSentToastTwoPeople(List<MessengerParticipant> list, boolean z) {
        PartyNotificationHelper singleton = PartyNotificationHelper.getSingleton();
        Context context = this.mContext;
        String telemetryButtonId = ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY.getTelemetryButtonId();
        String name = list.get(0).getName();
        String name2 = list.get(1).getName();
        if (z) {
            singleton.sendOCInviteSentConfirmationToastTwoPeople(context, telemetryButtonId, name, name2);
        } else {
            singleton.sendFBInviteSharedConfirmationToastTwoPeople(context, telemetryButtonId, name, name2);
        }
    }

    @Override // com.oculus.panelapp.messenger.fetchers.PartiesFetcher.PartiesDataObserver
    public void onPartiesDataUpdated() {
        this.mIsPartyDataStale = false;
        refresh();
    }

    /* renamed from: com.oculus.panelapp.messenger.views.PartyButtonView$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;

        static {
            int[] iArr = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr;
            try {
                iArr[MessengerAPIType.FB_MSYS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerAPIType.OC_CHATS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private String getMessengerStartPartySourceConstant(MessengerAPIType messengerAPIType) {
        if (messengerAPIType != null) {
            switch (messengerAPIType.ordinal()) {
                case 1:
                    return SourceConstants.MESSENGER_FB_START_PARTY;
                case 2:
                    return SourceConstants.MESSENGER_OC_START_PARTY;
            }
        }
        return SourceConstants.MESSENGER_START_PARTY;
    }

    @Nullable
    private List<String> getParticipantIdsForCommunicatorThread(MessengerThread messengerThread) {
        List<String> list = null;
        if ((messengerThread instanceof FBMessengerThread) && C1Gc.A0a(this.mPanelApp) != null && C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR) {
            try {
                list = ((CommunicatorApi) C1Gc.A0a(this.mPanelApp)).getCurrentThreadParticipantsOculusIds();
                return list;
            } catch (ClassCastException e) {
                C0P1.A04(TAG, "Attempting to start party in non OC Chat and non Communicator thread", e);
            }
        }
        return list;
    }

    private boolean hasSomeoneToInvite() {
        Set<String> set = this.mPartiesFetcher.mAllPartyUsers;
        if (set != null) {
            Iterator<MessengerParticipant> it = C1Gc.A0a(this.mPanelApp).getThreadParticipants().iterator();
            while (it.hasNext()) {
                if (!set.contains(C1Gf.A0L(it.next()))) {
                }
            }
            return false;
        }
        return true;
    }

    private boolean isValidThread() {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        return (currentThread == null || C1Gc.A0B(currentThread) == 0) ? false : true;
    }

    private void onClick(boolean z, boolean z2, @Nullable String str, MessengerThread messengerThread) {
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (!z2) {
            if (str == null) {
                C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_START_PARTY, messengerPanelApp);
                launchCreateVrInviteDialog(messengerThread);
                return;
            }
            C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_JOIN_PARTY, messengerPanelApp);
            launchCreateVrInviteDialog(messengerThread);
            if (this.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID != null) {
                HorizonContentProviderHelper.joinParty(this.mPanelApp.getContext(), this.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID, null, null, new HorizonContentProviderHelper.SingleIDCallbackWithErrorCode() { // from class: com.oculus.panelapp.messenger.views.PartyButtonView.1
                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
                    public void onError(int i) {
                    }

                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
                    public void onSuccess(String str2) {
                    }
                }, null);
                return;
            }
            return;
        }
        if (str != null) {
            C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_VIEW_PARTY, messengerPanelApp);
            launchCreateVrInviteDialog(messengerThread);
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, "");
        } else {
            C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY, messengerPanelApp);
            if (z) {
                addToParty(C1Gc.A0B(messengerThread));
            } else {
                showPartyLinkSharingOffToast();
            }
        }
    }

    public void destroy() {
        OCButton oCButton = this.mButton;
        if (oCButton != null) {
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            this.mPanelApp.getLifecycleAwarePanelApp().removePanelFrameCallback(this.mPartiesFetcher);
            this.mPartiesFetcher.removeObserver(this);
            this.mPartiesFetcher.destroy();
            this.mPartiesFetcher = null;
            this.mPartyMutator.destroy();
            this.mPartyMutator = null;
        }
    }

    public PartyButtonType getPartyButtonType(boolean z, @Nullable String str) {
        return z ? this.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID != null ? PartyButtonType.VIEW_PARTY : PartyButtonType.ADD_TO_PARTY : str != null ? PartyButtonType.JOIN_PARTY : PartyButtonType.CREATE_PARTY;
    }

    @Nullable
    public String getThreadAssociatedPartyID() {
        return this.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID;
    }

    public void initialize() {
        this.mPartiesFetcher.registerObserver(this);
        this.mPanelApp.getLifecycleAwarePanelApp().addPanelFrameCallback(this.mPartiesFetcher);
        C3xn.A0i(this);
        OCButton oCButton = this.mButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.PartyButtonView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyButtonView.this.m467xe9b4ba01(view);
            }
        };
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-messenger-views-PartyButtonView, reason: not valid java name */
    public /* synthetic */ void m467xe9b4ba01(View view) {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if (currentThread != null) {
            PartiesFetcher partiesFetcher = this.mPartiesFetcher;
            onClick(partiesFetcher.mHasLinkSharing, partiesFetcher.mIsInParty, this.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID, currentThread);
        }
    }

    public void refreshAssociatedPartyFetcherData() {
        this.mPartyCheckForAssociatedThreadFetcher.refresh();
    }

    @VisibleForTesting
    public void showPartyInviteSentToast(MessengerThread messengerThread, List<MessengerParticipant> list, MessengerAPIType messengerAPIType) {
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MIGRATE_PARTY_UPDATE_NOTIF_TO_SP) || messengerThread == null) {
            return;
        }
        if (messengerAPIType == MessengerAPIType.FB_MSYS || messengerAPIType == MessengerAPIType.OC_CHATS) {
            boolean A1Z = AnonymousClass001.A1Z(messengerAPIType, MessengerAPIType.OC_CHATS);
            try {
                final Long valueOf = Long.valueOf(Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID()));
                List<MessengerParticipant> A0v = AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messenger.views.PartyButtonView$$ExternalSyntheticLambda1
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return PartyButtonView.lambda$showPartyInviteSentToast$1(valueOf, (MessengerParticipant) obj);
                    }
                }));
                if (A0v.size() != 0) {
                    if (A0v.size() == 1) {
                        showPartyInviteSentToastOnePerson(A0v, A1Z);
                        return;
                    }
                    if (A0v.size() == 2) {
                        showPartyInviteSentToastTwoPeople(A0v, A1Z);
                    } else if (A0v.size() <= 7) {
                        showPartyInviteSentToastMoreThanTwoPeople(A0v, A1Z);
                    } else {
                        showPartyInviteSentToastGroupGeneric(A1Z);
                    }
                }
            } catch (NumberFormatException e) {
                Log.e(TAG, "Unexpected User ID", e);
            }
        }
    }

    public PartyButtonView(OCButton oCButton, Context context, MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel, PartiesFetcher partiesFetcher, PartyMutator partyMutator) {
        this.mButton = oCButton;
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
        this.mMessengerViewModel = messengerViewModel;
        this.mPartiesFetcher = partiesFetcher;
        this.mPartyMutator = partyMutator;
        this.mPartyCheckForAssociatedThreadFetcher = new PartyCheckForAssociatedThreadFetcher(messengerPanelApp, partiesFetcher);
    }

    public static /* synthetic */ boolean lambda$showPartyInviteSentToast$1(Long l, MessengerParticipant messengerParticipant) {
        return (messengerParticipant.getParticipantId() == l.longValue() || messengerParticipant.getName() == null) ? false : true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showGenericErrorToast() {
        PartyNotificationHelper.getSingleton().sendGenericErrorToast(this.mContext, ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY.getTelemetryButtonId());
    }

    private void showPartyInviteSentToastGroupGeneric(boolean z) {
        PartyNotificationHelper singleton = PartyNotificationHelper.getSingleton();
        Context context = this.mContext;
        String telemetryButtonId = ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY.getTelemetryButtonId();
        if (z) {
            singleton.sendOCInviteSentConfirmationToastGroupGeneric(context, telemetryButtonId);
        } else {
            singleton.sendFBInviteSharedConfirmationToastGroupGeneric(context, telemetryButtonId);
        }
    }

    private void showPartyLinkSharingOffToast() {
        PartyNotificationHelper.getSingleton().sendLinkSharingOffToast(this.mContext, ClickEventButtonId.MESSENGER_THREAD_ADD_TO_PARTY.getTelemetryButtonId());
    }

    public PartyNotificationHelper getPartyNotificationHelper() {
        return PartyNotificationHelper.getSingleton();
    }

    @VisibleForTesting
    public void launchCreateVrInviteDialog(MessengerThread messengerThread) {
        long A0B = C1Gc.A0B(messengerThread);
        PartyLaunchHelper.startParty(this.mPanelApp.getLifecycleAwarePanelApp(), messengerThread instanceof OcMessengerThread ? ((OcMessengerThread) messengerThread).mParticipantIds : getParticipantIdsForCommunicatorThread(messengerThread), String.valueOf(A0B), getMessengerStartPartySourceConstant(C1Gc.A0a(this.mPanelApp).getType()));
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0021, code lost:
    
        if (hasSomeoneToInvite() == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void refresh() {
        /*
            r3 = this;
            kotlin.C3xn.A0i(r3)
            com.oculus.panelapp.messenger.views.MessengerViewModel r1 = r3.mMessengerViewModel
            com.oculus.panelapp.messenger.util.PartyMutator r0 = r3.mPartyMutator
            com.oculus.horizoncontent.utils.AsyncQueryHandle r0 = r0.mSendPartyLinkAsyncQueryHandle
            boolean r0 = kotlin.AnonymousClass001.A1W(r0)
            r1.setIsPartyLinkLoading(r0)
            com.oculus.panelapp.messenger.views.MessengerViewModel r2 = r3.mMessengerViewModel
            boolean r0 = r3.mIsPartyDataStale
            if (r0 != 0) goto L23
            boolean r0 = r3.isValidThread()
            if (r0 == 0) goto L23
            boolean r1 = r3.hasSomeoneToInvite()
            r0 = 1
            if (r1 != 0) goto L24
        L23:
            r0 = 0
        L24:
            r2.setIsPartyButtonEnabled(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.PartyButtonView.refresh():void");
    }
}
