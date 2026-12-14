package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.integrity.FBReportLauncher;
import com.oculus.common.integrity.IntegrityActionType;
import com.oculus.common.integrity.MessengerBlockLauncher;
import com.oculus.common.integrity.MessengerParticipantSelectorLauncher;
import com.oculus.common.integrity.OCReportLauncher;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCChip;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCPanel;
import com.oculus.ocui.OCToggle;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.actions.oc.OCAddFriend;
import com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest;
import com.oculus.panelapp.messenger.actions.oc.OCCancelFriendRequest;
import com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.api.ThreadListener;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager$$ExternalSyntheticLambda1;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBinding;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import com.oculus.panelapp.messenger.fetchers.PartiesFetcher;
import com.oculus.panelapp.messenger.util.AddFriendFromChatUtil;
import com.oculus.panelapp.messenger.util.PartyMutator;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import com.oculus.panelapp.messenger.views.ChatSettingsPopup;
import com.oculus.panelapp.messenger.views.E2eeNuxView;
import com.oculus.panelapp.messenger.views.GroupRequestThreadView;
import com.oculus.panelapp.messenger.views.GroupThreadBlockedView;
import com.oculus.panelapp.messenger.views.LeaveChatConfirmationView;
import com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView;
import com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedView;
import com.oculus.panelapp.messenger.views.ThreadView;
import com.oculus.panelapp.messenger.views.messagelist.MessageListAdapter;
import com.oculus.panelapp.messenger.views.messagelist.MessageReactionsPopup;
import com.oculus.panelapp.messenger.views.messagelist.ReactionPillCallback;
import com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.function.Function;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C0GH;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C3Kz;
import kotlin.C4hp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadView extends ConstraintLayout implements MemoryGating.MemoryPressureGateListener {
    public static final String CONTINUE_ACTION = "continue";
    public static final String HAS_SEEN_E2EE_NUX = "has_seen_e2ee_nux";
    public static final String LEAVE_ACTION = "leave_group";
    public static final int MESSAGE_BATCH_SIZE = 10;
    public static final int REQUESTED_THREAD_COUNT_DEFAULT = 8;
    public static PreferencesManager sPrefManager;
    public MessageListAdapter mAdapter;

    @VisibleForTesting
    public AnytimeTabletMessengerThreadViewBinding mBinding;

    @Nullable
    @VisibleForTesting
    public List<DialogDefinitionCustom> mBlockedUserDialogs;

    @Nullable
    @VisibleForTesting
    public ChatSettingsPopup mChatSettingsPopup;
    public Context mContext;

    @Nullable
    @VisibleForTesting
    public OCDropdown<ThreadViewContextMenuItem> mContextMenu;

    @Nullable
    public EducationTooltip mContextMenuEducationalTooltip;
    public DraftThreadManager.DraftThreadListener mDraftThreadListener;
    public DraftThreadParticipantListAdapter mDraftThreadParticipantListAdapter;

    @Nullable
    @VisibleForTesting
    public E2eeNuxView mE2eeNuxView;

    @Nullable
    public C4hp mE2eeNuxViewConstraintSet;
    public GroupRequestThreadView mGroupRequestThreadView;
    public GroupThreadBlockedView mGroupThreadBlockedView;

    @Nullable
    public GroupView mGroupView;
    public boolean mIsPreparingEducationTooltip;
    public boolean mLastScrollAtEndOfList;
    public LeaveChatConfirmationView mLeaveChatConfirmationView;

    @Nullable
    public MessengerCallButtonView mMessengerCallButtonView;
    public MessengerViewModel mMessengerViewModel;
    public boolean mMostRecentMessageVisible;

    @Nullable
    @VisibleForTesting
    public OCAddFriend mOCAddFriendAction;

    @Nullable
    @VisibleForTesting
    public OCCancelFollowRequest mOCCancelFollowRequest;

    @Nullable
    @VisibleForTesting
    public OCCancelFriendRequest mOCCancelFriendRequestAction;

    @Nullable
    @VisibleForTesting
    public OCSendFollowRequest mOCSendFollowRequest;
    public GraphQLXOCHorizonProfileFollowStatus mOcOneOnOneThreadFollowStatus;
    public SocialUserFriendshipStatus mOcOneOnOneThreadFriendshipStatus;
    public OneOnOneRequestThreadView mOneOnOneRequestThreadView;
    public OneOnOneThreadBlockedView mOneOnOneThreadBlockedView;

    @Nullable
    public Long mOptedInThreadKey;
    public MessengerPanelApp mPanelApp;
    public OCPanel mPanelView;

    @Nullable
    public PartyButtonView mPartyButtonView;
    public EncryptionType mPreviousEncryptionType;
    public int mPreviousMessageCount;
    public String mPreviousMessageId;
    public long mPreviousThreadKey;
    public ReactionPillCallback mReactionPillCallback;
    public ThreadListener mThreadListener;
    public static final PrefKey THREAD_CONTEXT_MENU_EDUCATION_TOOLTIP_SEEN_USER_ID_PREF_KEY = new PrefKey(SharedKeys.FLAGS, "THREAD_CONTEXT_MENU_EDUCATION_TOOLTIP_SEEN_USER_ID_PREF_KEY");
    public static final String TAG = LoggingUtil.tag(ThreadView.class);

    /* renamed from: com.oculus.panelapp.messenger.views.ThreadView$1, reason: invalid class name */
    public class AnonymousClass1 implements DraftThreadManager.DraftThreadListener {
        public final /* synthetic */ MessengerViewModel val$messengerViewModel;
        public final /* synthetic */ MessengerPanelApp val$panelApp;

        public AnonymousClass1(MessengerViewModel messengerViewModel, MessengerPanelApp messengerPanelApp) {
            this.val$messengerViewModel = messengerViewModel;
            this.val$panelApp = messengerPanelApp;
        }

        public static /* synthetic */ DraftThreadParticipantAdapterItem lambda$onDraftThreadUpdate$0(MessengerContact messengerContact) {
            return new DraftThreadParticipantAdapterItem(messengerContact);
        }

        /* renamed from: lambda$onDraftThreadUpdate$1$com-oculus-panelapp-messenger-views-ThreadView$1, reason: not valid java name */
        public /* synthetic */ void m497x43da8f2c() {
            if (ThreadView.this.mDraftThreadParticipantListAdapter.getItemCount() > 0) {
                ThreadView.this.mBinding.draftThreadParticipantList.smoothScrollToPosition(r2.mDraftThreadParticipantListAdapter.getItemCount() - 1);
            }
        }

        @Override // com.oculus.panelapp.messenger.api.managers.DraftThreadManager.DraftThreadListener
        public void onDraftThreadUpdate(DraftThreadManager draftThreadManager) {
            ThreadView.this.mMessengerViewModel.updateDraftThread(draftThreadManager);
            boolean z = draftThreadManager.mIsInProgress;
            ThreadView threadView = ThreadView.this;
            ComposerBar composerBar = threadView.mBinding.composerBar;
            if (z) {
                composerBar.setDictationDisabled(threadView.isDictationDisabled(draftThreadManager.mEncryptionType).booleanValue());
                this.val$messengerViewModel.setIsGroupThreadContainingBlockedViewShowing(false);
                this.val$messengerViewModel.setIsOneOnOneBlockedThreadShowing(false);
                this.val$messengerViewModel.setIsLeaveThreadConfirmationShowing(false);
                this.val$messengerViewModel.setIsOneOnOneThreadViewerCannotMessage(false, C1Gc.A0a(ThreadView.this.mPanelApp).getType());
                ThreadView.this.mGroupThreadBlockedView.hide();
                ThreadView.this.mOneOnOneThreadBlockedView.hide();
                ThreadView.this.mLeaveChatConfirmationView.hide();
                ThreadView threadView2 = ThreadView.this;
                if (threadView2.mE2eeNuxView != null) {
                    threadView2.hideE2eeNuxView();
                }
                if (!ThreadView.this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ASSISTANT_DISABLE_STATIC_REPLIES) || ThreadView.this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_STATIC_REPLIES_ON_NEW_THREAD_ONLY)) {
                    ThreadView.this.mBinding.composerBar.requestForStaticReplies();
                }
            } else {
                composerBar.setDictationDisabled(threadView.isDictationDisabled(threadView.mPreviousEncryptionType).booleanValue());
            }
            ThreadView.this.mBinding.composerBar.requestForSmartCompose(null);
            ArrayList A0m = AnonymousClass001.A0m();
            if (draftThreadManager.mIsInProgress) {
                A0m = (ArrayList) draftThreadManager.getParticipants().stream().map(new Function() { // from class: com.oculus.panelapp.messenger.views.ThreadView$1$$ExternalSyntheticLambda1
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return new DraftThreadParticipantAdapterItem((MessengerContact) obj);
                    }
                }).collect(Collectors.toCollection(DraftThreadManager$$ExternalSyntheticLambda1.INSTANCE));
                A0m.add(new DraftThreadParticipantTextInputAdapterItem());
            }
            if (draftThreadManager.getParticipants().size() == 1) {
                ThreadView.this.mBinding.threadInfo.setDraftThreadInfo(this.val$panelApp);
                ThreadView.this.mMessengerViewModel.setIsThreadInfoVisible(true);
            } else {
                draftThreadManager.getParticipants().size();
                ThreadView.this.mMessengerViewModel.setIsThreadInfoVisible(false);
            }
            ThreadView.this.mDraftThreadParticipantListAdapter.submitList(A0m, new Runnable() { // from class: com.oculus.panelapp.messenger.views.ThreadView$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    ThreadView.AnonymousClass1.this.m497x43da8f2c();
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.messenger.views.ThreadView$2, reason: invalid class name */
    public class AnonymousClass2 implements ThreadListener {
        public final /* synthetic */ MessengerViewModel val$messengerViewModel;
        public final /* synthetic */ MessengerPanelApp val$panelApp;

        public AnonymousClass2(MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel) {
            this.val$panelApp = messengerPanelApp;
            this.val$messengerViewModel = messengerViewModel;
        }

        /* renamed from: lambda$onThreadUpdate$0$com-oculus-panelapp-messenger-views-ThreadView$2, reason: not valid java name */
        public /* synthetic */ void m498x76519177(MessengerMessage messengerMessage) {
            if (ThreadView.this.shouldScrollToMostRecent(messengerMessage)) {
                ThreadView.this.scrollToMostRecent();
            }
            if (messengerMessage != null) {
                ThreadView.this.mPreviousMessageId = messengerMessage.getMessageId();
            }
        }

        @Override // com.oculus.panelapp.messenger.api.ThreadListener
        public void onThreadUpdate(MessengerThread messengerThread, List<MessengerMessage> list) {
            ComposerBar composerBar;
            ThreadView threadView = ThreadView.this;
            threadView.mMessengerViewModel.updateDraftThread(C1Ge.A0T(threadView.mPanelApp));
            if (C1Ge.A0T(ThreadView.this.mPanelApp).mIsInProgress) {
                return;
            }
            if (messengerThread != null) {
                long A0B = C1Gc.A0B(messengerThread);
                ThreadView threadView2 = ThreadView.this;
                if (A0B != threadView2.mPreviousThreadKey) {
                    threadView2.mBinding.composerBar.stopTranscriptionIfNeeded(ClickEventButtonId.MESSENGER_THREAD_LIST_ITEM);
                    ThreadView.this.mBinding.composerBar.setComposeBarType(ComposeBarType.NOT_FOCUSED);
                    ThreadView.this.mBinding.composerBar.setComposeBarText("");
                    ThreadView threadView3 = ThreadView.this;
                    threadView3.mBinding.composerBar.setDictationDisabled(threadView3.isDictationDisabled(C1Ge.A0R(messengerThread)).booleanValue());
                }
            }
            if (ThreadView.this.mPanelApp.getMemoryGating() != null && !ThreadView.this.mPanelApp.getMemoryGating().shouldGate()) {
                ThreadView.this.mBinding.composerBar.showDictationTooltipIfNeeded();
            }
            List<MessengerParticipant> threadParticipants = C1Gc.A0a(ThreadView.this.mPanelApp).getThreadParticipants();
            if (messengerThread != null && messengerThread.getFolder() == MessengerThread.Folder.PENDING && ThreadHelper.isOneOnOneBlockedThread(messengerThread, ThreadHelper.getBlockedParticipants(threadParticipants))) {
                C1Gc.A0a(this.val$panelApp).deleteThread(messengerThread.getThreadKey());
                ThreadView.this.selectFirstThreadExcludingSpecificThread(messengerThread);
                return;
            }
            boolean A1Y = AnonymousClass001.A1Y(ThreadView.getPreferencesManager().getBoolean(ThreadView.HAS_SEEN_E2EE_NUX).first) ? AnonymousClass001.A1Y(ThreadView.getPreferencesManager().getBoolean(ThreadView.HAS_SEEN_E2EE_NUX).second) : false;
            if (C1Ge.A0R(messengerThread) != EncryptionType.E2EE || A1Y) {
                ThreadView.this.hideE2eeNuxView();
            } else {
                ThreadView threadView4 = ThreadView.this;
                threadView4.mE2eeNuxView = threadView4.showE2eeNuxView(threadParticipants);
            }
            ThreadView.this.handleOcOneOnOneBlockedThread(threadParticipants, messengerThread);
            ThreadView.this.mMessengerViewModel.setIsThreadParticipantListEmpty(AnonymousClass001.A1P(threadParticipants.size()));
            final MessengerMessage mostRecentMessageIn = MessageHelper.mostRecentMessageIn(list);
            ThreadView threadView5 = ThreadView.this;
            threadView5.mAdapter.submitList(threadView5.getMessageAdapterItems(C1Gc.A0B(messengerThread), list, mostRecentMessageIn), new Runnable() { // from class: com.oculus.panelapp.messenger.views.ThreadView$2$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    ThreadView.AnonymousClass2.this.m498x76519177(mostRecentMessageIn);
                }
            });
            ThreadView.this.mMessengerViewModel.setIsReadOnlyView(messengerThread.getThreadKey().mIsReadOnly);
            ThreadView.this.mMessengerViewModel.setCurrentThreadTitle(messengerThread.getThreadName());
            ThreadView.this.mMessengerViewModel.setCurrentThreadEncryptionType(C1Ge.A0R(messengerThread));
            MessengerMessage mostRecentMessageIn2 = MessageHelper.mostRecentMessageIn(list);
            ThreadView.this.mBinding.composerBar.requestForSmartCompose(mostRecentMessageIn2);
            List<MessengerMessage> mostRecentMessagesIn = MessageHelper.mostRecentMessagesIn(list, 2);
            if (ThreadView.this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_STATIC_REPLIES_ON_NEW_THREAD_ONLY) || !ThreadView.this.shouldRequestQuickReplies(mostRecentMessageIn2, threadParticipants)) {
                composerBar = ThreadView.this.mBinding.composerBar;
                mostRecentMessagesIn = Collections.emptyList();
            } else {
                composerBar = ThreadView.this.mBinding.composerBar;
            }
            composerBar.requestForQuickReplies(mostRecentMessagesIn);
            ThreadView.this.bindFacepileThreadIcon(threadParticipants, messengerThread);
            ThreadView.this.mLeaveChatConfirmationView.hide();
            ThreadView.this.mMessengerViewModel.setIsLeaveThreadConfirmationShowing(false);
            if (C1Gc.A0a(ThreadView.this.mPanelApp) != null && C1Gc.A0a(ThreadView.this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR) {
                ThreadView.this.initializeCommunicatorCallOrStartPartyButtonForThread(messengerThread);
            }
            PartyButtonView partyButtonView = ThreadView.this.mPartyButtonView;
            if (partyButtonView != null) {
                partyButtonView.refreshAssociatedPartyFetcherData();
                ThreadView.this.mPartyButtonView.refresh();
            }
            threadParticipants.toString();
            ThreadView.this.bindBlockedViews(messengerThread, threadParticipants);
            ThreadView.this.bindRequestThreadViews(messengerThread, threadParticipants);
            ThreadView.this.mMessengerViewModel.setIsSelfThread(ThreadHelper.isSelfThread(messengerThread, threadParticipants));
            ThreadView.this.mMessengerViewModel.setHasMoreThanOneParticipant(C1Ge.A1V(threadParticipants.size(), 1));
            ThreadView.this.fetchOcOneOnOneThreadRelationshipStatus(messengerThread);
            ThreadView.this.blockComposerIfViewerCannotMessage(messengerThread.getThreadKey(), threadParticipants);
            ThreadView.this.mMessengerViewModel.setHasOngoingCall(messengerThread.getOngoingCallState() != CallState.NO_ONGOING_CALL);
            ThreadView.this.mPreviousMessageCount = list.size();
            ThreadView.this.mPreviousThreadKey = C1Gc.A0B(messengerThread);
            ThreadView.this.mPreviousEncryptionType = C1Ge.A0R(messengerThread);
            ThreadView.this.togglePlacesView(this.val$messengerViewModel.getShouldShowPlacesView());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0039, code lost:
    
        if (r11.mPanelApp.getMemoryGating().shouldGate() != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void bindContextMenu() {
        /*
            Method dump skipped, instructions count: 272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.ThreadView.bindContextMenu():void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldScrollToMostRecent(@Nullable MessengerMessage messengerMessage) {
        if (messengerMessage == null || this.mPreviousMessageId.equals(messengerMessage.getMessageId())) {
            return false;
        }
        return MessageHelper.isSentByViewer(this.mPanelApp, messengerMessage) || this.mMostRecentMessageVisible;
    }

    @VisibleForTesting
    public void onContextMenuReportClick() {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_CONTEXT_MENU_REPORT, this.mPanelApp);
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a != null) {
            List<MessengerParticipant> threadParticipants = A0a.getThreadParticipants();
            MessengerAPIType type = A0a.getType();
            MessengerAPIType messengerAPIType = MessengerAPIType.COMMUNICATOR;
            String userID = type == messengerAPIType ? ((CommunicatorApi) A0a).mOcUserId : A0a.getUserID();
            MessengerThread currentThread = A0a.getCurrentThread();
            if (currentThread != null) {
                if (!ThreadHelper.isOneOnOneThread(currentThread)) {
                    launchParticipantSelector(userID, C1Gc.A0B(currentThread), A0a.getType() == messengerAPIType ? IntegrityActionType.OCCReport : IntegrityActionType.Report, false);
                    return;
                }
                MessengerParticipant otherThreadParticipant = ThreadHelper.getOtherThreadParticipant(A0a.getUserID(), threadParticipants);
                ThreadKey threadKey = currentThread.getThreadKey();
                if (A0a.getType() != MessengerAPIType.FB_MSYS) {
                    launchOcReportFlow(A0a.getType() == MessengerAPIType.COMMUNICATOR ? ((CommunicatorApi) A0a).getOcIdFromEPOUIdForCurrentThread(otherThreadParticipant.getParticipantId()) : otherThreadParticipant.getParticipantId(), threadKey);
                } else {
                    otherThreadParticipant.getName();
                    launchFbReportFlow(userID, otherThreadParticipant.getParticipantId(), otherThreadParticipant.getName(), threadKey);
                }
            }
        }
    }

    @VisibleForTesting
    public boolean shouldRequestQuickReplies(@Nullable MessengerMessage messengerMessage, List<MessengerParticipant> list) {
        if (messengerMessage != null && C1Gc.A0a(this.mPanelApp) != null && !list.isEmpty()) {
            Iterator<MessengerParticipant> it = list.iterator();
            while (it.hasNext()) {
                if (it.next().getParticipantId() == messengerMessage.getSenderId()) {
                }
            }
            return false;
        }
        return true;
    }

    /* renamed from: com.oculus.panelapp.messenger.views.ThreadView$9, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass9 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$ThreadViewContextMenuItem;

        static {
            int[] iArr = new int[ThreadViewContextMenuItem.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$ThreadViewContextMenuItem = iArr;
            try {
                iArr[ThreadViewContextMenuItem.BLOCK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ThreadViewContextMenuItem.UNBLOCK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ThreadViewContextMenuItem.REPORT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ThreadViewContextMenuItem.LEAVE_CHAT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ThreadViewContextMenuItem.CHAT_SETTINGS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ThreadViewContextMenuItem.ADD_FRIEND.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ThreadViewContextMenuItem.CANCEL_FRIEND_REQUEST.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[ThreadViewContextMenuItem.FOLLOW.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[ThreadViewContextMenuItem.CANCEL_FOLLOW_REQUEST.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            int[] iArr2 = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr2;
            try {
                iArr2[MessengerAPIType.OC_CHATS.ordinal()] = 1;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[MessengerAPIType.COMMUNICATOR.ordinal()] = 2;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[MessengerAPIType.FB_MSYS.ordinal()] = 3;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr2[MessengerAPIType.TEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused13) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (kotlin.C1Ge.A0R(r8) != com.oculus.messengervr.interfaces.EncryptionType.E2EE) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void bindFacepileThreadIcon(java.util.List<com.oculus.messengervr.interfaces.MessengerParticipant> r7, com.oculus.messengervr.interfaces.MessengerThread r8) {
        /*
            r6 = this;
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r6.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED
            boolean r0 = r1.getDeviceConfig(r0)
            if (r0 != 0) goto L13
            com.oculus.messengervr.interfaces.EncryptionType r1 = kotlin.C1Ge.A0R(r8)
            com.oculus.messengervr.interfaces.EncryptionType r0 = com.oculus.messengervr.interfaces.EncryptionType.E2EE
            r5 = 1
            if (r1 == r0) goto L14
        L13:
            r5 = 0
        L14:
            com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBinding r0 = r6.mBinding
            com.oculus.common.socialtablet.facepile.SocialTabletFacepile r4 = r0.facepileThreadIcon
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r6.mPanelApp
            com.oculus.common.socialtablet.util.ImageHandler r3 = r0.getImageHandler()
            java.lang.String r2 = r8.getThreadPictureUrl()
            android.util.Pair r1 = r8.getParticipantProfilePictureUrlsForThreadPicture()
            if (r5 == 0) goto L4d
            com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType r0 = com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType.E2EE
        L2a:
            r4.setIcon(r3, r2, r1, r0)
            android.content.Context r0 = r6.mContext
            android.content.res.Resources r2 = r0.getResources()
            r1 = 2131230836(0x7f080074, float:1.8077736E38)
            android.content.Context r0 = r6.mContext
            android.graphics.drawable.Drawable r1 = kotlin.C1Gd.A0E(r0, r2, r1)
            com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBinding r0 = r6.mBinding
            com.oculus.common.socialtablet.facepile.SocialTabletFacepile r0 = r0.facepileThreadIcon
            r0.setFacepileBorderBackground(r1)
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r6.mPanelApp
            com.oculus.panelapp.messenger.api.IMessengerAPI r0 = kotlin.C1Gc.A0a(r0)
            r6.setUpFacepileClickListener(r7, r8, r0)
            return
        L4d:
            r0 = 0
            goto L2a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.ThreadView.bindFacepileThreadIcon(java.util.List, com.oculus.messengervr.interfaces.MessengerThread):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void bindRequestThreadViews(MessengerThread messengerThread, List<MessengerParticipant> list) {
        this.mBinding.threadRequestActionsSpace.setVisibility(8);
        this.mOneOnOneRequestThreadView.hide();
        this.mBinding.threadRequestActionsSpace.setVisibility(8);
        this.mGroupRequestThreadView.hide();
        if (C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR && (C1Gc.A0a(this.mPanelApp) instanceof CommunicatorApi)) {
            CommunicatorApi communicatorApi = (CommunicatorApi) C1Gc.A0a(this.mPanelApp);
            if (communicatorApi.supportsRequestsFolder() && messengerThread.getFolder() == MessengerThread.Folder.PENDING) {
                if (!ThreadHelper.isGroupThread(messengerThread) || ThreadHelper.isInParticipants(list, communicatorApi.getUserID())) {
                    boolean isGroupThread = ThreadHelper.isGroupThread(messengerThread);
                    Space space = this.mBinding.threadRequestActionsSpace;
                    if (isGroupThread) {
                        space.setVisibility(0);
                        this.mGroupRequestThreadView.show(messengerThread.getThreadName(), messengerThread.getThreadKey());
                    } else {
                        space.setVisibility(0);
                        this.mOneOnOneRequestThreadView.show(list, messengerThread.getThreadKey());
                    }
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void blockComposerIfViewerCannotMessage(ThreadKey threadKey, List<MessengerParticipant> list) {
        MessengerViewModel messengerViewModel;
        boolean z;
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a.getType() == MessengerAPIType.TEST || !this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_DISABLE_COMPOSER) || list.size() == 1) {
            return;
        }
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if (list.size() == 0 || ThreadHelper.isOneOnOneThread(currentThread)) {
            String userID = A0a.getUserID();
            if (list.size() == 0) {
                Long l = threadKey.mThreadKeyValue;
                fetchCanViewerMessageFromGQL(A0a, l.longValue(), String.valueOf(l));
                C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_ZERO_PARTICIPANTS, this.mPanelApp);
                return;
            }
            if (threadKey.mIsReadOnly) {
                this.mMessengerViewModel.setIsOneOnOneThreadViewerCannotMessage(true, A0a.getType());
                return;
            }
            MessengerParticipant otherThreadParticipant = ThreadHelper.getOtherThreadParticipant(userID, list);
            if (A0a.getCurrentThread() == null || !threadKey.mThreadKeyValue.equals(C1Gd.A0V(A0a).mThreadKeyValue)) {
                return;
            }
            Boolean canViewerMessage = otherThreadParticipant.getCanViewerMessage();
            if (canViewerMessage == null) {
                fetchCanViewerMessageFromGQL(A0a, C1Gd.A0A(threadKey), C1Gf.A0L(otherThreadParticipant));
                return;
            } else {
                messengerViewModel = this.mMessengerViewModel;
                z = !canViewerMessage.booleanValue();
            }
        } else {
            messengerViewModel = this.mMessengerViewModel;
            z = false;
        }
        messengerViewModel.setIsOneOnOneThreadViewerCannotMessage(z, A0a.getType());
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: cancelLeaveGroupChat, reason: merged with bridge method [inline-methods] */
    public void m496x4da47823() {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_LEAVE_CHAT_CONFIRMATION_CANCEL_BUTTON, this.mPanelApp);
        this.mLeaveChatConfirmationView.hide();
        this.mMessengerViewModel.setIsLeaveThreadConfirmationShowing(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: cancelLeaveGroupChatContainingBlocked, reason: merged with bridge method [inline-methods] */
    public void m495xf827f6dc() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        m496x4da47823();
        this.mGroupThreadBlockedView.show(A0a.getCurrentThread(), ThreadHelper.getBlockedParticipants(A0a.getThreadParticipants()));
        this.mMessengerViewModel.setIsGroupThreadContainingBlockedViewShowing(true);
    }

    private void fetchCanViewerMessageFromGQL(final IMessengerAPI iMessengerAPI, final long j, String str) {
        this.mPanelApp.getCanViewerMessageFetcher().query(str, new ICanViewerMessageFetcher.CanViewerMessageSuccessCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda12
            @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher.CanViewerMessageSuccessCallback
            public final void onSuccess(Boolean bool) {
                ThreadView.this.m470xc95ecbd2(iMessengerAPI, j, bool);
            }
        }, new ICanViewerMessageFetcher.CanViewerMessageFailureCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda11
            @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher.CanViewerMessageFailureCallback
            public final void onFailure(Throwable th) {
                C0P1.A01(ThreadView.TAG, "Error fetching whether viewer can message thread participants");
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchOcOneOnOneThreadRelationshipStatus(MessengerThread messengerThread) {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (ThreadHelper.isOneOnOneThread(messengerThread)) {
            if (A0a.getType() == MessengerAPIType.OC_CHATS || A0a.getType() == MessengerAPIType.COMMUNICATOR) {
                MessengerParticipant A0S = C1Ge.A0S(A0a);
                final String A0M = C1Gf.A0M(A0S);
                final String name = A0S.getName();
                this.mPanelApp.getRelationshipStatusFetcher().fetchUserRelationship(A0M, UiThreadExecutor.getInstance(this.mPanelApp.getLifecycleAwarePanelApp()), new IParticipantRelationshipStatusFetcher.FetchCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda13
                    @Override // com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher.FetchCallback
                    public final void result(SocialUserFriendshipStatus socialUserFriendshipStatus, GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
                        ThreadView.this.m471x33b13ec(name, A0M, socialUserFriendshipStatus, graphQLXOCHorizonProfileFollowStatus);
                    }
                });
            }
        }
    }

    private E2eeNuxView.OnOkButtonClickListener getE2eeNUXViewOnOkButtonClickListener() {
        return new ThreadView$$ExternalSyntheticLambda15(this);
    }

    public static synchronized PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager;
        synchronized (ThreadView.class) {
            preferencesManager = sPrefManager;
            if (preferencesManager == null) {
                preferencesManager = new PreferencesManager();
                sPrefManager = preferencesManager;
            }
        }
        return preferencesManager;
    }

    @Nullable
    private String getTargetUserId() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a == null) {
            return null;
        }
        List<MessengerParticipant> threadParticipants = A0a.getThreadParticipants();
        if (ThreadHelper.isGroupThread(A0a.getCurrentThread())) {
            return null;
        }
        return C1Gf.A0L(ThreadHelper.getOtherThreadParticipant(A0a.getUserID(), threadParticipants));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleOcOneOnOneBlockedThread(List<MessengerParticipant> list, MessengerThread messengerThread) {
        if (C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.OC_CHATS && ThreadHelper.isOneOnOneBlockedThread(messengerThread, ThreadHelper.getBlockedParticipants(list))) {
            selectFirstThread();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void hideE2eeNuxView() {
        E2eeNuxView e2eeNuxView = this.mE2eeNuxView;
        if (e2eeNuxView != null) {
            e2eeNuxView.hide();
            this.mMessengerViewModel.setIsE2eeNuxShowing(false);
        }
    }

    private void initializeBlockedViews() {
        final IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        OneOnOneThreadBlockedView oneOnOneThreadBlockedView = new OneOnOneThreadBlockedView(this.mPanelApp, this.mBinding.oneOnOneBlockedThreadStub, this.mContext.getResources());
        this.mOneOnOneThreadBlockedView = oneOnOneThreadBlockedView;
        oneOnOneThreadBlockedView.mOnReportClickListener = new OneOnOneThreadBlockedView.OnReportClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda26
            @Override // com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedView.OnReportClickListener
            public final void onReportClick(String str, long j, String str2, ThreadKey threadKey) {
                ThreadView.this.m473xa3c53789(A0a, str, j, str2, threadKey);
            }
        };
        oneOnOneThreadBlockedView.mOnUnblockClickListener = new OneOnOneThreadBlockedView.OnUnblockClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda27
            @Override // com.oculus.panelapp.messenger.views.OneOnOneThreadBlockedView.OnUnblockClickListener
            public final void onUnblockClick(String str, long j, String str2) {
                ThreadView.this.m474xdd8fd968(A0a, str, j, str2);
            }
        };
        GroupThreadBlockedView groupThreadBlockedView = new GroupThreadBlockedView(this.mPanelApp, this.mBinding.groupThreadContainingBlockedStub, this.mContext.getResources());
        this.mGroupThreadBlockedView = groupThreadBlockedView;
        groupThreadBlockedView.mOnContinueClickListener = new GroupThreadBlockedView.OnContinueClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda17
            @Override // com.oculus.panelapp.messenger.views.GroupThreadBlockedView.OnContinueClickListener
            public final void onContinueClick() {
                ThreadView.this.m475x175a7b47();
            }
        };
        groupThreadBlockedView.mOnLeaveGroupClickListener = new GroupThreadBlockedView.OnLeaveGroupClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda18
            @Override // com.oculus.panelapp.messenger.views.GroupThreadBlockedView.OnLeaveGroupClickListener
            public final void onLeaveGroupClick() {
                ThreadView.this.m476xec46471();
            }
        };
        groupThreadBlockedView.mOnManageSingleBlockClickListener = new GroupThreadBlockedView.OnManageSingleBlockClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda20
            @Override // com.oculus.panelapp.messenger.views.GroupThreadBlockedView.OnManageSingleBlockClickListener
            public final void onManageSingleBlockClick(long j, String str) {
                ThreadView.this.m477x488f0650(j, str);
            }
        };
        groupThreadBlockedView.mOnManageBlockedMembersClickListener = new GroupThreadBlockedView.OnManageBlockedMembersClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda19
            @Override // com.oculus.panelapp.messenger.views.GroupThreadBlockedView.OnManageBlockedMembersClickListener
            public final void onManageBlockedMembersClick(long j) {
                ThreadView.this.m478x8259a82f(A0a, j);
            }
        };
    }

    private void initializeCallButton() {
        boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_START_PARTY_ENTRYPOINT);
        this.mMessengerViewModel.setShowMessengerCallButton(true);
        this.mMessengerViewModel.setIsPassingPartyButtonGK(deviceConfig);
        MessengerCallButtonView messengerCallButtonView = new MessengerCallButtonView(this.mBinding.messengerCallButton, this.mPanelApp);
        this.mMessengerCallButtonView = messengerCallButtonView;
        messengerCallButtonView.initialize();
    }

    private void initializeChatButton() {
        OCChip oCChip = this.mBinding.chat;
        oCChip.mEventHandler = this.mPanelApp;
        oCChip.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ThreadView.this.m479x2d1807fd(view);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeCommunicatorCallOrStartPartyButtonForThread(MessengerThread messengerThread) {
        if (this.mMessengerViewModel.getPartyButtonVisibility() == 8) {
            initializePartyButton();
        }
    }

    private void initializeContextMenuButton() {
        this.mOcOneOnOneThreadFriendshipStatus = SocialUserFriendshipStatus.UNKNOWN;
        this.mOcOneOnOneThreadFollowStatus = GraphQLXOCHorizonProfileFollowStatus.UNKNOWN;
        OCButton oCButton = this.mBinding.threadContextMenuButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ThreadView.this.m480x2d8807d4(view);
            }
        };
    }

    private void initializeDraftThreadHeader() {
        AnytimeTabletMessengerThreadViewBinding anytimeTabletMessengerThreadViewBinding = this.mBinding;
        OCButton oCButton = anytimeTabletMessengerThreadViewBinding.draftThreadCancelButton;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ThreadView.this.m482xfe634d8c(view);
            }
        };
        OCToggle oCToggle = anytimeTabletMessengerThreadViewBinding.e2eeToggle;
        oCToggle.mEventHandler = messengerPanelApp;
        oCToggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda6
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                ThreadView.this.m483x382def6b(compoundButton, z);
            }
        });
    }

    private void initializeDraftThreadParticipantRecyclerView() {
        DraftThreadParticipantListAdapter draftThreadParticipantListAdapter = new DraftThreadParticipantListAdapter(this.mPanelApp);
        this.mDraftThreadParticipantListAdapter = draftThreadParticipantListAdapter;
        draftThreadParticipantListAdapter.setHasStableIds(true);
        this.mBinding.draftThreadParticipantList.setAdapter(draftThreadParticipantListAdapter);
        this.mBinding.draftThreadParticipantList.setItemAnimator(null);
    }

    private void initializeLeaveChatConfirmationView() {
        this.mLeaveChatConfirmationView.mOnLeaveClickListener = new LeaveChatConfirmationView.OnLeaveClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda23
            @Override // com.oculus.panelapp.messenger.views.LeaveChatConfirmationView.OnLeaveClickListener
            public final void onLeaveClick() {
                ThreadView.this.m484x817e1cb9();
            }
        };
    }

    private void initializeMessengerCallOrStartPartyButton() {
        MessengerAPIType type = C1Gc.A0a(this.mPanelApp).getType();
        if (type == MessengerAPIType.FB_MSYS || type == MessengerAPIType.COMMUNICATOR) {
            initializeCallButton();
        } else {
            initializePartyButton();
        }
    }

    private void initializePartyButton() {
        boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_START_PARTY_ENTRYPOINT);
        this.mMessengerViewModel.setShowMessengerCallButton(false);
        this.mMessengerViewModel.setIsPassingPartyButtonGK(deviceConfig);
        if (deviceConfig) {
            OCButton oCButton = this.mBinding.startParty;
            Context context = this.mContext;
            PartyButtonView partyButtonView = new PartyButtonView(oCButton, context, this.mPanelApp, this.mMessengerViewModel, new PartiesFetcher(context), new PartyMutator(context));
            this.mPartyButtonView = partyButtonView;
            partyButtonView.initialize();
        }
    }

    private void initializePlacesButton() {
        OCChip oCChip = this.mBinding.activities;
        oCChip.mEventHandler = this.mPanelApp;
        oCChip.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ThreadView.this.m485x892e2dea(view);
            }
        };
    }

    private void initializeReadOnlyViewHeader() {
        OCButton oCButton = this.mBinding.readOnlyHeaderCloseButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ThreadView.this.m486xbfda85d7(view);
            }
        };
    }

    private void initializeRecyclerView() {
        AnytimeTabletMessengerThreadViewBinding anytimeTabletMessengerThreadViewBinding = this.mBinding;
        anytimeTabletMessengerThreadViewBinding.messageList.mHasFixedSize = true;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        Context context = this.mContext;
        ReactionPillCallback reactionPillCallback = new ReactionPillCallback(anytimeTabletMessengerThreadViewBinding, messengerPanelApp, context, anytimeTabletMessengerThreadViewBinding.composerBar, new MessageReactionsPopup(context, messengerPanelApp));
        this.mReactionPillCallback = reactionPillCallback;
        MessageListAdapter messageListAdapter = new MessageListAdapter(this.mPanelApp, reactionPillCallback);
        this.mAdapter = messageListAdapter;
        messageListAdapter.setHasStableIds(true);
        this.mBinding.messageList.setAdapter(messageListAdapter);
        ((LinearLayoutManager) this.mBinding.messageList.mLayout).setStackFromEnd(true);
        this.mBinding.messageList.addOnScrollListener(new C0GH() { // from class: com.oculus.panelapp.messenger.views.ThreadView.4
            @Override // kotlin.C0GH
            public void onScrolled(@NonNull RecyclerView recyclerView, int i, int i2) {
                LinearLayoutManager linearLayoutManager = (LinearLayoutManager) recyclerView.mLayout;
                if (linearLayoutManager.findFirstCompletelyVisibleItemPosition() == 0) {
                    ThreadView threadView = ThreadView.this;
                    if (!threadView.mLastScrollAtEndOfList) {
                        threadView.mLastScrollAtEndOfList = true;
                        C1Gc.A0a(threadView.mPanelApp).updateMessageCount(ThreadView.this.mAdapter.getItemCount() + 10);
                        return;
                    }
                }
                ThreadView threadView2 = ThreadView.this;
                threadView2.mLastScrollAtEndOfList = false;
                threadView2.mMostRecentMessageVisible = threadView2.mAdapter.getItemCount() > 0 && linearLayoutManager.findLastCompletelyVisibleItemPosition() == ThreadView.this.mAdapter.getItemCount() - 1;
            }
        });
        setMaxRecycledViews(false);
    }

    private void initializeRequestThreadViews() {
        OneOnOneRequestThreadView oneOnOneRequestThreadView = new OneOnOneRequestThreadView(this.mPanelApp, this.mBinding.oneOnOneRequestThreadStub, this.mContext.getResources());
        this.mOneOnOneRequestThreadView = oneOnOneRequestThreadView;
        oneOnOneRequestThreadView.mOnBlockClickListener = new OneOnOneRequestThreadView.OnBlockClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda24
            @Override // com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView.OnBlockClickListener
            public final void onBlockClick(long j) {
                ThreadView.this.m487xb548dff(j);
            }
        };
        oneOnOneRequestThreadView.mOnDeleteClickListener = new OneOnOneRequestThreadView.OnDeleteClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda25
            @Override // com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView.OnDeleteClickListener
            public final void onDeleteClick(long j) {
                ThreadView.this.m488x451f2fde(j);
            }
        };
        GroupRequestThreadView groupRequestThreadView = new GroupRequestThreadView(this.mPanelApp, this.mBinding.groupRequestThreadStub, this.mContext.getResources());
        this.mGroupRequestThreadView = groupRequestThreadView;
        groupRequestThreadView.mOnLeaveClickListener = new GroupRequestThreadView.OnLeaveClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda16
            @Override // com.oculus.panelapp.messenger.views.GroupRequestThreadView.OnLeaveClickListener
            public final void onLeaveClick(long j) {
                ThreadView.this.m489x7ee9d1bd(j);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
    
        if (r2.mPanelApp.getDeviceConfig(com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.ASSISTANT_ENABLE_DICTATION_IN_E2EE) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Boolean isDictationDisabled(com.oculus.messengervr.interfaces.EncryptionType r3) {
        /*
            r2 = this;
            com.oculus.messengervr.interfaces.EncryptionType r0 = com.oculus.messengervr.interfaces.EncryptionType.E2EE
            if (r3 != r0) goto Lf
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r2.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.ASSISTANT_ENABLE_DICTATION_IN_E2EE
            boolean r1 = r1.getDeviceConfig(r0)
            r0 = 1
            if (r1 == 0) goto L10
        Lf:
            r0 = 0
        L10:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.ThreadView.isDictationDisabled(com.oculus.messengervr.interfaces.EncryptionType):java.lang.Boolean");
    }

    private void launchFbBlockFlow(String str, long j, String str2) {
        MessengerBlockLauncher blockMessenger = this.mPanelApp.getIntegrityHelper().blockMessenger(str, Long.toString(j));
        blockMessenger.mTargetName = str2;
        blockMessenger.mReturnRoute = SystemUXRoute.AUI_MESSENGER.path();
        blockMessenger.navigate();
    }

    private void launchFbReportFlow(String str, long j, String str2, ThreadKey threadKey) {
        String l;
        String str3;
        if (threadKey.mEncryptionType == EncryptionType.E2EE) {
            Long l2 = threadKey.mClientThreadPk;
            l = Long.toString(l2 != null ? l2.longValue() : -1L);
            str3 = "messenger_encrypted";
        } else {
            l = Long.toString(C1Gd.A0A(threadKey));
            str3 = "messenger";
        }
        FBReportLauncher reportFB = this.mPanelApp.getIntegrityHelper().reportFB(this.mContext.getPackageName(), str3, Long.toString(j), str);
        reportFB.mReportTargetName = str2;
        reportFB.mThreadKey = l;
        reportFB.navigate();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: launchOcBlockFlow, reason: merged with bridge method [inline-methods] */
    public void m487xb548dff(long j) {
        this.mPanelApp.actionNavigate(SystemUXRoute.USER_BLOCK, ocBlockUri(j).toString());
    }

    private void launchOcReportFlow(long j, ThreadKey threadKey) {
        OCReportLauncher reportOC = this.mPanelApp.getIntegrityHelper().reportOC(this.mContext.getPackageName(), "oculus_chat", Long.toString(j));
        reportOC.mThreadKey = Long.toString(C1Gd.A0A(threadKey));
        reportOC.navigate();
    }

    private void launchOcUnblockFlow(long j) {
        if (C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR) {
            j = ((CommunicatorApi) C1Gc.A0a(this.mPanelApp)).getOcIdFromEPOUIdForCurrentThread(j);
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.USER_UNBLOCK, C1Gc.A0s(C1Ge.A0C().encodedPath(ParticipantViewHolder.SYSTEM_UTILITIES_USER_UNBLOCK).appendPath(this.mContext.getPackageName()).appendPath(Long.toString(j)).appendPath("messenger")));
    }

    private void launchParticipantSelector(String str, long j, IntegrityActionType integrityActionType, boolean z) {
        MessengerParticipantSelectorLauncher participantSelector = this.mPanelApp.getIntegrityHelper().participantSelector(str, Long.toString(j), integrityActionType);
        participantSelector.mOnlyShowBlocked = z;
        participantSelector.navigate();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: leaveThread, reason: merged with bridge method [inline-methods] */
    public void m490xd213f2db() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        MessengerThread currentThread = A0a.getCurrentThread();
        A0a.leaveGroupThread(currentThread);
        selectFirstThreadExcludingSpecificThread(currentThread);
        this.mMessengerViewModel.clearCurrentThreadTitle();
    }

    private void removeE2eeNuxView() {
        E2eeNuxView e2eeNuxView = this.mE2eeNuxView;
        if (e2eeNuxView != null) {
            ViewGroup viewGroup = (ViewGroup) e2eeNuxView.getParent();
            if (viewGroup != null) {
                viewGroup.removeView(this.mE2eeNuxView);
            }
            this.mE2eeNuxView = null;
            this.mMessengerViewModel.setIsE2eeNuxShowing(false);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void scrollToMostRecent() {
        if (this.mAdapter != null) {
            this.mBinding.messageList.smoothScrollToPosition(r2.getItemCount() - 1);
        }
    }

    private void selectFirstThread() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a.getThreads().isEmpty()) {
            return;
        }
        updateToThreadWithKey(C1Gc.A0B((MessengerThread) AnonymousClass002.A04(A0a.getThreads())));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: selectFirstThreadExcludingSpecificThread, reason: merged with bridge method [inline-methods] */
    public void m488x451f2fde(long j) {
        List<MessengerThread> threads = C1Gc.A0a(this.mPanelApp).getThreads();
        for (int i = 0; i < threads.size(); i++) {
            if (C1Gc.A0B(threads.get(i)) != j) {
                long A0B = C1Gc.A0B(threads.get(i));
                if (A0B != -1) {
                    updateToThreadWithKey(A0B);
                    return;
                }
                return;
            }
        }
    }

    private void setMaxRecycledViews(boolean z) {
        C3Kz recycledViewPool = this.mBinding.messageList.getRecycledViewPool();
        int i = !z ? 1 : 0;
        recycledViewPool.A02(R.layout.anytime_tablet_messenger_admin_message_item, i);
        recycledViewPool.A02(R.layout.anytime_tablet_messenger_message_item_text, i);
        recycledViewPool.A02(R.layout.anytime_tablet_messenger_message_item_image, i);
        recycledViewPool.A02(R.layout.anytime_tablet_messenger_message_item_image_and_text, i);
        recycledViewPool.A02(R.layout.anytime_tablet_messenger_xma_item, i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public E2eeNuxView showE2eeNuxView(List<MessengerParticipant> list) {
        if (this.mE2eeNuxView == null) {
            this.mE2eeNuxViewConstraintSet = new C4hp();
            E2eeNuxView e2eeNuxView = new E2eeNuxView(this.mContext, this.mPanelApp, new E2eeNuxViewModel(this.mContext.getResources()), new ThreadView$$ExternalSyntheticLambda15(this));
            this.mE2eeNuxView = e2eeNuxView;
            e2eeNuxView.setId(R.id.e2ee_nux);
            addView(this.mE2eeNuxView);
            this.mE2eeNuxViewConstraintSet.A0C(this);
            this.mE2eeNuxViewConstraintSet.A09(R.id.e2ee_nux, 4, R.id.message_list, 4);
            this.mE2eeNuxViewConstraintSet.A09(R.id.e2ee_nux, 6, R.id.message_list, 6);
            this.mE2eeNuxViewConstraintSet.A09(R.id.e2ee_nux, 7, R.id.message_list, 7);
            this.mE2eeNuxViewConstraintSet.A0B(this);
        }
        this.mE2eeNuxView.show(list);
        this.mMessengerViewModel.setIsE2eeNuxShowing(true);
        return this.mE2eeNuxView;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void togglePlacesView(boolean z) {
        this.mBinding.activities.setSelected(z);
        this.mBinding.chat.setSelected(!z);
        GroupView groupView = this.mGroupView;
        if (!z) {
            if (groupView != null) {
                removeView(groupView);
                this.mGroupView.destroy();
                this.mGroupView = null;
                return;
            }
            return;
        }
        if (groupView == null) {
            GroupView groupView2 = new GroupView(this.mContext);
            this.mGroupView = groupView2;
            MessengerPanelApp messengerPanelApp = this.mPanelApp;
            MessengerViewModel messengerViewModel = this.mMessengerViewModel;
            groupView2.initialize(messengerPanelApp, messengerViewModel.mCurrentGroupId, messengerViewModel.getShouldJoinCall());
            C4hp c4hp = new C4hp();
            this.mGroupView.setId(R.id.group_view);
            addView(this.mGroupView, new ViewGroup.LayoutParams(-1, 0));
            c4hp.A0C(this);
            c4hp.A09(R.id.group_view, 6, 0, 6);
            c4hp.A09(R.id.group_view, 7, 0, 7);
            c4hp.A09(R.id.group_view, 3, this.mBinding.headerGuideline.getId(), 4);
            c4hp.A09(R.id.group_view, 4, 0, 4);
            c4hp.A0B(this);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: triggerLeaveChatFromGroupContainingBlocked, reason: merged with bridge method [inline-methods] */
    public void m476xec46471() {
        this.mGroupThreadBlockedView.hide();
        this.mMessengerViewModel.setIsGroupThreadContainingBlockedViewShowing(false);
        this.mMessengerViewModel.setIsLeaveThreadConfirmationShowing(true);
        this.mLeaveChatConfirmationView.show();
        this.mLeaveChatConfirmationView.mOnCancelClickListener = new LeaveChatConfirmationView.OnCancelClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda21
            @Override // com.oculus.panelapp.messenger.views.LeaveChatConfirmationView.OnCancelClickListener
            public final void onCancelClick() {
                ThreadView.this.m495xf827f6dc();
            }
        };
    }

    private void triggerLeaveChatFromGroupWithoutBlocked() {
        this.mMessengerViewModel.setIsLeaveThreadConfirmationShowing(true);
        this.mLeaveChatConfirmationView.show();
        this.mLeaveChatConfirmationView.mOnCancelClickListener = new LeaveChatConfirmationView.OnCancelClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda22
            @Override // com.oculus.panelapp.messenger.views.LeaveChatConfirmationView.OnCancelClickListener
            public final void onCancelClick() {
                ThreadView.this.m496x4da47823();
            }
        };
    }

    public static void updateThreadContextMenuPreference(Context context, String str) {
        PrefKey prefKey = new PrefKey(THREAD_CONTEXT_MENU_EDUCATION_TOOLTIP_SEEN_USER_ID_PREF_KEY, str);
        SharedPreferencesHelper.putInt(context, prefKey, SharedPreferencesHelper.getInt(context, prefKey, 0) + 1);
    }

    private void updateToThreadWithKey(long j) {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        final long currentTimeMillis = System.currentTimeMillis();
        Long valueOf = Long.valueOf(j);
        EncryptionType encryptionType = EncryptionType.OPEN;
        A0a.updateCurrentThread(new ThreadKey(valueOf, valueOf, null, encryptionType), encryptionType, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView.8
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                C0P1.A01(ThreadView.TAG, "Update current thread failed");
                ThreadView.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, str2, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", EncryptionType.OPEN.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                ThreadView.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", EncryptionType.OPEN.toString());
            }
        });
    }

    @VisibleForTesting
    public void bindCommunicatorContextMenu(IMessengerAPI iMessengerAPI, MessengerThread messengerThread, List<ThreadViewContextMenuItem> list, boolean z, boolean z2) {
        OCDropdown<ThreadViewContextMenuItem> oCDropdown;
        boolean z3;
        if (this.mContextMenu != null) {
            if (ThreadHelper.isOneOnOneThread(messengerThread)) {
                if (z2) {
                    includeAddFriendMenuButton(list);
                }
                z3 = true;
                list.add(ThreadHelper.getBlockedParticipants(iMessengerAPI.getThreadParticipants()).size() == 1 ? ThreadViewContextMenuItem.UNBLOCK : ThreadViewContextMenuItem.BLOCK);
                if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_OC_REPORT_FLOW)) {
                    list.add(ThreadViewContextMenuItem.REPORT);
                }
                this.mContextMenu.setItems(list);
                oCDropdown = this.mContextMenu;
            } else {
                if (!messengerThread.getThreadKey().mIsOcThread && ((CommunicatorApi) iMessengerAPI).mShouldShowExperimentalFeatures) {
                    list.add(ThreadViewContextMenuItem.BLOCK);
                    if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_OC_REPORT_FLOW)) {
                        list.add(ThreadViewContextMenuItem.REPORT);
                    }
                }
                list.add(z ? ThreadViewContextMenuItem.CHAT_SETTINGS : ThreadViewContextMenuItem.LEAVE_CHAT);
                this.mContextMenu.setItems(list);
                oCDropdown = this.mContextMenu;
                z3 = false;
            }
            oCDropdown.setTitleMap(ThreadViewContextMenuItem.getTitleMap(z3));
        }
    }

    public boolean canShowTooltip() {
        if (FriendToFollowerUtils.isFollowModelEnabled(this.mContext) && AddFriendFromChatUtil.canRequestFollow(this.mOcOneOnOneThreadFollowStatus)) {
            return true;
        }
        return !FriendToFollowerUtils.isFollowModelEnabled(this.mContext) && AnonymousClass001.A1Z(this.mOcOneOnOneThreadFriendshipStatus, SocialUserFriendshipStatus.CAN_REQUEST);
    }

    public void destroy() {
        this.mPanelApp.getAPIManager().removeCurrentThreadListener(this.mThreadListener);
        if (this.mPanelApp.getMemoryGating() != null) {
            this.mPanelApp.getMemoryGating().removeListener(this);
        }
        C1Ge.A0T(this.mPanelApp).removeDraftThreadListener(this.mDraftThreadListener);
        this.mBinding.messageList.setAdapter(null);
        this.mBinding.composerBar.destroy();
        this.mBinding.draftThreadParticipantList.setAdapter(null);
        this.mBinding.messageList.clearOnScrollListeners();
        AnytimeTabletMessengerThreadViewBinding anytimeTabletMessengerThreadViewBinding = this.mBinding;
        OCToggle oCToggle = anytimeTabletMessengerThreadViewBinding.e2eeToggle;
        oCToggle.mOnClickListener = null;
        oCToggle.mEventHandler = null;
        OCButton oCButton = anytimeTabletMessengerThreadViewBinding.threadContextMenuButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        OCButton oCButton2 = anytimeTabletMessengerThreadViewBinding.readOnlyHeaderCloseButton;
        oCButton2.mOnClickListener = null;
        oCButton2.mEventHandler = null;
        OCDropdown<ThreadViewContextMenuItem> oCDropdown = this.mContextMenu;
        if (oCDropdown != null) {
            oCDropdown.setOnItemClick(null);
            oCDropdown.setEventHandler(null);
        }
        this.mLeaveChatConfirmationView.destroy();
        this.mGroupThreadBlockedView.destroy();
        this.mOneOnOneThreadBlockedView.destroy();
        this.mBlockedUserDialogs = null;
        OneOnOneRequestThreadView oneOnOneRequestThreadView = this.mOneOnOneRequestThreadView;
        if (oneOnOneRequestThreadView != null) {
            oneOnOneRequestThreadView.destroy();
        }
        GroupRequestThreadView groupRequestThreadView = this.mGroupRequestThreadView;
        if (groupRequestThreadView != null) {
            groupRequestThreadView.destroy();
        }
        PartyButtonView partyButtonView = this.mPartyButtonView;
        if (partyButtonView != null) {
            partyButtonView.destroy();
        }
        ReactionPillCallback reactionPillCallback = this.mReactionPillCallback;
        if (reactionPillCallback != null) {
            reactionPillCallback.destroy();
        }
        MessengerCallButtonView messengerCallButtonView = this.mMessengerCallButtonView;
        if (messengerCallButtonView != null) {
            messengerCallButtonView.destroy();
        }
        OCAddFriend oCAddFriend = this.mOCAddFriendAction;
        if (oCAddFriend != null) {
            oCAddFriend.destroy();
        }
        OCCancelFriendRequest oCCancelFriendRequest = this.mOCCancelFriendRequestAction;
        if (oCCancelFriendRequest != null) {
            oCCancelFriendRequest.destroy();
        }
        EducationTooltip educationTooltip = this.mContextMenuEducationalTooltip;
        if (educationTooltip != null) {
            educationTooltip.destroy();
        }
        GroupView groupView = this.mGroupView;
        if (groupView != null) {
            groupView.destroy();
        }
    }

    public ComposerBar getComposerBar() {
        return this.mBinding.composerBar;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0056, code lost:
    
        if (kotlin.C1Gd.A0V(kotlin.C1Gc.A0a(r15.mPanelApp)).mEncryptionType == com.oculus.messengervr.interfaces.EncryptionType.E2EE) goto L16;
     */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List<com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem> getMessageAdapterItems(long r16, java.util.List<com.oculus.messengervr.interfaces.MessengerMessage> r18, @androidx.annotation.Nullable com.oculus.messengervr.interfaces.MessengerMessage r19) {
        /*
            r15 = this;
            r10 = r18
            int r8 = r10.size()
            java.util.ArrayList r5 = kotlin.AnonymousClass001.A0n(r8)
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r15.mPanelApp
            com.oculus.panelapp.messenger.api.IMessengerAPI r0 = kotlin.C1Gc.A0a(r0)
            java.lang.String r9 = r0.getUserID()
            r2 = 0
            r7 = 0
        L16:
            if (r7 >= r8) goto La4
            r4 = 0
            if (r7 <= 0) goto La2
            int r0 = r7 + (-1)
            java.lang.Object r13 = r10.get(r0)
            com.oculus.messengervr.interfaces.MessengerMessage r13 = (com.oculus.messengervr.interfaces.MessengerMessage) r13
        L23:
            java.lang.Object r6 = r10.get(r7)
            com.oculus.messengervr.interfaces.MessengerMessage r6 = (com.oculus.messengervr.interfaces.MessengerMessage) r6
            int r0 = r8 + (-1)
            if (r7 >= r0) goto L35
            int r0 = r7 + 1
            java.lang.Object r4 = r10.get(r0)
            com.oculus.messengervr.interfaces.MessengerMessage r4 = (com.oculus.messengervr.interfaces.MessengerMessage) r4
        L35:
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r15.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_REPLY_FEATURES
            boolean r0 = r1.getDeviceConfig(r0)
            if (r0 == 0) goto L58
            com.oculus.messengervr.interfaces.MessengerMessage$MessageType r1 = r6.getMessageType()
            com.oculus.messengervr.interfaces.MessengerMessage$MessageType r0 = com.oculus.messengervr.interfaces.MessengerMessage.MessageType.OC_CHAT
            if (r1 == r0) goto L58
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r15.mPanelApp
            com.oculus.panelapp.messenger.api.IMessengerAPI r0 = kotlin.C1Gc.A0a(r0)
            com.oculus.messengervr.interfaces.ThreadKey r0 = kotlin.C1Gd.A0V(r0)
            com.oculus.messengervr.interfaces.EncryptionType r3 = r0.mEncryptionType
            com.oculus.messengervr.interfaces.EncryptionType r1 = com.oculus.messengervr.interfaces.EncryptionType.E2EE
            r0 = 1
            if (r3 != r1) goto L59
        L58:
            r0 = 0
        L59:
            com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$MessageStyle r4 = com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder.MessageStyle.getStyle(r13, r6, r4, r0)
            if (r13 == 0) goto L72
            long r11 = r6.getTimestampMs()
            long r0 = r13.getTimestampMs()
            long r11 = r11 - r0
            long r13 = java.lang.Math.abs(r11)
            long r11 = com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder.MESSAGE_GROUPING_OFFSET_TIME
            int r0 = (r13 > r11 ? 1 : (r13 == r11 ? 0 : -1))
            if (r0 <= 0) goto L91
        L72:
            com.oculus.messengervr.interfaces.MessengerMessage$MessageContentSubtype r1 = r6.getMessageContentSubtype()
            com.oculus.messengervr.interfaces.MessengerMessage$MessageContentSubtype r0 = com.oculus.messengervr.interfaces.MessengerMessage.MessageContentSubtype.CUTOVER_THREAD_LINKING_MESSAGE
            if (r1 == r0) goto L91
            com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem$Type r0 = com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem.Type.DATE_BREAK_ITEM
            com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem r11 = new com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem
            r11.<init>(r0)
            long r0 = r6.getTimestampMs()
            java.lang.String r3 = "DateBreak"
            java.lang.String r3 = kotlin.C03K.A04(r3, r0)
            r11.setDateBreakItem(r0, r3)
            r5.add(r11)
        L91:
            com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem$Type r1 = com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem.Type.MESSAGE_ITEM
            com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem r0 = new com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem
            r0.<init>(r1)
            r0.setMessageItem(r6, r4, r9)
            r5.add(r0)
            int r7 = r7 + 1
            goto L16
        La2:
            r13 = r4
            goto L23
        La4:
            int r0 = r15.mPreviousMessageCount
            int r8 = r8 - r0
            r0 = 8
            if (r8 >= r0) goto Ld0
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r15.mPanelApp
            com.oculus.panelapp.messenger.api.IMessengerAPI r0 = kotlin.C1Gc.A0a(r0)
            com.oculus.panelapp.messenger.api.MessengerAPIType r1 = r0.getType()
            com.oculus.panelapp.messenger.api.MessengerAPIType r0 = com.oculus.panelapp.messenger.api.MessengerAPIType.FB_MSYS
            if (r1 != r0) goto Ld0
            if (r19 == 0) goto Ld0
            com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem$Type r0 = com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem.Type.THREAD_INFO_ITEM
            com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem r1 = new com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem
            r1.<init>(r0)
            java.lang.String r0 = "ThreadInfo"
            r3 = r16
            java.lang.String r0 = kotlin.C03K.A04(r0, r3)
            r1.setThreadInfoItem(r0)
            r5.add(r2, r1)
        Ld0:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.ThreadView.getMessageAdapterItems(long, java.util.List, com.oculus.messengervr.interfaces.MessengerMessage):java.util.List");
    }

    /* renamed from: hasBeenSeenLessThanMaxTimes, reason: merged with bridge method [inline-methods] */
    public boolean m493x61cbfc22(String str) {
        return SharedPreferencesHelper.getInt(this.mContext, new PrefKey(THREAD_CONTEXT_MENU_EDUCATION_TOOLTIP_SEEN_USER_ID_PREF_KEY, str), 0) < ((int) this.mPanelApp.getDeviceConfigLong(DeviceConfigSocialPlatformMC.OC_CHAT_MAX_TIMES_ADD_FRIEND_TOOLTIP_IS_SHOWN));
    }

    public void includeAddFriendMenuButton(List<ThreadViewContextMenuItem> list) {
        ThreadViewContextMenuItem threadViewContextMenuItem;
        if (FriendToFollowerUtils.isFollowModelEnabled(this.mContext)) {
            GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.mOcOneOnOneThreadFollowStatus;
            if (AddFriendFromChatUtil.canRequestFollow(graphQLXOCHorizonProfileFollowStatus)) {
                threadViewContextMenuItem = ThreadViewContextMenuItem.FOLLOW;
            } else if (!AddFriendFromChatUtil.canCancelFollowRequest(graphQLXOCHorizonProfileFollowStatus)) {
                return;
            } else {
                threadViewContextMenuItem = ThreadViewContextMenuItem.CANCEL_FOLLOW_REQUEST;
            }
        } else {
            SocialUserFriendshipStatus socialUserFriendshipStatus = this.mOcOneOnOneThreadFriendshipStatus;
            if (AnonymousClass001.A1Z(socialUserFriendshipStatus, SocialUserFriendshipStatus.CAN_REQUEST)) {
                threadViewContextMenuItem = ThreadViewContextMenuItem.ADD_FRIEND;
            } else if (!AnonymousClass001.A1Z(socialUserFriendshipStatus, SocialUserFriendshipStatus.OUTGOING_REQUEST)) {
                return;
            } else {
                threadViewContextMenuItem = ThreadViewContextMenuItem.CANCEL_FRIEND_REQUEST;
            }
        }
        list.add(threadViewContextMenuItem);
    }

    @Initializer
    public void initialize(MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel, OCPanel oCPanel) {
        this.mPanelApp = messengerPanelApp;
        this.mMessengerViewModel = messengerViewModel;
        this.mBinding.setMessengerViewModel(messengerViewModel);
        this.mPanelView = oCPanel;
        messengerViewModel.mIsE2eeCallingEnabled = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_ONE_ON_ONE_CALL_ENABLED);
        this.mBinding.composerBar.initialize(this.mPanelApp, this.mMessengerViewModel);
        this.mLeaveChatConfirmationView = new LeaveChatConfirmationView(this.mPanelApp, this.mBinding.leaveChatConfirmationStub);
        initializeBlockedViews();
        initializeLeaveChatConfirmationView();
        initializeRequestThreadViews();
        this.mMostRecentMessageVisible = true;
        initializeRecyclerView();
        initializeDraftThreadParticipantRecyclerView();
        this.mDraftThreadListener = new AnonymousClass1(messengerViewModel, messengerPanelApp);
        C1Ge.A0T(this.mPanelApp).registerDraftThreadListener(this.mDraftThreadListener);
        this.mThreadListener = new AnonymousClass2(messengerPanelApp, messengerViewModel);
        this.mPanelApp.getAPIManager().registerCurrentThreadListener(this.mThreadListener);
        initializeMessengerCallOrStartPartyButton();
        initializePlacesButton();
        initializeChatButton();
        initializeContextMenuButton();
        initializeDraftThreadHeader();
        initializeReadOnlyViewHeader();
        if (this.mPanelApp.getMemoryGating() != null) {
            this.mPanelApp.getMemoryGating().addListener(this);
        }
    }

    /* renamed from: lambda$fetchOcOneOnOneThreadRelationshipStatus$6$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m471x33b13ec(String str, String str2, SocialUserFriendshipStatus socialUserFriendshipStatus, GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        this.mOcOneOnOneThreadFriendshipStatus = socialUserFriendshipStatus;
        this.mOcOneOnOneThreadFollowStatus = graphQLXOCHorizonProfileFollowStatus;
        bindContextMenu();
        if (canShowTooltip() && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OC_CHAT_ADD_FRIEND_BUTTON)) {
            showContextMenuButtonTooltipIfNeeded(str, str2);
        }
    }

    /* renamed from: lambda$getE2eeNUXViewOnOkButtonClickListener$23$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m472xc05b567e() {
        C1Gd.A1E(ClickEventButtonId.E2EE_NUX_DIALOG_OK, this.mPanelApp);
        removeE2eeNuxView();
        this.mMessengerViewModel.setIsE2eeNuxShowing(false);
        sPrefManager.set(HAS_SEEN_E2EE_NUX, true);
    }

    /* renamed from: lambda$initializeBlockedViews$19$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m475x175a7b47() {
        this.mGroupThreadBlockedView.hide();
        this.mMessengerViewModel.setIsGroupThreadContainingBlockedViewShowing(false);
        this.mOptedInThreadKey = C1Gd.A0V(C1Gc.A0a(this.mPanelApp)).mThreadKeyValue;
    }

    /* renamed from: lambda$initializeBlockedViews$21$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m477x488f0650(long j, String str) {
        if (C1Gc.A0a(this.mPanelApp).getType() != MessengerAPIType.FB_MSYS) {
            launchOcUnblockFlow(j);
            return;
        }
        String userID = C1Gc.A0a(this.mPanelApp).getUserID();
        if (userID == null) {
            C0P1.A01(TAG, "viewer user id is null when trying to block other user in group thread");
        } else {
            launchFbBlockFlow(userID, j, str);
        }
    }

    /* renamed from: lambda$initializeChatButton$4$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m479x2d1807fd(View view) {
        C1Gd.A1E(ClickEventButtonId.VR_GROUPS_HEADER_CHAT_BUTTON, this.mPanelApp);
        togglePlacesView(false);
    }

    /* renamed from: lambda$initializeContextMenuButton$10$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m480x2d8807d4(View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_CONTEXT_MENU, this.mPanelApp);
        if (this.mContextMenu == null) {
            this.mContextMenu = new OCDropdown<>(this.mContext);
            final String targetUserId = getTargetUserId();
            OCDropdown<ThreadViewContextMenuItem> oCDropdown = this.mContextMenu;
            oCDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda29
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ThreadView.this.m481x7965167c(targetUserId, (ThreadViewContextMenuItem) obj);
                }
            });
            oCDropdown.setEventHandler(this.mPanelApp);
        }
        bindContextMenu();
        this.mContextMenu.mContentView.setTag("test_thread_context_menu_dropdown");
        this.mContextMenu.toggle(view, false);
    }

    /* renamed from: lambda$initializeDraftThreadHeader$1$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m482xfe634d8c(View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_DRAFT_THREAD_CANCEL, this.mPanelApp);
        C1Ge.A0T(this.mPanelApp).clearInProgressDraftThread();
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if (currentThread != null) {
            ThreadKey threadKey = currentThread.getThreadKey();
            C1Gc.A0a(this.mPanelApp).updateCurrentThread(threadKey, threadKey.mEncryptionType, null);
        }
    }

    /* renamed from: lambda$initializeDraftThreadHeader$2$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m483x382def6b(CompoundButton compoundButton, boolean z) {
        EncryptionType encryptionType = z ? EncryptionType.E2EE : EncryptionType.OPEN;
        C1Gd.A1E(z ? ClickEventButtonId.MESSENGER_DRAFT_THREAD_E2EE_TOGGLE_ON : ClickEventButtonId.MESSENGER_DRAFT_THREAD_E2EE_TOGGLE_OFF, this.mPanelApp);
        C1Ge.A0T(this.mPanelApp).setEncryptionType(encryptionType);
        this.mBinding.composerBar.setDictationDisabled(isDictationDisabled(encryptionType).booleanValue());
        this.mBinding.composerBar.requestForQuickReplies(Collections.emptyList());
        this.mBinding.composerBar.requestForSmartCompose(null);
        this.mBinding.threadInfo.setDraftThreadInfo(this.mPanelApp);
    }

    /* renamed from: lambda$initializeLeaveChatConfirmationView$25$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m484x817e1cb9() {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_LEAVE_CHAT_CONFIRMATION_LEAVE_BUTTON, this.mPanelApp);
        m490xd213f2db();
    }

    /* renamed from: lambda$initializePlacesButton$3$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m485x892e2dea(View view) {
        C1Gd.A1E(ClickEventButtonId.VR_GROUPS_HEADER_PLACES_BUTTON, this.mPanelApp);
        togglePlacesView(true);
    }

    /* renamed from: lambda$initializeReadOnlyViewHeader$0$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m486xbfda85d7(View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_READ_ONLY_VIEW_DISMISS, this.mPanelApp);
        final long currentTimeMillis = System.currentTimeMillis();
        this.mPanelApp.getAPIManager().redirectToE2eeThreadWithParticipants(C1Gc.A0a(this.mPanelApp).getThreadParticipants(), new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView.3
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                C0P1.A01(ThreadView.TAG, "Update current thread failed from read-only view");
                ThreadView.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_OPEN_TO_E2EE_REDIRECT, ClickEventButtonId.CHAT_SETTINGS_OPEN_TO_E2EE_REDIRECT, SurfaceType.CHAT_SETTINGS, str2, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                ThreadView.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_OPEN_TO_E2EE_REDIRECT, ClickEventButtonId.CHAT_SETTINGS_OPEN_TO_E2EE_REDIRECT, SurfaceType.CHAT_SETTINGS, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }
        });
    }

    /* renamed from: lambda$setUpFacepileClickListener$5$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m491x6d170fc6(IMessengerAPI iMessengerAPI, List list, View view) {
        this.mPanelApp.actionNavigateToProfile(ThreadHelper.getOtherThreadParticipant(iMessengerAPI.getUserID(), list).getParticipantId());
    }

    /* renamed from: lambda$showBlockedParticipantDialog$24$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ boolean m492x80308e07(int i, DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        if (str.equals(LEAVE_ACTION)) {
            C1Gd.A1E(ClickEventButtonId.MESSENGER_GROUP_THREAD_CONTAINING_BLOCKED_VIEW_LEAVE_GROUP_BUTTON, this.mPanelApp);
            m490xd213f2db();
            return true;
        }
        if (!str.equals("continue")) {
            return false;
        }
        C1Gd.A1E(ClickEventButtonId.MESSENGER_GROUP_THREAD_CONTAINING_BLOCKED_VIEW_CONTINUE_BUTTON, this.mPanelApp);
        List<DialogDefinitionCustom> list = this.mBlockedUserDialogs;
        if (list == null || i >= C1Gf.A06(list, 1)) {
            return true;
        }
        this.mPanelApp.getDialogManager().showDialog(this.mBlockedUserDialogs.get(i + 1));
        return true;
    }

    /* renamed from: lambda$showContextMenuButtonTooltipIfNeeded$8$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m494x9b969e01(String str) {
        updateThreadContextMenuPreference(this.mContext, str);
    }

    public void onAddFriendRequestFailure() {
        this.mOcOneOnOneThreadFriendshipStatus = SocialUserFriendshipStatus.CAN_REQUEST;
        bindContextMenu();
    }

    public void onCancelAddFriendRequestFailure() {
        this.mOcOneOnOneThreadFriendshipStatus = SocialUserFriendshipStatus.OUTGOING_REQUEST;
        bindContextMenu();
    }

    @VisibleForTesting
    public void onContextMenuAddFriendClick() {
        if (this.mOCAddFriendAction == null) {
            this.mOCAddFriendAction = new OCAddFriend(this.mContext, this.mPanelApp.getLogger());
        }
        MessengerParticipant A0S = C1Ge.A0S(C1Gc.A0a(this.mPanelApp));
        this.mOCAddFriendAction.performAction(C1Gf.A0M(A0S), A0S.getName(), new OCAddFriend.OCFriendRequestCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda9
            @Override // com.oculus.panelapp.messenger.actions.oc.OCAddFriend.OCFriendRequestCallback
            public final void onFailure() {
                ThreadView.this.onAddFriendRequestFailure();
            }
        });
        this.mOcOneOnOneThreadFriendshipStatus = SocialUserFriendshipStatus.OUTGOING_REQUEST;
    }

    @VisibleForTesting
    public void onContextMenuBlockClick() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a != null) {
            List<MessengerParticipant> threadParticipants = A0a.getThreadParticipants();
            if (ThreadHelper.isGroupThread(A0a.getCurrentThread())) {
                blockMenuClickGroupThread(A0a);
            } else {
                blockMenuClickOneOnOneThread(A0a, ThreadHelper.getOtherThreadParticipant(A0a.getUserID(), threadParticipants));
            }
        }
    }

    @VisibleForTesting
    public void onContextMenuCancelFollowRequestClick() {
        if (this.mOCCancelFollowRequest == null) {
            this.mOCCancelFollowRequest = new OCCancelFollowRequest(this.mPanelApp.getGraphQLExecutor(), this.mPanelApp.getLogger());
        }
        MessengerParticipant A0S = C1Ge.A0S(C1Gc.A0a(this.mPanelApp));
        String A0M = C1Gf.A0M(A0S);
        final GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.mOcOneOnOneThreadFollowStatus;
        this.mOcOneOnOneThreadFollowStatus = AddFriendFromChatUtil.getNewFollowStatusIfCancelFollowRequestSucceeds(graphQLXOCHorizonProfileFollowStatus);
        this.mOCCancelFollowRequest.performAction(A0M, A0S.getName() == null ? "" : A0S.getName(), this.mContext, new OCCancelFollowRequest.CancelFollowRequestCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView.7
            @Override // com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest.CancelFollowRequestCallback
            public void onError(String str) {
                C0P1.A0A(ThreadView.TAG, "Cancelling Follow request failed: %s. Reverting to previous status: %s", str, graphQLXOCHorizonProfileFollowStatus);
                ThreadView threadView = ThreadView.this;
                threadView.mOcOneOnOneThreadFollowStatus = graphQLXOCHorizonProfileFollowStatus;
                threadView.bindContextMenu();
            }

            @Override // com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest.CancelFollowRequestCallback
            public void onSuccess(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus2) {
                ThreadView.this.mOcOneOnOneThreadFollowStatus = graphQLXOCHorizonProfileFollowStatus2;
            }
        });
    }

    @VisibleForTesting
    public void onContextMenuCancelFriendRequestClick() {
        if (this.mOCCancelFriendRequestAction == null) {
            this.mOCCancelFriendRequestAction = new OCCancelFriendRequest(this.mContext, this.mPanelApp.getLogger());
        }
        MessengerParticipant A0S = C1Ge.A0S(C1Gc.A0a(this.mPanelApp));
        this.mOCCancelFriendRequestAction.performAction(C1Gf.A0M(A0S), A0S.getName(), new OCCancelFriendRequest.OCCancelFriendRequestCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda10
            @Override // com.oculus.panelapp.messenger.actions.oc.OCCancelFriendRequest.OCCancelFriendRequestCallback
            public final void onFailure() {
                ThreadView.this.onCancelAddFriendRequestFailure();
            }
        });
        this.mOcOneOnOneThreadFriendshipStatus = SocialUserFriendshipStatus.CAN_REQUEST;
    }

    @VisibleForTesting
    public void onContextMenuChatSettingsClick() {
        ChatSettingsPopup chatSettingsPopup = this.mChatSettingsPopup;
        if (chatSettingsPopup == null) {
            chatSettingsPopup = new ChatSettingsPopup(this.mContext, this.mPanelApp, this.mPanelView);
            this.mChatSettingsPopup = chatSettingsPopup;
        }
        chatSettingsPopup.show(new ChatSettingsPopup.LeaveChatCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda14
            @Override // com.oculus.panelapp.messenger.views.ChatSettingsPopup.LeaveChatCallback
            public final void leaveChat() {
                ThreadView.this.m490xd213f2db();
            }
        });
    }

    @VisibleForTesting
    public void onContextMenuFollowClick() {
        if (this.mOCSendFollowRequest == null) {
            this.mOCSendFollowRequest = new OCSendFollowRequest(this.mPanelApp.getGraphQLExecutor(), "MESSAGE_THREAD", this.mContext, this.mPanelApp.getLogger());
        }
        MessengerParticipant A0S = C1Ge.A0S(C1Gc.A0a(this.mPanelApp));
        String A0M = C1Gf.A0M(A0S);
        final GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.mOcOneOnOneThreadFollowStatus;
        this.mOcOneOnOneThreadFollowStatus = AddFriendFromChatUtil.getNewFollowStatusIfFollowRequestSucceeds(graphQLXOCHorizonProfileFollowStatus);
        this.mOCSendFollowRequest.performAction(A0M, A0S.getName() == null ? "" : A0S.getName(), new OCSendFollowRequest.SendFollowRequestCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadView.6
            @Override // com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest.SendFollowRequestCallback
            public void onError(String str) {
                C0P1.A0A(ThreadView.TAG, "Follow request failed: %s. Reverting to previous status: %s", str, graphQLXOCHorizonProfileFollowStatus);
                ThreadView threadView = ThreadView.this;
                threadView.mOcOneOnOneThreadFollowStatus = graphQLXOCHorizonProfileFollowStatus;
                threadView.bindContextMenu();
            }

            @Override // com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest.SendFollowRequestCallback
            public void onSuccess(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus2) {
                ThreadView.this.mOcOneOnOneThreadFollowStatus = graphQLXOCHorizonProfileFollowStatus2;
            }
        });
    }

    @VisibleForTesting
    public void onContextMenuLeaveChatClick() {
        if (this.mGroupThreadBlockedView.mIsShowing) {
            m476xec46471();
        } else {
            triggerLeaveChatFromGroupWithoutBlocked();
        }
    }

    public void onContextMenuUnBlockClick() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a != null) {
            List<MessengerParticipant> threadParticipants = A0a.getThreadParticipants();
            if (ThreadHelper.isGroupThread(A0a.getCurrentThread())) {
                return;
            }
            MessengerParticipant otherThreadParticipant = ThreadHelper.getOtherThreadParticipant(A0a.getUserID(), threadParticipants);
            switch (A0a.getType().ordinal()) {
                case 1:
                    otherThreadParticipant.getName();
                    launchFbBlockFlow(A0a.getUserID(), otherThreadParticipant.getParticipantId(), otherThreadParticipant.getName());
                    break;
                case 2:
                default:
                    A0a.getType();
                    break;
                case 3:
                    launchOcUnblockFlow(otherThreadParticipant.getParticipantId());
                    break;
            }
        }
    }

    @VisibleForTesting
    public void setContextMenuEducationalTooltip(@Nullable EducationTooltip educationTooltip) {
        this.mContextMenuEducationalTooltip = educationTooltip;
    }

    @VisibleForTesting
    public void setIsPreparingEducationTooltip(boolean z) {
        this.mIsPreparingEducationTooltip = z;
    }

    @VisibleForTesting
    public void setOcOneOnOneThreadFollowStatus(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        this.mOcOneOnOneThreadFollowStatus = graphQLXOCHorizonProfileFollowStatus;
    }

    @VisibleForTesting
    public void setOcOneOnOneThreadFriendshipStatus(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        this.mOcOneOnOneThreadFriendshipStatus = socialUserFriendshipStatus;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0010, code lost:
    
        if (r1 != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void showContextMenuButtonTooltipIfNeeded(@androidx.annotation.Nullable java.lang.String r6, final java.lang.String r7) {
        /*
            r5 = this;
            com.oculus.common.socialtablet.util.EducationTooltip r0 = r5.mContextMenuEducationalTooltip
            r2 = 0
            if (r0 == 0) goto L15
            boolean r1 = r0.isShowing()
            boolean r0 = r5.mIsPreparingEducationTooltip
            if (r0 == 0) goto L10
            if (r1 != 0) goto L12
            return
        L10:
            if (r1 == 0) goto L15
        L12:
            r5.mIsPreparingEducationTooltip = r2
            return
        L15:
            r4 = 1
            r5.mIsPreparingEducationTooltip = r4
            android.content.Context r2 = r5.mContext
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r5.mPanelApp
            com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBinding r0 = r5.mBinding
            com.oculus.ocui.OCButton r0 = r0.threadContextMenuButton
            com.oculus.common.socialtablet.util.EducationTooltip$EducationTooltipBuilder r3 = new com.oculus.common.socialtablet.util.EducationTooltip$EducationTooltipBuilder
            r3.<init>(r2, r1, r0)
            com.oculus.ocui.OCTooltip$OCTooltipPosition r0 = com.oculus.ocui.OCTooltip.OCTooltipPosition.BOTTOM
            r3.mTooltipPosition = r0
            android.content.Context r0 = r5.mContext
            boolean r2 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            android.content.Context r1 = r5.mContext
            r0 = 2131755174(0x7f1000a6, float:1.914122E38)
            if (r2 == 0) goto L39
            r0 = 2131755088(0x7f100050, float:1.9141045E38)
        L39:
            java.lang.String r0 = kotlin.C1Gd.A0n(r1, r6, r0)
            r3.mTooltipText = r0
            com.oculus.common.socialtablet.util.EducationTooltipUtil$EducationTooltipType r0 = com.oculus.common.socialtablet.util.EducationTooltipUtil.EducationTooltipType.OC_CHAT_ADD_FRIEND
            r3.mTooltipType = r0
            r3.mDismissButtonVisibility = r4
            r0 = 4
            r3.mTextViewCustomMaxLines = r0
            com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda8 r0 = new com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda8
            r0.<init>()
            r3.mShouldShowOverride = r0
            com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda7 r0 = new com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda7
            r0.<init>()
            r3.mOnShowOverride = r0
            com.oculus.common.socialtablet.util.EducationTooltip r0 = new com.oculus.common.socialtablet.util.EducationTooltip
            r0.<init>(r3)
            r5.mContextMenuEducationalTooltip = r0
            r0.m141x75261c60()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.ThreadView.showContextMenuButtonTooltipIfNeeded(java.lang.String, java.lang.String):void");
    }

    public ThreadView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPreviousMessageId = "";
        this.mPreviousThreadKey = 0L;
        this.mPreviousEncryptionType = EncryptionType.OPEN;
        this.mPreviousMessageCount = 0;
        this.mContext = context;
        this.mBinding = AnytimeTabletMessengerThreadViewBinding.inflate(LayoutInflater.from(context), this, true);
    }

    private void blockMenuClickGroupThread(IMessengerAPI iMessengerAPI) {
        String str;
        long A0B;
        IntegrityActionType integrityActionType;
        switch (iMessengerAPI.getType().ordinal()) {
            case 1:
                str = iMessengerAPI.getUserID();
                A0B = C1Gc.A0B(iMessengerAPI.getCurrentThread());
                integrityActionType = IntegrityActionType.Block;
                break;
            case 2:
            default:
                iMessengerAPI.getType();
                return;
            case 3:
                str = ((CommunicatorApi) iMessengerAPI).mOcUserId;
                A0B = C1Gc.A0B(iMessengerAPI.getCurrentThread());
                integrityActionType = IntegrityActionType.OCCBlock;
                break;
        }
        launchParticipantSelector(str, A0B, integrityActionType, false);
    }

    private void blockMenuClickOneOnOneThread(IMessengerAPI iMessengerAPI, MessengerParticipant messengerParticipant) {
        long ocIdFromEPOUIdForCurrentThread;
        switch (iMessengerAPI.getType().ordinal()) {
            case 1:
                messengerParticipant.getName();
                launchFbBlockFlow(iMessengerAPI.getUserID(), messengerParticipant.getParticipantId(), messengerParticipant.getName());
                return;
            case 2:
            default:
                ocIdFromEPOUIdForCurrentThread = messengerParticipant.getParticipantId();
                break;
            case 3:
                ocIdFromEPOUIdForCurrentThread = ((CommunicatorApi) iMessengerAPI).getOcIdFromEPOUIdForCurrentThread(messengerParticipant.getParticipantId());
                break;
        }
        m487xb548dff(ocIdFromEPOUIdForCurrentThread);
    }

    private boolean shouldEnableNavigationFromIcon(IMessengerAPI iMessengerAPI, MessengerThread messengerThread) {
        return (iMessengerAPI.getType() == MessengerAPIType.OC_CHATS || iMessengerAPI.getType() == MessengerAPIType.COMMUNICATOR) && ThreadHelper.isOneOnOneThread(messengerThread) && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OC_CHAT_NAVIGATE_TO_PROFILE_FROM_CHAT_ICON);
    }

    private void showBlockedParticipantDialog(List<MessengerParticipant> list) {
        this.mBlockedUserDialogs = AnonymousClass001.A0m();
        for (MessengerParticipant messengerParticipant : list) {
            String name = messengerParticipant.getName();
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("blocked_user_dialog", this.mContext.getString(R.string.blocked_user_in_group_title, messengerParticipant.getNickname(), name), C1Gd.A0n(this.mContext, name, R.string.blocked_user_in_group_text));
            C1Gd.A1J(dialogDefinitionCustom, LEAVE_ACTION, this.mContext.getString(R.string.leave_group_button_blocked_user_dialog));
            dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("continue", this.mContext.getString(R.string.continue_button_blocked_user_dialog));
            this.mBlockedUserDialogs.add(dialogDefinitionCustom);
        }
        for (final int i = 0; i < this.mBlockedUserDialogs.size(); i++) {
            this.mBlockedUserDialogs.get(i).mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda28
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return ThreadView.this.m492x80308e07(i, dialogResult);
                }
            };
        }
        this.mPanelApp.getDialogManager().showDialog(this.mBlockedUserDialogs.get(0));
    }

    @VisibleForTesting
    public void bindBlockedViews(MessengerThread messengerThread, List<MessengerParticipant> list) {
        List<MessengerParticipant> blockedParticipants = ThreadHelper.getBlockedParticipants(list);
        Long l = this.mOptedInThreadKey;
        if (l == null || !l.equals(messengerThread.getThreadKey().mThreadKeyValue)) {
            this.mOptedInThreadKey = null;
            if (ThreadHelper.isOneOnOneBlockedThread(messengerThread, blockedParticipants)) {
                if (C1Gc.A0a(this.mPanelApp).getType() != MessengerAPIType.OC_CHATS) {
                    this.mOneOnOneThreadBlockedView.show(list, messengerThread.getThreadKey());
                } else {
                    this.mOneOnOneThreadBlockedView.hide();
                }
                this.mGroupThreadBlockedView.hide();
                this.mMessengerViewModel.setIsOneOnOneBlockedThreadShowing(true);
            } else {
                boolean isGroupContainingBlockedThread = ThreadHelper.isGroupContainingBlockedThread(messengerThread, blockedParticipants);
                OneOnOneThreadBlockedView oneOnOneThreadBlockedView = this.mOneOnOneThreadBlockedView;
                if (isGroupContainingBlockedThread) {
                    oneOnOneThreadBlockedView.hide();
                    this.mMessengerViewModel.setIsOneOnOneBlockedThreadShowing(false);
                    if (this.mMessengerViewModel.mGroupsM2) {
                        showBlockedParticipantDialog(blockedParticipants);
                        return;
                    } else {
                        this.mGroupThreadBlockedView.show(messengerThread, blockedParticipants);
                        this.mMessengerViewModel.setIsGroupThreadContainingBlockedViewShowing(true);
                        return;
                    }
                }
                oneOnOneThreadBlockedView.hide();
                this.mGroupThreadBlockedView.hide();
                this.mMessengerViewModel.setIsOneOnOneBlockedThreadShowing(false);
            }
            this.mMessengerViewModel.setIsGroupThreadContainingBlockedViewShowing(false);
        }
    }

    /* renamed from: lambda$fetchCanViewerMessageFromGQL$26$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m470xc95ecbd2(IMessengerAPI iMessengerAPI, long j, Boolean bool) {
        if (iMessengerAPI.getCurrentThread() == null || j != C1Gc.A0B(iMessengerAPI.getCurrentThread())) {
            return;
        }
        this.mMessengerViewModel.setIsOneOnOneThreadViewerCannotMessage(!bool.booleanValue(), iMessengerAPI.getType());
    }

    /* renamed from: lambda$initializeBlockedViews$17$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m473xa3c53789(IMessengerAPI iMessengerAPI, String str, long j, String str2, ThreadKey threadKey) {
        if (iMessengerAPI.getType() == MessengerAPIType.COMMUNICATOR) {
            launchOcReportFlow(((CommunicatorApi) iMessengerAPI).getOcIdFromEPOUIdForCurrentThread(j), threadKey);
        } else {
            launchFbReportFlow(str, j, str2, threadKey);
        }
    }

    /* renamed from: lambda$initializeBlockedViews$18$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m474xdd8fd968(IMessengerAPI iMessengerAPI, String str, long j, String str2) {
        if (iMessengerAPI.getType() == MessengerAPIType.COMMUNICATOR) {
            launchOcUnblockFlow(j);
        } else {
            launchFbBlockFlow(str, j, str2);
        }
    }

    /* renamed from: lambda$initializeBlockedViews$22$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m478x8259a82f(IMessengerAPI iMessengerAPI, long j) {
        MessengerAPIType type = iMessengerAPI.getType();
        MessengerAPIType messengerAPIType = MessengerAPIType.COMMUNICATOR;
        String userID = type == messengerAPIType ? ((CommunicatorApi) iMessengerAPI).mOcUserId : iMessengerAPI.getUserID();
        if (userID == null) {
            C0P1.A01(TAG, "viewer user id is null when trying to manage blocked members in group thread");
        } else {
            launchParticipantSelector(userID, j, C1Gc.A0a(this.mPanelApp).getType() == messengerAPIType ? IntegrityActionType.OCCUnBlock : IntegrityActionType.Block, true);
        }
    }

    /* renamed from: lambda$initializeContextMenuButton$9$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ Object m481x7965167c(String str, ThreadViewContextMenuItem threadViewContextMenuItem) {
        switch (threadViewContextMenuItem.ordinal()) {
            case 0:
                this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_THREAD_CONTEXT_MENU_BLOCK, SurfaceType.THREAD_VIEW, LoggingConstants.TARGET_USERID, str);
                onContextMenuBlockClick();
                break;
            case 1:
                this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_THREAD_CONTEXT_MENU_UNBLOCK, SurfaceType.THREAD_VIEW, LoggingConstants.TARGET_USERID, str);
                onContextMenuUnBlockClick();
                break;
            case 2:
                onContextMenuReportClick();
                break;
            case 3:
                onContextMenuLeaveChatClick();
                break;
            case 4:
                onContextMenuChatSettingsClick();
                break;
            case 5:
                onContextMenuAddFriendClick();
                break;
            case 6:
                onContextMenuCancelFriendRequestClick();
                break;
            case 7:
                onContextMenuFollowClick();
                break;
            case 8:
                onContextMenuCancelFollowRequestClick();
                break;
            default:
                C0P1.A01(TAG, "Received unexpected context menu item");
                break;
        }
        return null;
    }

    /* renamed from: lambda$initializeRequestThreadViews$16$com-oculus-panelapp-messenger-views-ThreadView, reason: not valid java name */
    public /* synthetic */ void m489x7ee9d1bd(long j) {
        m490xd213f2db();
    }

    @VisibleForTesting
    public Uri ocBlockUri(long j) {
        return C1Ge.A0C().encodedPath("/system_utilities/user_block/").appendPath(this.mContext.getPackageName()).appendPath(Long.toString(j)).appendPath("messenger").build();
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        bindContextMenu();
        setMaxRecycledViews(z);
        if (z) {
            this.mBinding.messageList.getRecycledViewPool().A01();
        }
    }

    public void setUpFacepileClickListener(final List<MessengerParticipant> list, MessengerThread messengerThread, final IMessengerAPI iMessengerAPI) {
        View.OnClickListener onClickListener;
        boolean shouldEnableNavigationFromIcon = shouldEnableNavigationFromIcon(iMessengerAPI, messengerThread);
        SocialTabletFacepile socialTabletFacepile = this.mBinding.facepileThreadIcon;
        if (shouldEnableNavigationFromIcon) {
            socialTabletFacepile.mEventHandler = this.mPanelApp;
            onClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadView$$ExternalSyntheticLambda5
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ThreadView.this.m491x6d170fc6(iMessengerAPI, list, view);
                }
            };
        } else {
            onClickListener = null;
        }
        socialTabletFacepile.setOnClickListener(onClickListener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void selectFirstThreadExcludingSpecificThread(MessengerThread messengerThread) {
        m488x451f2fde(C1Gc.A0B(messengerThread));
    }
}
