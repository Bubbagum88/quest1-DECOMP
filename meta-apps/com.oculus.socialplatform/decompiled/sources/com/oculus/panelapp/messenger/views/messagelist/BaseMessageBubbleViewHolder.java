package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.util.SparseArray;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.PopupWindow;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.util.ThemedColorUtil;
import com.oculus.panelapp.messenger.views.ComposeBarType;
import com.oculus.panelapp.messenger.views.ConstraintLayoutWithHoverInterceptor;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.tablet.emoji.MessengerVrEmojiUtil;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C17804hr;
import kotlin.C17814hs;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C4Y1;
import kotlin.C4hp;

/* loaded from: classes2.dex */
public abstract class BaseMessageBubbleViewHolder extends C4Y1 implements MemoryGating.MemoryPressureGateListener {

    @Nullable
    public OCTooltip mActionMenuOnHoverTooltip;

    @Nullable
    @VisibleForTesting
    public ActionMenuPopup mActionMenuPopup;
    public AnytimeTabletMessengerMessageItemContainerBinding mBinding;
    public Context mContext;
    public MessageBubbleCallbacks mMessageBubbleCallbacks;
    public MessengerPanelApp mPanelApp;

    @Nullable
    public MessengerReactionsPill mReactionsPill;

    @Nullable
    public OCTooltip mSendReactionsOnHoverTooltip;

    @Nullable
    @VisibleForTesting
    public SendReactionsPopup mSendReactionsPopup;

    @Nullable
    @VisibleForTesting
    public SendReceiptView mSendReceiptView;
    public static final String TAG = LoggingUtil.tag(BaseMessageBubbleViewHolder.class);
    public static final long MESSAGE_GROUPING_OFFSET_TIME = TimeUnit.MINUTES.toMillis(5);
    public static SparseArray<C4hp> sBubbleConstraintsViewerSenderMap = new SparseArray<>();
    public static SparseArray<C4hp> sBubbleConstraintsThemSenderMap = new SparseArray<>();

    public interface MessageBubbleCallbacks {
        void onReactionsPillClick(MessageAdapterItem messageAdapterItem);
    }

    public enum MessageStyle {
        TOP,
        CENTER,
        BOTTOM,
        SOLO;

        public static boolean checkIsBottomStyle(@Nullable MessengerMessage messengerMessage, MessengerMessage messengerMessage2, @Nullable MessengerMessage messengerMessage3, boolean z) {
            if (messengerMessage == null || messagesAreInDiffBlocks(messengerMessage2, messengerMessage)) {
                return false;
            }
            if (messengerMessage2.getReplyMessageText() != null && z) {
                return false;
            }
            if (messengerMessage3 != null) {
                return (z && messengerMessage3.getReplyMessageText() != null) || messagesAreInDiffBlocks(messengerMessage2, messengerMessage3);
            }
            return true;
        }

        public static boolean checkIsCenterStyle(@Nullable MessengerMessage messengerMessage, MessengerMessage messengerMessage2, @Nullable MessengerMessage messengerMessage3, boolean z) {
            if (messengerMessage == null || messagesAreInDiffBlocks(messengerMessage2, messengerMessage)) {
                return false;
            }
            if ((messengerMessage2.getReplyMessageText() != null && z) || messengerMessage3 == null || messagesAreInDiffBlocks(messengerMessage2, messengerMessage3)) {
                return false;
            }
            return !z || messengerMessage3.getReplyMessageText() == null;
        }

        public static boolean checkIsTopStyle(@Nullable MessengerMessage messengerMessage, MessengerMessage messengerMessage2, @Nullable MessengerMessage messengerMessage3, boolean z) {
            if ((messengerMessage != null && !messagesAreInDiffBlocks(messengerMessage2, messengerMessage) && (!z || messengerMessage2.getReplyMessageText() == null)) || messengerMessage3 == null || messagesAreInDiffBlocks(messengerMessage2, messengerMessage3)) {
                return false;
            }
            return !z || messengerMessage3.getReplyMessageText() == null;
        }

        public static MessageStyle getStyle(@Nullable MessengerMessage messengerMessage, MessengerMessage messengerMessage2, @Nullable MessengerMessage messengerMessage3, boolean z) {
            return checkIsTopStyle(messengerMessage, messengerMessage2, messengerMessage3, z) ? TOP : checkIsBottomStyle(messengerMessage, messengerMessage2, messengerMessage3, z) ? BOTTOM : checkIsCenterStyle(messengerMessage, messengerMessage2, messengerMessage3, z) ? CENTER : SOLO;
        }

        public static boolean messagesAreInDiffBlocks(MessengerMessage messengerMessage, MessengerMessage messengerMessage2) {
            return messengerMessage2.isAdminMessage() || messengerMessage.getSenderId() != messengerMessage2.getSenderId() || Math.abs(messengerMessage.getTimestampMs() - messengerMessage2.getTimestampMs()) > BaseMessageBubbleViewHolder.MESSAGE_GROUPING_OFFSET_TIME;
        }
    }

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$BaseMessageBubbleViewHolder$MessageStyle;

        static {
            int[] iArr = new int[MessageStyle.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$BaseMessageBubbleViewHolder$MessageStyle = iArr;
            try {
                iArr[MessageStyle.CENTER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessageStyle.TOP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessageStyle.BOTTOM.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MessageStyle.SOLO.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BaseMessageBubbleViewHolder(com.oculus.panelapp.messenger.MessengerPanelApp r2, com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding r3, android.view.View r4, com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder.MessageBubbleCallbacks r5) {
        /*
            r1 = this;
            android.view.View r0 = r3.mRoot
            r1.<init>(r0)
            r1.mPanelApp = r2
            r1.mBinding = r3
            android.content.Context r0 = r0.getContext()
            r1.mContext = r0
            r1.mMessageBubbleCallbacks = r5
            r1.cacheMessageBubbleViewConstraints(r4)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder.<init>(com.oculus.panelapp.messenger.MessengerPanelApp, com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding, android.view.View, com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$MessageBubbleCallbacks):void");
    }

    private void cacheMessageBubbleViewConstraints(View view) {
        if (sBubbleConstraintsViewerSenderMap.get(view.getId()) == null) {
            C4hp A0A = C3xa.A0A(this);
            A0A.A09(view.getId(), 7, R.id.message_item, 7);
            A0A.A09(view.getId(), 3, R.id.main_message_text, 3);
            C1Ge.A10(view, A0A, R.id.reply_text, 7);
            A0A.A09(R.id.reply_dialogue, 4, R.id.reply_text, 3);
            C1Ge.A10(view, A0A, R.id.reply_dialogue, 7);
            A0A.A09(R.id.reply_dialogue_icon, 4, R.id.reply_text, 3);
            A0A.A09(R.id.reply_dialogue_icon, 7, R.id.reply_dialogue, 6);
            C1Ge.A10(view, A0A, R.id.profile_pic_them, 4);
            A0A.A09(R.id.send_reactions_button, 7, view.getId(), 6);
            C1Ge.A10(view, A0A, R.id.send_reactions_button, 3);
            if (this.mPanelApp.isQdsEnabled()) {
                C1Ge.A10(view, A0A, R.id.send_reactions_button, 4);
            }
            A0A.A09(R.id.reply_button, 7, R.id.send_reactions_button, 6);
            A0A.A09(R.id.action_menu_button, 7, R.id.reply_button, 6);
            sBubbleConstraintsViewerSenderMap.put(view.getId(), A0A);
        }
        if (sBubbleConstraintsThemSenderMap.get(view.getId()) == null) {
            C4hp A0A2 = C3xa.A0A(this);
            A0A2.A09(view.getId(), 6, R.id.profile_pic_them, 7);
            A0A2.A09(view.getId(), 3, R.id.main_message_text, 3);
            C1Ge.A10(view, A0A2, R.id.reply_text, 6);
            A0A2.A09(R.id.reply_dialogue_icon, 4, R.id.reply_text, 3);
            C1Ge.A10(view, A0A2, R.id.reply_dialogue_icon, 6);
            A0A2.A09(R.id.reply_dialogue, 4, R.id.reply_text, 3);
            A0A2.A09(R.id.reply_dialogue, 6, R.id.reply_dialogue_icon, 7);
            C1Ge.A10(view, A0A2, R.id.profile_pic_them, 4);
            A0A2.A09(R.id.send_reactions_button, 6, view.getId(), 7);
            C1Ge.A10(view, A0A2, R.id.send_reactions_button, 3);
            if (this.mPanelApp.isQdsEnabled()) {
                C1Ge.A10(view, A0A2, R.id.send_reactions_button, 4);
            }
            A0A2.A09(R.id.reply_button, 6, R.id.send_reactions_button, 7);
            A0A2.A09(R.id.action_menu_button, 6, R.id.reply_button, 7);
            sBubbleConstraintsThemSenderMap.put(view.getId(), A0A2);
        }
    }

    private boolean checkActionMenuEnabled(MessageAdapterItem messageAdapterItem) {
        return this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_UNSEND_MESSAGE) && messageAdapterItem.isMessageSenderLocalViewer() && !messageAdapterItem.getMessage().getIsUnsent();
    }

    private boolean checkReplyEnabled(MessageAdapterItem messageAdapterItem) {
        return (!this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_REPLY_FEATURES) || C1Gd.A0V(C1Gc.A0a(this.mPanelApp)).mEncryptionType == EncryptionType.E2EE || messageAdapterItem.getMessage().getMessageType() == MessengerMessage.MessageType.OC_CHAT) ? false : true;
    }

    private void clearActionMenu() {
        AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding = this.mBinding;
        anytimeTabletMessengerMessageItemContainerBinding.messageItem.mOnInterceptHoverListener = null;
        OCButton oCButton = anytimeTabletMessengerMessageItemContainerBinding.actionMenuButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
    }

    private void clearSendReactionsFeature() {
        AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding = this.mBinding;
        anytimeTabletMessengerMessageItemContainerBinding.messageItem.mOnInterceptHoverListener = null;
        OCButton oCButton = anytimeTabletMessengerMessageItemContainerBinding.sendReactionsButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
    }

    private void configureActionMenu(final MessageAdapterItem messageAdapterItem, final View view) {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if ((currentThread != null && C1Ge.A0R(currentThread) == EncryptionType.E2EE) || messageAdapterItem.getMessage().getMessageType() == MessengerMessage.MessageType.OC_CHAT) {
            clearActionMenu();
            return;
        }
        OCButton oCButton = this.mBinding.actionMenuButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                BaseMessageBubbleViewHolder.this.m517x73be96e4(messageAdapterItem, view, view2);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda4
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                return BaseMessageBubbleViewHolder.this.m518x748d1565(view2, motionEvent);
            }
        };
    }

    private void configureMessageBubbleButtons(final MessageAdapterItem messageAdapterItem, View view) {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a != null) {
            MessengerThread currentThread = A0a.getCurrentThread();
            if (currentThread == null || C1Ge.A0R(currentThread) != EncryptionType.E2EE) {
                final MessengerMessage message = messageAdapterItem.getMessage();
                if (message.getMessageType() != MessengerMessage.MessageType.OC_CHAT) {
                    if (A0a.getType() != MessengerAPIType.COMMUNICATOR || ((CommunicatorApi) A0a).mShouldShowExperimentalFeatures) {
                        this.mBinding.messageItem.mOnInterceptHoverListener = new ConstraintLayoutWithHoverInterceptor.OnInterceptHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda9
                            @Override // com.oculus.panelapp.messenger.views.ConstraintLayoutWithHoverInterceptor.OnInterceptHoverListener
                            public final boolean onInterceptHover(MotionEvent motionEvent) {
                                return BaseMessageBubbleViewHolder.this.m519x7ada10bf(message, messageAdapterItem, motionEvent);
                            }
                        };
                        return;
                    }
                    return;
                }
            }
            clearSendReactionsFeature();
        }
    }

    private void configureReactionsPill(MessageAdapterItem messageAdapterItem, C3xa c3xa, View view) {
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_REACTIONS_READ)) {
            MessengerMessage message = messageAdapterItem.getMessage();
            if (!MessengerReactionsPill.needsReactionsPill(message)) {
                destroyReactionsPillIfNeeded();
                return;
            }
            if (this.mReactionsPill == null) {
                MessengerReactionsPill messengerReactionsPill = new MessengerReactionsPill(this.mContext, this.mPanelApp, this.mBinding.messageItem);
                this.mReactionsPill = messengerReactionsPill;
                this.mBinding.messageItem.addView(messengerReactionsPill);
                this.mReactionsPill.applyLayoutToMessageItem(this.mContext, messageAdapterItem.isMessageSenderLocalViewer(), c3xa, view);
            }
            this.mReactionsPill.setReactions(this.mPanelApp, messageAdapterItem, Arrays.asList(message.getReactions().get()), this.mMessageBubbleCallbacks);
            this.mPanelApp.getLogger().logImpression(SurfaceType.FB_MESSENGER_REACTIONS_PILL, ImmutableMap.A03(LoggingConstants.MESSAGE_ID, message.getMessageId()));
        }
    }

    private void configureReplyButton(final MessageAdapterItem messageAdapterItem) {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if ((currentThread != null && C1Ge.A0R(currentThread) == EncryptionType.E2EE) || messageAdapterItem.getMessage().getMessageType() == MessengerMessage.MessageType.OC_CHAT) {
            clearActionMenu();
            return;
        }
        OCButton oCButton = this.mBinding.replyButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BaseMessageBubbleViewHolder.this.m522xcbd841f7(messageAdapterItem, view);
            }
        };
    }

    private void configureSendReactionsFeature(final MessageAdapterItem messageAdapterItem, final View view) {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if (currentThread == null || C1Ge.A0R(currentThread) != EncryptionType.E2EE) {
            final MessengerMessage message = messageAdapterItem.getMessage();
            if (message.getMessageType() != MessengerMessage.MessageType.OC_CHAT) {
                OCButton oCButton = this.mBinding.sendReactionsButton;
                oCButton.mEventHandler = this.mPanelApp;
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda3
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view2) {
                        BaseMessageBubbleViewHolder.this.m524x19ed2a87(messageAdapterItem, message, view, view2);
                    }
                };
                oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda6
                    @Override // android.view.View.OnHoverListener
                    public final boolean onHover(View view2, MotionEvent motionEvent) {
                        return BaseMessageBubbleViewHolder.this.m525x1abba908(view2, motionEvent);
                    }
                };
                return;
            }
        }
        clearSendReactionsFeature();
    }

    private void destroyReactionsPillIfNeeded() {
        if (this.mReactionsPill != null) {
            C4hp A0A = C3xa.A0A(this);
            A0A.A00.remove(Integer.valueOf(this.mReactionsPill.getId()));
            A0A.A0B(this.mBinding.messageItem);
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.mBinding.messageItem.getLayoutParams();
            marginLayoutParams.setMargins(0, 0, 0, 0);
            this.mBinding.messageItem.setLayoutParams(marginLayoutParams);
            this.mBinding.messageItem.setPadding(0, 0, 0, C1Gd.A02(this.mContext));
            this.mBinding.messageItem.removeView(this.mReactionsPill);
            this.mReactionsPill.destroy();
            this.mReactionsPill = null;
        }
    }

    private boolean isMessageExclusivelyEmojis(String str) {
        MessengerVrEmojiUtil emojiUtil = this.mPanelApp.getEmojiUtil();
        if (emojiUtil == null) {
            return false;
        }
        return emojiUtil.isTextOnlyEmojiAndWhitespace(str, Integer.MAX_VALUE);
    }

    private void setSendReceiptConstraintSet(View view, boolean z, boolean z2) {
        C17804hr c17804hr;
        C17804hr c17804hr2;
        int id = this.mSendReceiptView.getId();
        C4hp A0A = C3xa.A0A(this);
        if (z) {
            int A03 = C1Gc.A03(this.mContext);
            HashMap<Integer, C17804hr> hashMap = A0A.A00;
            Integer valueOf = Integer.valueOf(id);
            if (!hashMap.containsKey(valueOf)) {
                hashMap.put(valueOf, new C17804hr());
            }
            C17804hr c17804hr3 = hashMap.get(valueOf);
            if (c17804hr3 != null) {
                C17814hs c17814hs = c17804hr3.A03;
                c17814hs.A0K = R.id.message_item;
                c17814hs.A0L = -1;
                c17814hs.A0J = A03;
            }
        }
        boolean multipleReadParticipants = this.mSendReceiptView.multipleReadParticipants();
        HashMap<Integer, C17804hr> hashMap2 = A0A.A00;
        Integer valueOf2 = Integer.valueOf(id);
        boolean containsKey = hashMap2.containsKey(valueOf2);
        if (multipleReadParticipants) {
            if (containsKey && (c17804hr2 = hashMap2.get(valueOf2)) != null) {
                C17814hs c17814hs2 = c17804hr2.A03;
                c17814hs2.A0E = -1;
                c17814hs2.A0D = -1;
                c17814hs2.A0C = 0;
                c17814hs2.A0N = Integer.MIN_VALUE;
            }
            MessengerReactionsPill messengerReactionsPill = this.mReactionsPill;
            int id2 = messengerReactionsPill != null ? messengerReactionsPill.getId() : view.getId();
            int A02 = C1Gd.A02(this.mContext);
            if (!hashMap2.containsKey(valueOf2)) {
                hashMap2.put(valueOf2, new C17804hr());
            }
            C17804hr c17804hr4 = hashMap2.get(valueOf2);
            if (c17804hr4 != null) {
                C17814hs c17814hs3 = c17804hr4.A03;
                c17814hs3.A0q = id2;
                c17814hs3.A0r = -1;
                c17814hs3.A09 = -1;
                c17814hs3.A0B = -1;
                c17814hs3.A0A = -1;
                c17814hs3.A0p = A02;
            }
        } else {
            if (containsKey && (c17804hr = hashMap2.get(valueOf2)) != null) {
                C17814hs c17814hs4 = c17804hr.A03;
                c17814hs4.A0q = -1;
                c17814hs4.A0r = -1;
                c17814hs4.A0p = 0;
                c17814hs4.A0S = Integer.MIN_VALUE;
            }
            C1Ge.A10(view, A0A, id, 4);
        }
        C4hp.A04(A0A, id).A06.A09 = (z2 && multipleReadParticipants) ? this.mContext.getResources().getDimension(R.dimen.messenger_tablet_message_bubble_margin_bottom_with_reactions) : Utils.MEMORY_PRESSURE_0;
        A0A.A0B(this.mBinding.messageItem);
    }

    private boolean shouldShowSendReceipt() {
        if (!this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_SEND_RECEIPTS)) {
            return false;
        }
        EncryptionType encryptionType = C1Gd.A0V(C1Gc.A0a(this.mPanelApp)).mEncryptionType;
        return encryptionType == EncryptionType.OPEN || (encryptionType == EncryptionType.E2EE && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_SEND_RECEIPTS_ENABLED));
    }

    public void configureMessageItemLayout(MessageAdapterItem messageAdapterItem, C3xa c3xa, View view) {
        this.mPanelApp.getMemoryGating().addListener(this);
        final MessengerMessage message = messageAdapterItem.getMessage();
        boolean shouldShowSenderInfo = shouldShowSenderInfo(messageAdapterItem);
        this.mBinding.setShouldShowSenderInfo(shouldShowSenderInfo);
        if (shouldShowSenderInfo) {
            this.mPanelApp.getImageHandler().loadCircleCroppedToView(message.getSenderProfilePictureUrl(), this.mBinding.profilePicThem);
        }
        if (!checkReplyEnabled(messageAdapterItem) || Platform.stringIsNullOrEmpty(message.getReplyMessageText())) {
            this.mBinding.setIsReply(false);
        } else {
            this.mBinding.setIsReply(true);
            this.mBinding.setReplyText(message.getReplyMessageText());
            if (C1Gc.A0a(this.mPanelApp).getThreadParticipants() != null && message.getReplyMessageText() != null && message.getReplyToUserId() != null) {
                configureReplyDialogueText(messageAdapterItem);
            }
        }
        this.mBinding.profilePicThem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda5
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                return BaseMessageBubbleViewHolder.this.m520x2171a7d(view2, motionEvent);
            }
        });
        this.mBinding.profilePicThem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                BaseMessageBubbleViewHolder.this.m521x2e598fe(message, view2);
            }
        });
        if (checkActionMenuEnabled(messageAdapterItem)) {
            configureActionMenu(messageAdapterItem, view);
        }
        configureMessageBubbleButtons(messageAdapterItem, view);
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_SEND_REACTIONS) && C1Gc.A0a(this.mPanelApp).supportsSendReactions() && !message.getIsUnsent()) {
            configureSendReactionsFeature(messageAdapterItem, view);
        } else {
            clearSendReactionsFeature();
        }
        if (message.getIsUnsent()) {
            this.mBinding.sendReactionsButton.setVisibility(8);
        } else {
            configureReactionsPill(messageAdapterItem, c3xa, view);
        }
        if (checkReplyButtonEnabled(messageAdapterItem)) {
            configureReplyButton(messageAdapterItem);
        }
        configureMessageBubble(messageAdapterItem, view);
        if (!shouldShowSendReceipt() || this.mPanelApp.getMemoryGating().shouldGate()) {
            return;
        }
        setSendReceiptProperties(messageAdapterItem, view);
    }

    public boolean isLocalViewer(long j) {
        return C1Gc.A0a(this.mPanelApp).getUserID() != null && j == Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID());
    }

    /* renamed from: lambda$configureActionMenu$3$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m516x72f01863(MessageAdapterItem messageAdapterItem, View view) {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_ACTION_MENU_CLOSE, SurfaceType.THREAD_VIEW);
        configureMessageBubbleBackgroundColor(messageAdapterItem, view);
    }

    /* renamed from: lambda$configureActionMenu$4$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m517x73be96e4(final MessageAdapterItem messageAdapterItem, final View view, View view2) {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_ACTION_MENU_OPEN, SurfaceType.THREAD_VIEW);
        if (this.mActionMenuPopup == null) {
            ActionMenuPopup actionMenuPopup = new ActionMenuPopup(this.mContext, this.mPanelApp, messageAdapterItem.mId);
            this.mActionMenuPopup = actionMenuPopup;
            actionMenuPopup.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda7
                @Override // android.widget.PopupWindow.OnDismissListener
                public final void onDismiss() {
                    BaseMessageBubbleViewHolder.this.m516x72f01863(messageAdapterItem, view);
                }
            });
        }
        OCTooltip oCTooltip = this.mActionMenuOnHoverTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            this.mActionMenuOnHoverTooltip = null;
        }
        OCTooltip oCTooltip2 = this.mSendReactionsOnHoverTooltip;
        if (oCTooltip2 != null) {
            oCTooltip2.dismiss();
            this.mSendReactionsOnHoverTooltip = null;
        }
        this.mActionMenuPopup.show(this.mBinding.actionMenuButton);
        configureMessageBubbleBackgroundColor(messageAdapterItem, view);
    }

    /* renamed from: lambda$configureMessageItemLayout$1$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m521x2e598fe(MessengerMessage messengerMessage, View view) {
        this.mPanelApp.onButtonClick();
        messengerMessage.getSenderId();
        C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_PROFILE_PICTURE_THEM, this.mPanelApp);
        this.mPanelApp.actionNavigateToProfile(messengerMessage.getSenderId());
    }

    /* renamed from: lambda$configureReplyButton$2$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m522xcbd841f7(MessageAdapterItem messageAdapterItem, View view) {
        if (this.mPanelApp.getMessengerView() != null) {
            C3xa.A0I(this.mPanelApp).mReplySourceId = messageAdapterItem.getMessage().getMessageId();
            C3xa.A0I(this.mPanelApp).mReplySourceType = 1;
            C3xa.A0I(this.mPanelApp).setComposeBarType(ComposeBarType.FOCUSED);
        }
    }

    /* renamed from: lambda$configureSendReactionsFeature$7$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m523x191eac06(MessageAdapterItem messageAdapterItem, View view) {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_SEND_REACTIONS_CLOSE_MENU, SurfaceType.THREAD_VIEW);
        configureMessageBubbleBackgroundColor(messageAdapterItem, view);
        this.mBinding.sendReactionsButton.setVisibility(0);
        if (checkActionMenuEnabled(messageAdapterItem)) {
            this.mBinding.actionMenuButton.setVisibility(0);
        }
        if (checkReplyButtonEnabled(messageAdapterItem)) {
            this.mBinding.replyButton.setVisibility(0);
        }
    }

    /* renamed from: lambda$configureSendReactionsFeature$8$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m524x19ed2a87(final MessageAdapterItem messageAdapterItem, MessengerMessage messengerMessage, final View view, View view2) {
        String str;
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_SEND_REACTIONS_OPEN_MENU, SurfaceType.THREAD_VIEW);
        if (checkActionMenuEnabled(messageAdapterItem)) {
            this.mBinding.actionMenuButton.setVisibility(8);
        }
        if (checkReplyButtonEnabled(messageAdapterItem)) {
            this.mBinding.replyButton.setVisibility(8);
        }
        if (this.mSendReactionsPopup == null) {
            Optional<MessengerReaction[]> reactions = messengerMessage.getReactions();
            if (reactions.isPresent()) {
                long parseLong = Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID());
                for (MessengerReaction messengerReaction : reactions.get()) {
                    if (messengerReaction.getActorId() == parseLong) {
                        str = messengerReaction.getReaction();
                        break;
                    }
                }
            }
            str = "";
            SendReactionsPopup sendReactionsPopup = new SendReactionsPopup(this.mContext, this.mPanelApp, messengerMessage.getMessageId(), messengerMessage.getTimestampMs(), str);
            this.mSendReactionsPopup = sendReactionsPopup;
            sendReactionsPopup.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder$$ExternalSyntheticLambda8
                @Override // android.widget.PopupWindow.OnDismissListener
                public final void onDismiss() {
                    BaseMessageBubbleViewHolder.this.m523x191eac06(messageAdapterItem, view);
                }
            });
        }
        OCTooltip oCTooltip = this.mSendReactionsOnHoverTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            this.mSendReactionsOnHoverTooltip = null;
        }
        OCTooltip oCTooltip2 = this.mActionMenuOnHoverTooltip;
        if (oCTooltip2 != null) {
            oCTooltip2.dismiss();
            this.mActionMenuOnHoverTooltip = null;
        }
        this.mBinding.sendReactionsButton.setVisibility(8);
        this.mSendReactionsPopup.show(view, messageAdapterItem.isMessageSenderLocalViewer());
        configureMessageBubbleBackgroundColor(messageAdapterItem, view);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        if (z) {
            if (this.mSendReceiptView != null) {
                destroySendReceiveView();
            }
            OCTooltip oCTooltip = this.mSendReactionsOnHoverTooltip;
            if (oCTooltip != null) {
                oCTooltip.dismiss();
                this.mSendReactionsOnHoverTooltip = null;
            }
            OCTooltip oCTooltip2 = this.mActionMenuOnHoverTooltip;
            if (oCTooltip2 != null) {
                oCTooltip2.dismiss();
                this.mActionMenuOnHoverTooltip = null;
            }
        }
    }

    public void onViewRecycled() {
        this.mPanelApp.getMemoryGating().removeListener(this);
        this.mPanelApp.getImageHandler().unloadView(this.mBinding.profilePicThem);
        if (this.mSendReceiptView != null) {
            destroySendReceiveView();
        }
        destroyReactionsPillIfNeeded();
        SendReactionsPopup sendReactionsPopup = this.mSendReactionsPopup;
        if (sendReactionsPopup != null) {
            sendReactionsPopup.dismiss();
            this.mSendReactionsPopup = null;
        }
        OCTooltip oCTooltip = this.mSendReactionsOnHoverTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            this.mSendReactionsOnHoverTooltip = null;
        }
        ActionMenuPopup actionMenuPopup = this.mActionMenuPopup;
        if (actionMenuPopup != null) {
            actionMenuPopup.dismiss();
            this.mActionMenuPopup = null;
        }
        OCTooltip oCTooltip2 = this.mActionMenuOnHoverTooltip;
        if (oCTooltip2 != null) {
            oCTooltip2.dismiss();
            this.mActionMenuOnHoverTooltip = null;
        }
    }

    private boolean checkReplyButtonEnabled(MessageAdapterItem messageAdapterItem) {
        return checkReplyEnabled(messageAdapterItem) && !messageAdapterItem.getMessage().getIsUnsent();
    }

    private void configureMessageBubble(MessageAdapterItem messageAdapterItem, View view) {
        (messageAdapterItem.isMessageSenderLocalViewer() ? sBubbleConstraintsViewerSenderMap : sBubbleConstraintsThemSenderMap).get(view.getId()).A0B(this.mBinding.messageItem);
        if (!messageBubbleNeedsBackground(messageAdapterItem)) {
            GradientDrawable gradientDrawable = new GradientDrawable();
            gradientDrawable.setColor(0);
            view.setBackground(gradientDrawable);
            return;
        }
        if (checkReplyEnabled(messageAdapterItem) && messageAdapterItem.getMessage().getReplyMessageText() != null && !messageAdapterItem.getMessage().getIsUnsent()) {
            boolean isMessageSenderLocalViewer = messageAdapterItem.isMessageSenderLocalViewer();
            OCTextView oCTextView = this.mBinding.replyText;
            Context context = this.mContext;
            int i = R.drawable.anytime_tablet_messenger_thread_them_reply_message_background;
            if (isMessageSenderLocalViewer) {
                i = R.drawable.anytime_tablet_messenger_thread_viewer_reply_message_background;
            }
            oCTextView.setBackground(context.getDrawable(i));
            this.mBinding.replyText.setTextColor(ThemedColorUtil.getThemedColor(this.mContext, R.attr.ocSecondaryText));
        }
        view.setBackground(getMessageBubbleDrawable(messageAdapterItem));
        configureMessageBubbleBackgroundColor(messageAdapterItem, view);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000f, code lost:
    
        if (r0.isShowing() == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void configureMessageBubbleBackgroundColor(com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem r5, android.view.View r6) {
        /*
            r4 = this;
            boolean r0 = r4.messageBubbleNeedsBackground(r5)
            if (r0 == 0) goto L4e
            com.oculus.panelapp.messenger.views.messagelist.SendReactionsPopup r0 = r4.mSendReactionsPopup
            if (r0 == 0) goto L11
            boolean r0 = r0.isShowing()
            r3 = 1
            if (r0 != 0) goto L12
        L11:
            r3 = 0
        L12:
            com.oculus.messengervr.interfaces.MessengerMessage r0 = r5.getMessage()
            if (r0 == 0) goto L4f
            boolean r0 = r5.isMessageSenderLocalViewer()
            if (r0 == 0) goto L4f
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r4.mPanelApp
            com.oculus.panelapp.messenger.theme.MessengerTheme r2 = r0.getTheme()
            android.content.Context r1 = r4.mContext
            com.oculus.messengervr.interfaces.MessengerMessage r0 = r5.getMessage()
            com.oculus.messengervr.interfaces.EncryptionType r0 = r0.getEncryptionType()
            int r1 = r2.getLocalSenderMessageBubbleBackgroundColor(r1, r3, r0)
        L32:
            com.oculus.messengervr.interfaces.MessengerMessage r0 = r5.getMessage()
            boolean r0 = r0.getIsUnsent()
            if (r0 == 0) goto L45
            android.content.Context r1 = r4.mContext
            r0 = 2130969090(0x7f040202, float:1.7546852E38)
            int r1 = com.oculus.panelapp.messenger.util.ThemedColorUtil.getThemedColor(r1, r0)
        L45:
            android.graphics.drawable.Drawable r0 = r6.getBackground()
            android.graphics.drawable.GradientDrawable r0 = (android.graphics.drawable.GradientDrawable) r0
            r0.setColor(r1)
        L4e:
            return
        L4f:
            android.content.Context r1 = r4.mContext
            r0 = 2130969037(0x7f0401cd, float:1.7546745E38)
            if (r3 == 0) goto L59
            r0 = 2130969050(0x7f0401da, float:1.754677E38)
        L59:
            int r1 = com.oculus.panelapp.messenger.util.ThemedColorUtil.getThemedColor(r1, r0)
            goto L32
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder.configureMessageBubbleBackgroundColor(com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem, android.view.View):void");
    }

    private void configureReplyDialogueText(MessageAdapterItem messageAdapterItem) {
        AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding;
        StringBuilder A0i;
        String name;
        MessengerMessage message = messageAdapterItem.getMessage();
        if (messageAdapterItem.isMessageSenderLocalViewer()) {
            for (MessengerParticipant messengerParticipant : C1Gc.A0a(this.mPanelApp).getThreadParticipants()) {
                if (message.getReplyToUserId() != null && messengerParticipant.getParticipantId() == message.getReplyToUserId().longValue()) {
                    this.mBinding.setReplyDialogue(isLocalViewer(messengerParticipant.getParticipantId()) ? this.mContext.getString(R.string.anytime_tablet_messenger_reply_to_yourself) : C03K.A05("You replied to ", messengerParticipant.getName()));
                }
            }
            return;
        }
        String senderName = messageAdapterItem.getMessage().getSenderName();
        long senderId = messageAdapterItem.getMessage().getSenderId();
        for (MessengerParticipant messengerParticipant2 : C1Gc.A0a(this.mPanelApp).getThreadParticipants()) {
            if (message.getReplyToUserId() != null && messengerParticipant2.getParticipantId() == message.getReplyToUserId().longValue()) {
                if (messengerParticipant2.getParticipantId() == senderId) {
                    anytimeTabletMessengerMessageItemContainerBinding = this.mBinding;
                    A0i = AnonymousClass001.A0i(senderName);
                    name = " replied to themself";
                } else {
                    boolean isLocalViewer = isLocalViewer(messengerParticipant2.getParticipantId());
                    anytimeTabletMessengerMessageItemContainerBinding = this.mBinding;
                    A0i = AnonymousClass001.A0i(senderName);
                    if (isLocalViewer) {
                        name = " replied to you";
                    } else {
                        A0i.append(" replied to ");
                        name = messengerParticipant2.getName();
                    }
                }
                anytimeTabletMessengerMessageItemContainerBinding.setReplyDialogue(AnonymousClass001.A0Z(name, A0i));
            }
        }
    }

    private void destroySendReceiveView() {
        C4hp A0A = C3xa.A0A(this);
        A0A.A00.remove(Integer.valueOf(this.mSendReceiptView.getId()));
        A0A.A0B(this.mBinding.messageItem);
        this.mBinding.messageItem.removeView(this.mSendReceiptView);
        this.mSendReceiptView.destroy();
        this.mSendReceiptView = null;
    }

    private boolean messageBubbleNeedsBackground(MessageAdapterItem messageAdapterItem) {
        MessengerMessage message = messageAdapterItem.getMessage();
        return (message.getAttachmentType() == MessengerMessage.AttachmentType.STICKER || isMessageExclusivelyEmojis(message.getText())) ? false : true;
    }

    private void setSendReceiptProperties(MessageAdapterItem messageAdapterItem, View view) {
        MessengerMessage message = messageAdapterItem.getMessage();
        MessengerMessage.MessageStatus messageStatus = message.getMessageStatus();
        List<MessengerParticipant> readParticipants = message.getReadParticipants();
        boolean booleanValue = SendReceiptView.needsSendReceiptView(Boolean.valueOf(messageAdapterItem.isMessageSenderLocalViewer()), messageStatus, readParticipants).booleanValue();
        SendReceiptView sendReceiptView = this.mSendReceiptView;
        if (!booleanValue) {
            if (sendReceiptView != null) {
                destroySendReceiveView();
                return;
            }
            return;
        }
        boolean z = false;
        if (sendReceiptView == null) {
            z = true;
            SendReceiptView sendReceiptView2 = new SendReceiptView(this.mContext, this.mPanelApp.getImageHandler());
            this.mSendReceiptView = sendReceiptView2;
            this.mBinding.messageItem.addView(sendReceiptView2);
        }
        this.mSendReceiptView.setSendReadStatus(messageStatus, readParticipants);
        setSendReceiptConstraintSet(view, z, this.mReactionsPill != null);
    }

    private boolean shouldShowSenderInfo(MessageAdapterItem messageAdapterItem) {
        MessageStyle style = messageAdapterItem.getStyle();
        if (messageAdapterItem.isMessageSenderLocalViewer()) {
            return false;
        }
        return style == MessageStyle.BOTTOM || style == MessageStyle.SOLO;
    }

    public Drawable getMessageBubbleDrawable(MessageAdapterItem messageAdapterItem) {
        int i;
        MessageStyle style = messageAdapterItem.getStyle();
        boolean isMessageSenderLocalViewer = messageAdapterItem.isMessageSenderLocalViewer();
        int ordinal = style.ordinal();
        boolean isUnsent = messageAdapterItem.getMessage().getIsUnsent();
        Context context = this.mContext;
        if (!isMessageSenderLocalViewer) {
            switch (ordinal) {
                case 0:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_them_top;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_them_top;
                        break;
                    }
                    break;
                case 1:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_them_center;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_them_center;
                        break;
                    }
                    break;
                case 2:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_them_bottom;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_them_bottom;
                        break;
                    }
                    break;
                default:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_them_solo;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_them_solo;
                        break;
                    }
                    break;
            }
        } else {
            switch (ordinal) {
                case 0:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_viewer_top;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_viewer_top;
                        break;
                    }
                    break;
                case 1:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_viewer_center;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_viewer_center;
                        break;
                    }
                    break;
                case 2:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_viewer_bottom;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_viewer_bottom;
                        break;
                    }
                    break;
                default:
                    i = R.drawable.anytime_tablet_messenger_thread_message_bubble_viewer_solo;
                    if (isUnsent) {
                        i = R.drawable.anytime_tablet_messenger_thread_unsent_message_bubble_viewer_solo;
                        break;
                    }
                    break;
            }
        }
        return context.getDrawable(i);
    }

    /* renamed from: lambda$configureActionMenu$5$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m518x748d1565(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 9) {
            if (actionMasked != 10) {
                return false;
            }
            OCTooltip oCTooltip = this.mActionMenuOnHoverTooltip;
            if (oCTooltip != null) {
                oCTooltip.dismiss();
                this.mActionMenuOnHoverTooltip = null;
                return true;
            }
        } else if (!this.mPanelApp.getMemoryGating().shouldGate()) {
            if (this.mActionMenuOnHoverTooltip == null) {
                OCTooltip oCTooltip2 = new OCTooltip(this.mContext);
                this.mActionMenuOnHoverTooltip = oCTooltip2;
                oCTooltip2.setDismissButtonVisibility(false);
                this.mActionMenuOnHoverTooltip.setIconVisibility(false);
                OCTooltip oCTooltip3 = this.mActionMenuOnHoverTooltip;
                oCTooltip3.mShouldDismissOnClickOutside = false;
                oCTooltip3.configureTooltip(this.mContext.getResources().getString(R.string.anytime_tablet_messenger_action_menu_tooltip), OCTooltip.OCTooltipPosition.TOP, this.mBinding.actionMenuButton, this.mPanelApp, null);
            }
            if (!this.mActionMenuOnHoverTooltip.isShowing()) {
                this.mActionMenuOnHoverTooltip.show(0, 0);
            }
        }
        return true;
    }

    /* renamed from: lambda$configureMessageBubbleButtons$6$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m519x7ada10bf(MessengerMessage messengerMessage, MessageAdapterItem messageAdapterItem, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            if (!messengerMessage.getIsUnsent()) {
                this.mBinding.sendReactionsButton.setVisibility(0);
            }
            if (checkActionMenuEnabled(messageAdapterItem)) {
                this.mBinding.actionMenuButton.setVisibility(0);
            }
            if (checkReplyButtonEnabled(messageAdapterItem)) {
                this.mBinding.replyButton.setVisibility(0);
                return false;
            }
        } else if (actionMasked == 10) {
            if (!messengerMessage.getIsUnsent()) {
                this.mBinding.sendReactionsButton.setVisibility(8);
            }
            if (checkActionMenuEnabled(messageAdapterItem)) {
                this.mBinding.actionMenuButton.setVisibility(8);
            }
            if (checkReplyButtonEnabled(messageAdapterItem)) {
                this.mBinding.replyButton.setVisibility(8);
            }
        }
        return false;
    }

    /* renamed from: lambda$configureMessageItemLayout$0$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m520x2171a7d(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mPanelApp.onButtonEnter();
        return false;
    }

    /* renamed from: lambda$configureSendReactionsFeature$9$com-oculus-panelapp-messenger-views-messagelist-BaseMessageBubbleViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m525x1abba908(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 9) {
            if (actionMasked != 10) {
                return false;
            }
            OCTooltip oCTooltip = this.mSendReactionsOnHoverTooltip;
            if (oCTooltip != null) {
                oCTooltip.dismiss();
                this.mSendReactionsOnHoverTooltip = null;
                return true;
            }
        } else if (!this.mPanelApp.getMemoryGating().shouldGate()) {
            if (this.mSendReactionsOnHoverTooltip == null) {
                OCTooltip oCTooltip2 = new OCTooltip(this.mContext);
                this.mSendReactionsOnHoverTooltip = oCTooltip2;
                oCTooltip2.setDismissButtonVisibility(false);
                this.mSendReactionsOnHoverTooltip.setIconVisibility(false);
                OCTooltip oCTooltip3 = this.mSendReactionsOnHoverTooltip;
                oCTooltip3.mShouldDismissOnClickOutside = false;
                oCTooltip3.configureTooltip(this.mContext.getResources().getString(R.string.anytime_tablet_messenger_send_reactions_tooltip), OCTooltip.OCTooltipPosition.TOP, this.mBinding.sendReactionsButton, this.mPanelApp, null);
            }
            if (!this.mSendReactionsOnHoverTooltip.isShowing()) {
                this.mSendReactionsOnHoverTooltip.show(0, 0);
            }
        }
        return true;
    }
}
