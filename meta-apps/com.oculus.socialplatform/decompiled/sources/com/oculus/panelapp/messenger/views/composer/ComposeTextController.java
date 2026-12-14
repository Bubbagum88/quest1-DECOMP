package com.oculus.panelapp.messenger.views.composer;

import android.text.Editable;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.views.ComposeBarType;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.vrshell.panels.KeyboardHandler;
import java.io.File;
import java.util.function.Function;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ComposeTextController implements MessageSender {
    public static final String TAG = LoggingUtil.tag(ComposeTextController.class);

    @Nullable
    public AudioMessageController mAudioMessageController;
    public ComposeText mComposeText;
    public ComposerBar mComposerBar;

    @Nullable
    public MarkupProcessor mMarkupProcessorForSend;

    @Nullable
    public Function<ClickEventButtonId, Void> mOnSuccessfulSendListener;

    @Nullable
    public Function<Boolean, Void> mOnSuccessfulSmartComposeSendListener;
    public MessengerPanelApp mPanelApp;
    public OCButton mSendButton;

    public interface MarkupProcessor {
        String process(Editable editable);
    }

    public void destroy() {
        this.mComposeText.destroy();
        OCButton oCButton = this.mSendButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        this.mOnSuccessfulSendListener = null;
        this.mMarkupProcessorForSend = null;
    }

    public ComposeText getComposerText() {
        return this.mComposeText;
    }

    public OCButton getSendButton() {
        return this.mSendButton;
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-composer-ComposeTextController, reason: not valid java name */
    public /* synthetic */ void m504x74fa26b4(ComposerBar composerBar, View view) {
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_COMPOSE_SEND_BUTTON;
        C1Gd.A1E(clickEventButtonId, this.mPanelApp);
        sendMessage(clickEventButtonId);
        composerBar.stopTranscriptionIfNeeded(clickEventButtonId);
        composerBar.setComposeBarText("");
    }

    /* renamed from: lambda$new$1$com-oculus-panelapp-messenger-views-composer-ComposeTextController, reason: not valid java name */
    public /* synthetic */ void m505x11682313(ComposerBar composerBar) {
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_COMPOSE_SEND_KEYBOARD_GO;
        C1Gd.A1E(clickEventButtonId, messengerPanelApp);
        sendMessage(clickEventButtonId);
        composerBar.setComposeBarText("");
    }

    @Override // com.oculus.panelapp.messenger.views.composer.MessageSender
    public void sendMessage(final ClickEventButtonId clickEventButtonId) {
        File file;
        AudioMessageController audioMessageController = this.mAudioMessageController;
        if (audioMessageController != null && (file = audioMessageController.mAudioTempFile) != null) {
            IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
            try {
                A0a.sendAudioMessage(C1Gd.A0V(A0a), null, file.getAbsolutePath(), 0L, null, null);
            } catch (Exception unused) {
                Log.e(TAG, "Send audio message failure");
            }
            this.mAudioMessageController.mAudioTempFile = null;
            return;
        }
        if (this.mComposeText.getText().toString().trim().isEmpty()) {
            return;
        }
        DraftThreadManager A0T = C1Ge.A0T(this.mPanelApp);
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        final EncryptionType encryptionType = EncryptionType.OPEN;
        if (A0T != null && A0T.mIsInProgress) {
            encryptionType = A0T.mEncryptionType;
        } else if (currentThread != null) {
            encryptionType = C1Ge.A0R(currentThread);
        }
        MarkupProcessor markupProcessor = this.mMarkupProcessorForSend;
        Editable text = this.mComposeText.getText();
        String process = markupProcessor != null ? markupProcessor.process(text) : text.toString();
        encryptionType.toString();
        final long currentTimeMillis = System.currentTimeMillis();
        ComposerBar composerBar = this.mComposerBar;
        String str = composerBar.mReplySourceId;
        Number number = composerBar.mReplySourceType;
        composerBar.setComposeBarType(ComposeBarType.NOT_FOCUSED);
        if (C1Gc.A0a(this.mPanelApp) != null && C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR && ((CommunicatorApi) C1Gc.A0a(this.mPanelApp)).shouldConvertCurrentThread()) {
            this.mComposerBar.setComposeBarType(ComposeBarType.SENDING_MESSAGE);
        }
        this.mPanelApp.getAPIManager().sendMessage(process, encryptionType, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.composer.ComposeTextController.2
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str2, String str3) {
                Log.e(ComposeTextController.TAG, "Send message failed");
                ComposeTextController.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_SEND, clickEventButtonId, SurfaceType.THREAD_VIEW, str3, "encryption_type", encryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str2) {
                Function<ClickEventButtonId, Void> function = ComposeTextController.this.mOnSuccessfulSendListener;
                if (function != null) {
                    function.apply(clickEventButtonId);
                }
                Function<Boolean, Void> function2 = ComposeTextController.this.mOnSuccessfulSmartComposeSendListener;
                if (function2 != null) {
                    function2.apply(Boolean.valueOf(ClickEventButtonId.MESSENGER_COMPOSE_SEND_BUTTON.equals(clickEventButtonId)));
                }
                ComposeTextController.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_SEND, clickEventButtonId, SurfaceType.THREAD_VIEW, "encryption_type", encryptionType.toString());
            }
        }, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.composer.ComposeTextController.3
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str2, String str3) {
                ComposeTextController.this.mComposerBar.setComposeBarType(ComposeBarType.NOT_FOCUSED);
                Log.e(ComposeTextController.TAG, "Update current thread failed (from message send)");
                ComposeTextController.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSAGE_COMPOSE, str3, "thread_id", str2, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", encryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str2) {
                ComposeTextController.this.mComposerBar.setComposeBarType(ComposeBarType.NOT_FOCUSED);
                ComposeTextController.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSAGE_COMPOSE, "thread_id", str2, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", encryptionType.toString());
            }
        }, str, number);
        ComposerBar composerBar2 = this.mComposerBar;
        composerBar2.mReplySourceId = null;
        composerBar2.mReplySourceType = null;
    }

    public void setMarkupProcessorForSend(MarkupProcessor markupProcessor) {
        this.mMarkupProcessorForSend = markupProcessor;
    }

    public void setOnSuccessfulSendListener(Function<ClickEventButtonId, Void> function) {
        this.mOnSuccessfulSendListener = function;
    }

    public void setOnSuccessfulSmartComposeSendListener(Function<Boolean, Void> function) {
        this.mOnSuccessfulSmartComposeSendListener = function;
    }

    public ComposeTextController(MessengerPanelApp messengerPanelApp, final ComposerBar composerBar, @Nullable AudioMessageController audioMessageController, ComposeText composeText, OCButton oCButton) {
        this.mPanelApp = messengerPanelApp;
        this.mAudioMessageController = audioMessageController;
        this.mComposeText = composeText;
        this.mSendButton = oCButton;
        this.mComposerBar = composerBar;
        composerBar.setComposeBarType(ComposeBarType.NOT_FOCUSED);
        composeText.mEventHandler = this.mPanelApp;
        composeText.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.messenger.views.composer.ComposeTextController.1
            @Override // android.view.View.OnFocusChangeListener
            public void onFocusChange(View view, boolean z) {
                ComposerBar composerBar2;
                ComposeBarType composeBarType;
                if (z) {
                    ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_COMPOSE_TEXT_INPUT;
                    C1Gd.A1E(clickEventButtonId, ComposeTextController.this.mPanelApp);
                    composerBar.stopTranscriptionIfNeeded(clickEventButtonId);
                    composerBar2 = composerBar;
                    composeBarType = ComposeBarType.FOCUSED;
                } else {
                    composerBar2 = composerBar;
                    composeBarType = ComposeBarType.NOT_FOCUSED;
                }
                composerBar2.setComposeBarType(composeBarType);
            }
        });
        OCButton oCButton2 = this.mSendButton;
        oCButton2.mEventHandler = this.mPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.composer.ComposeTextController$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ComposeTextController.this.m504x74fa26b4(composerBar, view);
            }
        };
        composeText.mCallback = new KeyboardHandler.KeyboardListener() { // from class: com.oculus.panelapp.messenger.views.composer.ComposeTextController$$ExternalSyntheticLambda1
            @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
            public final void onKeyboardActionKey() {
                ComposeTextController.this.m505x11682313(composerBar);
            }
        };
    }
}
