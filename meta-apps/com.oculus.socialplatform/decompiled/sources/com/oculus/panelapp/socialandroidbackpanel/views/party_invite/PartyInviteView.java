package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C06010th;
import kotlin.C0Eg;
import kotlin.C0LU;
import kotlin.C16T;
import kotlin.C1Gc;
import kotlin.C3xa;
import kotlin.C4Y1;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.EnumC01740Hv;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteView extends LifecycleAwareBaseView implements SocialAndroidBackPanelView {
    public static final String ADD_PARTICIPANTS_TO_GROUP_PATH = "add_participants_to_group";
    public static final String CONVERT_ONE_TO_ONE_THREAD_TO_GROUP_THREAD_PATH = "convert_one_to_one_thread_to_group_thread";
    public static final String ENCRYPTION_TYPE_PARAMETER = "encryption_type";
    public static final String INVITED_USER_IDS_PARAM = "invited_user_ids";
    public static final String PARTY_ID_PARAMETER = "party_id";
    public static final String SOURCE_PARAMETER = "source";
    public static final String TAG = LoggingUtil.tag(PartyInviteView.class);
    public static final String THREAD_KEY_PARAMETER = "thread_key";
    public static final String THREAD_PARTICIPANTS_PARAMETER = "thread_participants";
    public PartyInviteListAdapter mAdapter;
    public PartyInviteViewBinding mBinding;
    public final Context mContext;

    @Nullable
    public String mEncryptionType;
    public Handler mMainHandler;
    public final MemoryPressureObserver mMemoryPressureObserver;
    public Runnable mOnSendInvitesSuccessRunnable;
    public SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public String mSource;

    @Nullable
    public String mThreadKey;

    @Nullable
    public String mThreadParticipants;
    public PartyInviteViewModel mViewModel;

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
    }

    private void initializeAllFriends() {
        this.mViewModel.mAllFriends.A06(this, new C0Eg() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticLambda3
            @Override // kotlin.C0Eg
            public final void onChanged(Object obj) {
                PartyInviteView.this.m903xbc77d2d((List) obj);
            }
        });
        this.mViewModel.fetchFriends();
    }

    private void initializePrimaryButton() {
        OCButton oCButton = this.mBinding.primaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyInviteView.this.m904x67611694(view);
            }
        };
    }

    private void initializeSecondaryButton() {
        OCButton oCButton = this.mBinding.secondaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyInviteView.this.m905xef56fa07(view);
            }
        };
    }

    public static /* synthetic */ boolean lambda$initializeAllFriends$1(PartyInviteUser partyInviteUser) {
        return !partyInviteUser.isOnline;
    }

    private void onCancelClicked() {
        MessengerVrLogger logger = this.mPanelApp.getLogger();
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTIES_TAB_OC_ADD_TO_PARTY_CANCEL_BUTTON;
        SurfaceType surfaceType = SurfaceType.PARTY_OC_ADD_TO_PARTY;
        String str = this.mViewModel.mPartyId;
        if (str == null) {
            str = "0";
        }
        logger.logButtonClick(clickEventButtonId, surfaceType, ImmutableMap.A03("party_id", str));
        MessengerVrQplClient qplClient = this.mPanelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911227169, "party_invite_dialog_cancel_clicked");
            this.mPanelApp.getQplClient().markerEndCancel(911227169);
        }
        if (this.mViewModel.mPartyId != null) {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, "");
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED, "");
    }

    private void onInviteClicked() {
        Uri.Builder buildUpon;
        String str;
        String str2;
        MessengerVrLogger logger = this.mPanelApp.getLogger();
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTIES_TAB_OC_ADD_TO_PARTY_INVITE_BUTTON;
        SurfaceType surfaceType = SurfaceType.PARTY_OC_ADD_TO_PARTY;
        String str3 = this.mViewModel.mPartyId;
        if (str3 == null) {
            str3 = "0";
        }
        logger.logButtonClick(clickEventButtonId, surfaceType, ImmutableMap.A03("party_id", str3));
        MessengerVrQplClient qplClient = this.mPanelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911227169, "party_invite_dialog_invite_clicked");
        }
        if (!this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.VR_GROUPS_M2) || (this.mThreadKey == null && this.mThreadParticipants == null)) {
            PartyInviteViewModel partyInviteViewModel = this.mViewModel;
            if (partyInviteViewModel.mPartyId != null) {
                partyInviteViewModel.sendInvites(new PartyInviteViewModel.SendInvitesCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView.3
                    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel.SendInvitesCallback
                    public void onError() {
                        PartyInviteView partyInviteView = PartyInviteView.this;
                        MessengerVrLogger logger2 = partyInviteView.mPanelApp.getLogger();
                        if (logger2 != null) {
                            logger2.logActionFailure(ActionId.PARTY_SEND_INVITE, ClickEventButtonId.PARTIES_TAB_OC_ADD_TO_PARTY_INVITE_BUTTON, SurfaceType.PARTY_OC_ADD_TO_PARTY, "Error inviting users to party", "party_id", partyInviteView.mViewModel.mPartyId);
                        }
                    }

                    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel.SendInvitesCallback
                    public void onSuccess() {
                        PartyInviteView partyInviteView = PartyInviteView.this;
                        partyInviteView.mMainHandler.post(partyInviteView.mOnSendInvitesSuccessRunnable);
                    }
                });
                return;
            } else {
                PartyLaunchHelper.startPartyWithoutEndingQPL(this.mPanelApp, partyInviteViewModel.mUsersToInvite, null, this.mSource);
                this.mPanelApp.quitApp();
                return;
            }
        }
        String str4 = this.mThreadParticipants;
        if (str4 == null || str4.isEmpty() || this.mEncryptionType == null) {
            buildUpon = C16T.A00("add_participants_to_group").buildUpon();
            str = this.mThreadKey;
            str2 = "thread_key";
        } else {
            buildUpon = C16T.A00(CONVERT_ONE_TO_ONE_THREAD_TO_GROUP_THREAD_PATH).buildUpon().appendQueryParameter(THREAD_PARTICIPANTS_PARAMETER, this.mThreadParticipants);
            str = this.mEncryptionType;
            str2 = "encryption_type";
        }
        Uri.Builder appendQueryParameter = buildUpon.appendQueryParameter(str2, str);
        appendQueryParameter.appendQueryParameter("invited_user_ids", PartyInviteView$$ExternalSyntheticBackport0.m(":", this.mViewModel.getEpouIds())).appendQueryParameter("source", this.mSource);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_CHATS, C1Gc.A0s(appendQueryParameter));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onSendInvitesSuccess() {
        MessengerVrLogger logger = this.mPanelApp.getLogger();
        if (logger != null) {
            ActionId actionId = ActionId.PARTY_SEND_INVITE;
            ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTIES_TAB_OC_ADD_TO_PARTY_INVITE_BUTTON;
            SurfaceType surfaceType = SurfaceType.PARTY_OC_ADD_TO_PARTY;
            PartyInviteViewModel partyInviteViewModel = this.mViewModel;
            logger.logActionSuccess(actionId, clickEventButtonId, surfaceType, "party_id", partyInviteViewModel != null ? partyInviteViewModel.mPartyId : "0");
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, "");
        this.mPanelApp.quitApp();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void tuneGlideForMemoryPressure(MemoryPressure memoryPressure) {
        EnumC01740Hv enumC01740Hv;
        MemoryPressure memoryPressure2 = MemoryPressure.Critical;
        ComponentCallbacks2C01670Ho A01 = ComponentCallbacks2C01670Ho.A01(this.mContext);
        if (memoryPressure == memoryPressure2) {
            A01.A08();
            A01 = ComponentCallbacks2C01670Ho.A01(this.mContext);
            enumC01740Hv = EnumC01740Hv.LOW;
        } else {
            enumC01740Hv = EnumC01740Hv.NORMAL;
        }
        C0LU.A04();
        C06010th c06010th = A01.A04;
        float multiplier = enumC01740Hv.getMultiplier();
        synchronized (c06010th) {
            if (multiplier < Utils.MEMORY_PRESSURE_0) {
                throw AnonymousClass001.A0M("Multiplier must be >= 0");
            }
            long round = Math.round(c06010th.A02 * multiplier);
            c06010th.A01 = round;
            c06010th.A01(round);
        }
        A01.A02.A91(enumC01740Hv.getMultiplier());
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        this.mPanelApp.actionNavigate(this.mViewModel.mPartyId != null ? SystemUXRoute.AUI_PARTIES : SystemUXRoute.AUI_PEOPLE_BLENDED, "");
        this.mPanelApp.quitApp();
        return true;
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        PartyInviteViewBinding partyInviteViewBinding = this.mBinding;
        if (partyInviteViewBinding != null) {
            OCButton oCButton = partyInviteViewBinding.primaryButton;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = partyInviteViewBinding.secondaryButton;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
        this.mMainHandler.removeCallbacks(this.mOnSendInvitesSuccessRunnable);
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(String str) {
        MessengerVrQplClient qplClient = this.mPanelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911227169, "party_invite_dialog_shown");
        }
    }

    @VisibleForTesting
    public void setMainHandler(Handler handler) {
        this.mMainHandler = handler;
    }

    @VisibleForTesting
    public void setViewModel(PartyInviteViewModel partyInviteViewModel) {
        this.mViewModel = partyInviteViewModel;
        PartyInviteViewBinding partyInviteViewBinding = this.mBinding;
        if (partyInviteViewBinding != null) {
            partyInviteViewBinding.setPartyInviteViewModel(partyInviteViewModel);
        }
    }

    public PartyInviteView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mMainHandler = C1Gc.A0K();
        this.mContext = context;
        MemoryPressureObserver memoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView.1
            @Override // com.oculus.memorypressure.MemoryPressureCallback
            public void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                PartyInviteView.this.tuneGlideForMemoryPressure(memoryPressure);
            }
        });
        this.mMemoryPressureObserver = memoryPressureObserver;
        tuneGlideForMemoryPressure(memoryPressureObserver.getCurrentMemoryPressureState());
        this.mOnSendInvitesSuccessRunnable = new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                PartyInviteView.this.onSendInvitesSuccess();
            }
        };
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, C3xa c3xa, ErrorCallback errorCallback, String str) {
        initialize(socialAndroidBackPanelApp, c3xa);
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = (PartyInviteViewBinding) c3xa;
        Uri parse = Uri.parse(str);
        String queryParameter = parse.getQueryParameter("party_id");
        this.mSource = parse.getQueryParameter("source");
        this.mThreadKey = parse.getQueryParameter("thread_key");
        this.mThreadParticipants = parse.getQueryParameter(THREAD_PARTICIPANTS_PARAMETER);
        this.mEncryptionType = parse.getQueryParameter("encryption_type");
        PartyInviteViewModel partyInviteViewModel = new PartyInviteViewModel(this.mContext, this.mPanelApp, queryParameter);
        this.mViewModel = partyInviteViewModel;
        this.mBinding.setPartyInviteViewModel(partyInviteViewModel);
        PartyInviteListAdapter partyInviteListAdapter = new PartyInviteListAdapter(getContext(), this.mPanelApp, this.mViewModel, new PartyInviteListAdapter.ListCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView.2
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter.ListCallback
            public void onItemHovered(MotionEvent motionEvent) {
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter.ListCallback
            public void onItemSelected(PartyInviteListItemBase partyInviteListItemBase, C4Y1 c4y1) {
                if (partyInviteListItemBase.getItemViewType() == PartyInviteListItemType.INVITABLE_USER) {
                    PartyInviteView.this.mViewModel.selectUserToInvite(partyInviteListItemBase.getId(), partyInviteListItemBase.getProxyUserId());
                }
            }
        });
        this.mAdapter = partyInviteListAdapter;
        OCRecyclerView oCRecyclerView = this.mBinding.allFriends;
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setAdapter(partyInviteListAdapter);
        initializeAllFriends();
        initializePrimaryButton();
        initializeSecondaryButton();
    }

    /* renamed from: lambda$initializeAllFriends$2$com-oculus-panelapp-socialandroidbackpanel-views-party_invite-PartyInviteView, reason: not valid java name */
    public /* synthetic */ void m903xbc77d2d(List list) {
        ArrayList A0n = AnonymousClass001.A0n(list.size() + 2);
        PartyInviteHeaderListItem partyInviteHeaderListItem = new PartyInviteHeaderListItem(this.mContext.getString(R.string.party_invite_view_online_friends_header));
        PartyInviteHeaderListItem partyInviteHeaderListItem2 = new PartyInviteHeaderListItem(this.mContext.getString(R.string.party_invite_view_all_friends_header));
        List<PartyInviteUser> A0v = AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticLambda5
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((PartyInviteUser) obj).isOnline;
            }
        }));
        List<PartyInviteUser> A0v2 = AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticLambda6
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return !((PartyInviteUser) obj).isOnline;
            }
        }));
        if (!A0v.isEmpty()) {
            A0n.add(partyInviteHeaderListItem);
            for (PartyInviteUser partyInviteUser : A0v) {
                A0n.add(new PartyInviteUserListItem(partyInviteUser.id, partyInviteUser.proxyUserId, partyInviteUser.ocName, partyInviteUser.fbName, partyInviteUser.profilePicture, partyInviteUser.isOnline));
            }
        }
        A0n.add(partyInviteHeaderListItem2);
        for (PartyInviteUser partyInviteUser2 : A0v2) {
            A0n.add(new PartyInviteUserListItem(partyInviteUser2.id, partyInviteUser2.proxyUserId, partyInviteUser2.ocName, partyInviteUser2.fbName, partyInviteUser2.profilePicture, partyInviteUser2.isOnline));
        }
        this.mAdapter.setListItems(A0n);
    }

    /* renamed from: lambda$initializePrimaryButton$3$com-oculus-panelapp-socialandroidbackpanel-views-party_invite-PartyInviteView, reason: not valid java name */
    public /* synthetic */ void m904x67611694(View view) {
        onInviteClicked();
    }

    /* renamed from: lambda$initializeSecondaryButton$4$com-oculus-panelapp-socialandroidbackpanel-views-party_invite-PartyInviteView, reason: not valid java name */
    public /* synthetic */ void m905xef56fa07(View view) {
        onCancelClicked();
    }
}
