package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPanel;
import com.oculus.ocui.OCSideSheet;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.actions.group.AddParticipantToGroup;
import com.oculus.panelapp.messenger.actions.group.GroupAction;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.api.MessengerCutoverCallback;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerChatSettingsPopupBinding;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import com.oculus.panelapp.messenger.views.ChangeChatNameView;
import com.oculus.panelapp.messenger.views.E2eeKeysView;
import com.oculus.panelapp.messenger.views.LeaveChatConfirmationView;
import com.oculus.panelapp.messenger.views.ParticipantKeysView;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import io.reactivex.annotations.Nullable;
import java.util.Comparator;
import java.util.List;
import java.util.Locale;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class ChatSettingsPopup implements MemoryGating.MemoryPressureGateListener {
    public static final String CLIENT_THREAD_PK = "clientThreadPk";
    public static final String MAILBOX = "mailbox";
    public static final String SERVER_THREAD_KEY = "serverThreadKey";
    public static final String TAG = LoggingUtil.tag(ChatSettingsPopup.class);
    public static final String THREAD_KEY = "threadKey";

    @VisibleForTesting
    public MessengerParticipantsListAdapter mAdapter;
    public AnytimeTabletMessengerChatSettingsPopupBinding mBinding;
    public ChangeChatNameView mChangeChatNameView;
    public ChatSettingsViewModel mChatSettingsViewModel;
    public Context mContext;
    public E2eeKeysView mE2eeKeysView;
    public OCSideSheet.OCSideSheetHandle mHandle;
    public LeaveChatCallback mLeaveChatCallback;
    public LeaveChatConfirmationView mLeaveChatConfirmationView;
    public OCPanel mPanel;
    public MessengerPanelApp mPanelApp;

    @VisibleForTesting
    public ParticipantKeysView mParticipantKeysView;
    public OCTextView mPrivacyAndSupportTextView;

    @FunctionalInterface
    public interface LeaveChatCallback {
        void leaveChat();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: cancelChangeChatName, reason: merged with bridge method [inline-methods] */
    public void m404x8088694f() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_CHANGE_CHAT_NAME_CANCEL, this.mPanelApp);
        m399x41b59db9();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: cancelLeaveGroupChat, reason: merged with bridge method [inline-methods] */
    public void m409x7cf8d72d() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_LEAVE_CHAT_CANCEL, this.mPanelApp);
        m399x41b59db9();
    }

    private void changeThreadName() {
        String trim = this.mChangeChatNameView.getInputText().trim();
        try {
            C1Gc.A0a(this.mPanelApp).updateThreadName(C1Gc.A0B(C1Gc.A0a(this.mPanelApp).getCurrentThread()), trim);
        } catch (UnsupportedOperationException e) {
            C0P1.A05(TAG, "Caught unsupported operation ", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: confirmChangeChatNameKeyboard, reason: merged with bridge method [inline-methods] */
    public void m406xd33113d1() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_CHANGE_CHAT_NAME_KEYBOARD_CONFIRM, this.mPanelApp);
        changeThreadName();
        close();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: confirmChangeChatNameTabletUI, reason: merged with bridge method [inline-methods] */
    public void m405xa9dcbe90() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_CHANGE_CHAT_NAME_TABLET_UI_CONFIRM, this.mPanelApp);
        changeThreadName();
        close();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: confirmLeaveGroupChat, reason: merged with bridge method [inline-methods] */
    public void m410xa64d2c6e() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_LEAVE_CHAT_CONFIRM, this.mPanelApp);
        triggerLeaveChatCallback();
        close();
    }

    private void displayChangeChatNameView() {
        this.mChatSettingsViewModel.setIsChangeChatNameViewShowing(true);
        this.mChangeChatNameView.show();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: displayE2eeKeysView, reason: merged with bridge method [inline-methods] */
    public void m400x19b9d163() {
        this.mChatSettingsViewModel.setIsE2eeKeysViewShowing(true);
        E2eeKeysView e2eeKeysView = this.mE2eeKeysView;
        e2eeKeysView.mOnBackButtonClickListener = new E2eeKeysView.OnBackButtonClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda11
            @Override // com.oculus.panelapp.messenger.views.E2eeKeysView.OnBackButtonClickListener
            public final void onBackButtonClick() {
                ChatSettingsPopup.this.m399x41b59db9();
            }
        };
        e2eeKeysView.show();
    }

    private void displayLeaveChatConfirmationView() {
        this.mChatSettingsViewModel.setIsLeaveThreadConfirmationShowing(true);
        this.mLeaveChatConfirmationView.show();
    }

    private void hideE2eeKeysView() {
        this.mChatSettingsViewModel.setIsE2eeKeysViewShowing(false);
        this.mE2eeKeysView.hide();
    }

    private void initializeAddParticipantsButton() {
        final AddParticipantToGroup addParticipantToGroup = new AddParticipantToGroup(this.mPanelApp, SourceConstants.MESSENGER_CHATS_GROUP_THREAD_CHAT_SETTINGS_OPEN_ADD_PARTICIPANTS);
        this.mChatSettingsViewModel.mAddParticipantVisibility = addParticipantToGroup.isRelevant();
        OCButton oCButton = this.mBinding.addParticipantsButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChatSettingsPopup.this.m401xf3b5eff3(addParticipantToGroup, view);
            }
        };
    }

    private void initializeChangeChatName() {
        OCButton oCButton = this.mBinding.changeChatNameButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChatSettingsPopup.this.m403x5734140e(view);
            }
        };
        ChangeChatNameView changeChatNameView = this.mChangeChatNameView;
        changeChatNameView.mOnCancelClickListener = new ChangeChatNameView.OnCancelClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda8
            @Override // com.oculus.panelapp.messenger.views.ChangeChatNameView.OnCancelClickListener
            public final void onCancelClick() {
                ChatSettingsPopup.this.m404x8088694f();
            }
        };
        changeChatNameView.mOnChangeChatNameTabletUIClickListener = new ChangeChatNameView.OnChangeChatNameClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda9
            @Override // com.oculus.panelapp.messenger.views.ChangeChatNameView.OnChangeChatNameClickListener
            public final void onChangeChatNameClick() {
                ChatSettingsPopup.this.m405xa9dcbe90();
            }
        };
        changeChatNameView.mOnChangeChatNameKeyboardClickListener = new ChangeChatNameView.OnChangeChatNameClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda10
            @Override // com.oculus.panelapp.messenger.views.ChangeChatNameView.OnChangeChatNameClickListener
            public final void onChangeChatNameClick() {
                ChatSettingsPopup.this.m406xd33113d1();
            }
        };
        changeChatNameView.mOnChangeChatNameTextInputFocusChangeListener = new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda6
            @Override // android.view.View.OnFocusChangeListener
            public final void onFocusChange(View view, boolean z) {
                ChatSettingsPopup.this.m402x9230167f(view, z);
            }
        };
    }

    private void initializeE2EEKeysButton() {
        OCButton oCButton = this.mBinding.e2eeKeysButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChatSettingsPopup.this.m407xa2bd0563(view);
            }
        };
    }

    private void initializeLeaveChat() {
        OCButton oCButton = this.mBinding.leaveChatButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChatSettingsPopup.this.m408x53a481ec(view);
            }
        };
        LeaveChatConfirmationView leaveChatConfirmationView = this.mLeaveChatConfirmationView;
        leaveChatConfirmationView.mOnCancelClickListener = new LeaveChatConfirmationView.OnCancelClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda12
            @Override // com.oculus.panelapp.messenger.views.LeaveChatConfirmationView.OnCancelClickListener
            public final void onCancelClick() {
                ChatSettingsPopup.this.m409x7cf8d72d();
            }
        };
        leaveChatConfirmationView.mOnLeaveClickListener = new LeaveChatConfirmationView.OnLeaveClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda13
            @Override // com.oculus.panelapp.messenger.views.LeaveChatConfirmationView.OnLeaveClickListener
            public final void onLeaveClick() {
                ChatSettingsPopup.this.m410xa64d2c6e();
            }
        };
    }

    private void initializeManualCutoverButton() {
        if (C1Gc.A0a(this.mPanelApp) == null || !C1Gc.A0a(this.mPanelApp).supportsManualCutover()) {
            return;
        }
        OCButton oCButton = this.mBinding.cutoverButton;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        oCButton.mEventHandler = messengerPanelApp;
        final ThreadKey A0V = C1Gd.A0V(C1Gc.A0a(messengerPanelApp));
        this.mBinding.cutoverButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChatSettingsPopup.this.m411x6d152ad(A0V, view);
            }
        };
    }

    private void initializeOpenToE2eeRedirectButton() {
        final IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (!ThreadHelper.isOneOnOneThread(A0a.getCurrentThread()) || C1Gd.A0V(A0a).mEncryptionType != EncryptionType.OPEN) {
            C0P1.A01(TAG, "E2EE Redirection is only support for 1:1 Open threads");
            return;
        }
        OCButton oCButton = this.mBinding.openToE2eeRedirectButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChatSettingsPopup.this.m412xbb264314(A0a, view);
            }
        };
    }

    private void initializePrivacyAndSupportText() {
        this.mPrivacyAndSupportTextView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda7
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return ChatSettingsPopup.this.m413xaf51f920(view, motionEvent);
            }
        });
    }

    private void onAddParticipantsToGroupClick(GroupAction groupAction) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_OPEN_ADD_PARTICIPANTS_VIEW, this.mPanelApp);
        groupAction.execute();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: showMainUI, reason: merged with bridge method [inline-methods] */
    public void m399x41b59db9() {
        this.mChatSettingsViewModel.resetThread();
        this.mChatSettingsViewModel.setIsLeaveThreadConfirmationShowing(false);
        this.mChatSettingsViewModel.setIsChangeChatNameViewShowing(false);
        this.mChatSettingsViewModel.setIsParticipantKeysViewShowing(false);
        this.mChatSettingsViewModel.setIsE2eeKeysViewShowing(false);
        this.mLeaveChatConfirmationView.hide();
        this.mChangeChatNameView.hide();
        this.mParticipantKeysView.hide();
        this.mE2eeKeysView.hide();
    }

    private boolean triggerLeaveChatCallback() {
        LeaveChatCallback leaveChatCallback = this.mLeaveChatCallback;
        if (leaveChatCallback == null) {
            return false;
        }
        leaveChatCallback.leaveChat();
        this.mLeaveChatCallback = null;
        return true;
    }

    public void close() {
        OCSideSheet.OCSideSheetHandle oCSideSheetHandle = this.mHandle;
        if (oCSideSheetHandle != null) {
            oCSideSheetHandle.close();
            this.mHandle = null;
        }
    }

    public void destroy() {
        if (this.mHandle != null) {
            this.mHandle = null;
        }
        this.mChatSettingsViewModel = null;
        this.mLeaveChatConfirmationView.destroy();
        this.mLeaveChatConfirmationView = null;
        this.mLeaveChatCallback = null;
        this.mPrivacyAndSupportTextView.setSelected(false);
    }

    @Nullable
    public String getOtherParticipantName() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a == null) {
            C0P1.A01(TAG, "Panel App API is null, returning Chat Settings as Title");
            return this.mContext.getResources().getString(R.string.anytime_tablet_messenger_thread_context_menu_chat_settings);
        }
        List<MessengerParticipant> threadParticipants = A0a.getThreadParticipants();
        return (C1Gf.A0L(threadParticipants.get(0)).equals(A0a.getUserID()) ? threadParticipants.get(1) : threadParticipants.get(0)).getName();
    }

    public boolean isOpen() {
        OCSideSheet.OCSideSheetHandle oCSideSheetHandle = this.mHandle;
        if (oCSideSheetHandle != null) {
            return oCSideSheetHandle.isOpen();
        }
        return false;
    }

    /* renamed from: lambda$initializeChangeChatName$10$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m402x9230167f(View view, boolean z) {
        if (z) {
            C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_CHANGE_CHAT_NAME_TEXT_INPUT, this.mPanelApp);
        }
    }

    /* renamed from: lambda$initializeChangeChatName$6$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m403x5734140e(View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_OPEN_CHANGE_CHAT_NAME_VIEW, this.mPanelApp);
        displayChangeChatNameView();
    }

    /* renamed from: lambda$initializeE2EEKeysButton$14$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m407xa2bd0563(View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_E2EE_KEYS_VIEW, this.mPanelApp);
        m400x19b9d163();
    }

    /* renamed from: lambda$initializeLeaveChat$2$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m408x53a481ec(View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_OPEN_LEAVE_CHAT_VIEW, this.mPanelApp);
        displayLeaveChatConfirmationView();
    }

    /* renamed from: lambda$initializeManualCutoverButton$13$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m411x6d152ad(ThreadKey threadKey, View view) {
        boolean isCutoverThread = C1Gc.A0a(this.mPanelApp).isCutoverThread(threadKey);
        String str = TAG;
        C1Gf.A0W(isCutoverThread ? ClickEventButtonId.CHAT_SETTINGS_UNDO_CUTOVER : ClickEventButtonId.CHAT_SETTINGS_OPEN_THREAD_CUTOVER, this.mPanelApp);
        EncryptionType encryptionType = threadKey.mEncryptionType;
        if (isCutoverThread) {
            if (encryptionType == EncryptionType.E2EE) {
                undoCutover(threadKey);
                return;
            }
        } else if (encryptionType == EncryptionType.OPEN) {
            openThreadCutover(threadKey);
            return;
        }
        C0P1.A01(str, C03K.A0E("Not valid entry. Current thread has cutover status of: ", isCutoverThread ? "CUTOVER" : "NOT CUTOVER", " with encryption type: ", encryptionType.toString()));
    }

    /* renamed from: lambda$initializeOpenToE2eeRedirectButton$12$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m412xbb264314(IMessengerAPI iMessengerAPI, View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_OPEN_TO_E2EE_REDIRECT, this.mPanelApp);
        close();
        final long currentTimeMillis = System.currentTimeMillis();
        this.mPanelApp.getAPIManager().redirectToE2eeThreadWithParticipants(iMessengerAPI.getThreadParticipants(), new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup.1
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                C0P1.A01(ChatSettingsPopup.TAG, "Update current thread failed (from open -> e2ee redirect)");
                ChatSettingsPopup.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_OPEN_TO_E2EE_REDIRECT, ClickEventButtonId.CHAT_SETTINGS_OPEN_TO_E2EE_REDIRECT, SurfaceType.CHAT_SETTINGS, str2, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                ChatSettingsPopup.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_OPEN_TO_E2EE_REDIRECT, ClickEventButtonId.CHAT_SETTINGS_OPEN_TO_E2EE_REDIRECT, SurfaceType.CHAT_SETTINGS, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }
        });
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        if (z) {
            close();
        }
    }

    public void setParticipantListHeight(int i) {
        ViewGroup.LayoutParams layoutParams = this.mBinding.participantsList.getLayoutParams();
        layoutParams.height = i;
        this.mBinding.participantsList.setLayoutParams(layoutParams);
    }

    public void setParticipantListSuppressLayout(boolean z) {
        this.mBinding.participantsList.suppressLayout(z);
    }

    public ChatSettingsPopup(Context context, MessengerPanelApp messengerPanelApp, OCPanel oCPanel) {
        this.mPanel = oCPanel;
        this.mContext = context;
        this.mBinding = AnytimeTabletMessengerChatSettingsPopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mPanelApp = messengerPanelApp;
        MessengerParticipantsListAdapter messengerParticipantsListAdapter = new MessengerParticipantsListAdapter(context, messengerPanelApp, this);
        this.mAdapter = messengerParticipantsListAdapter;
        this.mBinding.participantsList.setAdapter(messengerParticipantsListAdapter);
        MessengerPanelApp messengerPanelApp2 = this.mPanelApp;
        AnytimeTabletMessengerChatSettingsPopupBinding anytimeTabletMessengerChatSettingsPopupBinding = this.mBinding;
        this.mLeaveChatConfirmationView = new LeaveChatConfirmationView(messengerPanelApp2, anytimeTabletMessengerChatSettingsPopupBinding.chatSettingsLeaveChatConfirmationStub);
        this.mChangeChatNameView = new ChangeChatNameView(messengerPanelApp2, anytimeTabletMessengerChatSettingsPopupBinding.chatSettingsChangeChatNameViewStub);
        this.mParticipantKeysView = new ParticipantKeysView(messengerPanelApp2, this.mContext, anytimeTabletMessengerChatSettingsPopupBinding.chatSettingsParticipantKeysViewStub);
        ChatSettingsViewModel chatSettingsViewModel = new ChatSettingsViewModel(this.mPanelApp, this.mContext);
        this.mChatSettingsViewModel = chatSettingsViewModel;
        this.mBinding.setChatSettingsViewModel(chatSettingsViewModel);
        AnytimeTabletMessengerChatSettingsPopupBinding anytimeTabletMessengerChatSettingsPopupBinding2 = this.mBinding;
        this.mPrivacyAndSupportTextView = anytimeTabletMessengerChatSettingsPopupBinding2.chatSettingsPrivacyAndSupportText;
        this.mE2eeKeysView = new E2eeKeysView(this.mPanelApp, this.mContext, anytimeTabletMessengerChatSettingsPopupBinding2.chatSettingsE2eeKeysViewStub, this);
        initializeLeaveChat();
        initializeChangeChatName();
        initializePrivacyAndSupportText();
        initializeOpenToE2eeRedirectButton();
        initializeE2EEKeysButton();
        initializeAddParticipantsButton();
        this.mPanelApp.getMemoryGating().addListener(this);
    }

    private boolean isViewerAdmin(List<MessengerParticipant> list) {
        MessengerParticipant messengerParticipant;
        Optional<MessengerParticipant> findAny = list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda17
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ChatSettingsPopup.lambda$isViewerAdmin$16((MessengerParticipant) obj);
            }
        }).findAny();
        return findAny.isPresent() && (messengerParticipant = findAny.get()) != null && messengerParticipant.getParticipantId() == Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID());
    }

    public static /* synthetic */ boolean lambda$isViewerAdmin$16(MessengerParticipant messengerParticipant) {
        return messengerParticipant.getIsAdmin() != null && messengerParticipant.getIsAdmin().booleanValue();
    }

    private void openThreadCutover(final ThreadKey threadKey) {
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).cutoverOpenThread(threadKey, new MessengerCutoverCallback() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup.2
            @Override // com.oculus.panelapp.messenger.api.MessengerCutoverCallback
            public void onError(ThreadKey threadKey2, String str) {
                ChatSettingsPopup.this.mPanelApp.getLogger().logActionFailure(ActionId.MANUAL_OPEN_THREAD_CUTOVER, ClickEventButtonId.CHAT_SETTINGS_OPEN_THREAD_CUTOVER, SurfaceType.CHAT_SETTINGS, str, "thread_id", threadKey.mThreadKeyValue.toString(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerCutoverCallback
            public void onSuccess(ThreadKey threadKey2) {
                ChatSettingsPopup.this.mPanelApp.getLogger().logActionSuccess(ActionId.MANUAL_OPEN_THREAD_CUTOVER, ClickEventButtonId.CHAT_SETTINGS_OPEN_THREAD_CUTOVER, SurfaceType.CHAT_SETTINGS, "thread_id", threadKey.mThreadKeyValue.toString(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                ChatSettingsPopup.this.close();
                if (threadKey2.mServerThreadKey == null || threadKey2.mClientThreadPk == null) {
                    C0P1.A0A(ChatSettingsPopup.TAG, "Deeplink failed for open thread %d; invalid uri", threadKey.mThreadKeyValue);
                }
                ChatSettingsPopup.this.mPanelApp.actionNavigate(SystemUXRoute.AUI_MESSENGER, C1Gc.A0F().appendPath(C1Gc.A0a(ChatSettingsPopup.this.mPanelApp).getUserID()).appendPath(ChatSettingsPopup.THREAD_KEY).appendPath(threadKey2.mThreadKeyValue.toString()).appendPath("serverThreadKey").appendPath(threadKey2.mServerThreadKey.toString()).appendPath(ChatSettingsPopup.CLIENT_THREAD_PK).appendPath(threadKey2.mClientThreadPk.toString()).toString());
            }
        });
    }

    private void reset() {
        m399x41b59db9();
        this.mLeaveChatCallback = null;
    }

    private void undoCutover(final ThreadKey threadKey) {
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).manuallyUndoCutover(threadKey, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup.3
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                ChatSettingsPopup.this.mPanelApp.getLogger().logActionFailure(ActionId.MANUAL_UNDO_CUTOVER, ClickEventButtonId.CHAT_SETTINGS_UNDO_CUTOVER, SurfaceType.CHAT_SETTINGS, str2, "thread_id", threadKey.mThreadKeyValue.toString(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                ChatSettingsPopup.this.mPanelApp.getLogger().logActionSuccess(ActionId.MANUAL_UNDO_CUTOVER, ClickEventButtonId.CHAT_SETTINGS_UNDO_CUTOVER, SurfaceType.CHAT_SETTINGS, "thread_id", threadKey.mThreadKeyValue.toString(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                ChatSettingsPopup.this.close();
                ChatSettingsPopup.this.mChatSettingsViewModel.resetThread();
            }
        });
    }

    public void displayE2eeParticipantKeysView(MessengerParticipant messengerParticipant, List<IdentityInfo> list) {
        hideE2eeKeysView();
        this.mChatSettingsViewModel.setIsParticipantKeysViewShowing(true);
        ParticipantKeysView participantKeysView = this.mParticipantKeysView;
        participantKeysView.mOnBackButtonClickListener = new ParticipantKeysView.OnBackButtonClickListener() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda14
            @Override // com.oculus.panelapp.messenger.views.ParticipantKeysView.OnBackButtonClickListener
            public final void onBackButtonClick() {
                ChatSettingsPopup.this.m400x19b9d163();
            }
        };
        participantKeysView.initializeIdentityKeyList(messengerParticipant, list);
    }

    /* renamed from: lambda$initializeAddParticipantsButton$5$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ void m401xf3b5eff3(GroupAction groupAction, View view) {
        if (groupAction.isRelevant()) {
            onAddParticipantsToGroupClick(groupAction);
        }
    }

    /* renamed from: lambda$initializePrivacyAndSupportText$11$com-oculus-panelapp-messenger-views-ChatSettingsPopup, reason: not valid java name */
    public /* synthetic */ boolean m413xaf51f920(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mPrivacyAndSupportTextView.setSelected(true);
            return false;
        }
        if (actionMasked == 10) {
            this.mPrivacyAndSupportTextView.setSelected(false);
        }
        return false;
    }

    public void show(LeaveChatCallback leaveChatCallback) {
        reset();
        this.mLeaveChatCallback = leaveChatCallback;
        this.mPanelApp.getLogger().logImpression(SurfaceType.CHAT_SETTINGS);
        List A0v = AnonymousClass001.A0v(C1Gc.A0a(this.mPanelApp).getThreadParticipants().stream().sorted(new Comparator() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda15
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compareTo;
                compareTo = (r3.getName() == null ? "" : ((MessengerParticipant) obj).getName()).toLowerCase(Locale.getDefault()).compareTo((r4.getName() != null ? ((MessengerParticipant) obj2).getName() : "").toLowerCase(Locale.getDefault()));
                return compareTo;
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messenger.views.ChatSettingsPopup$$ExternalSyntheticLambda16
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new MessengerChatSettingsParticipantAdapterItem((MessengerParticipant) obj);
            }
        }));
        this.mAdapter.mIsAdmin = isViewerAdmin(C1Gc.A0a(this.mPanelApp).getThreadParticipants());
        this.mAdapter.submitList(A0v);
        String string = (!this.mChatSettingsViewModel.mIsThreadTypeOneToOne || getOtherParticipantName() == null) ? this.mContext.getResources().getString(R.string.anytime_tablet_messenger_thread_context_menu_chat_settings) : getOtherParticipantName();
        initializeManualCutoverButton();
        this.mHandle = this.mPanel.getSideSheet().open(string, OCSideSheet.Side.RIGHT, this.mBinding.mRoot);
    }
}
