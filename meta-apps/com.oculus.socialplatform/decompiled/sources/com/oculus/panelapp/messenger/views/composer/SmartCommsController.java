package com.oculus.panelapp.messenger.views.composer;

import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.text.Editable;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection;
import com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$connect$1$3;
import com.facebook.assistant.sdk.app.smartcomms.logging.ServiceStartEvent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.api.OculusAssistant;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.util.LocaleHelper;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.panelapp.messenger.views.QuickReplyHelper;
import com.oculus.panelapp.messenger.views.composer.ComposeTextController;
import com.oculus.panelapp.messenger.views.composer.SmartCommsController;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass342;
import kotlin.AnonymousClass349;
import kotlin.C0EX;
import kotlin.C0EY;
import kotlin.C0P1;
import kotlin.C0vD;
import kotlin.C12142rs;
import kotlin.C164033w;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C33G;
import kotlin.C3dy;
import kotlin.C3e6;
import kotlin.C3e7;
import kotlin.jvm.functions.Function4;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SmartCommsController {
    public static final String ELIGIBLE_COUNTRY = "US";
    public static final String ELIGIBLE_LANGUAGE = "en";
    public static final String TAG = "SmartCommsController";
    public AssistantSmartComposeController mAssistantSmartComposeController;
    public ComposerBarBindingHolder mBindingHolder;
    public ComposeTextController mComposeTextController;
    public ComposerBar mComposerBar;
    public Context mContext;
    public C0EX mLifecycleObserver;

    @Nullable
    public MemoryGating.MemoryPressureGateListener mMemoryPressureListener;
    public MessengerViewModel mMessengerViewModel;
    public MessengerPanelApp mPanelApp;
    public QuickReplyController mQuickReplyController;
    public List<MessengerMessage> mLastMessages = Collections.emptyList();
    public List<MessengerMessage> mRequestedMessages = Collections.emptyList();

    /* renamed from: com.oculus.panelapp.messenger.views.composer.SmartCommsController$1, reason: invalid class name */
    public class AnonymousClass1 implements C0vD {
        public final /* synthetic */ Context val$context;

        public AnonymousClass1(Context context) {
            this.val$context = context;
        }

        /* renamed from: lambda$onStart$1$com-oculus-panelapp-messenger-views-composer-SmartCommsController$1, reason: not valid java name */
        public /* synthetic */ C2TX m511x8a905e12() {
            List<MessengerMessage> list = SmartCommsController.this.mLastMessages;
            MessengerMessage messengerMessage = (list == null || list.isEmpty()) ? null : list.get(C1Gd.A08(list));
            if (SmartCommsController.this.isSmartReplyPassedPrerequisite() && list != null && messengerMessage != null && SmartCommsController.this.mQuickReplyController.shouldDisplaySmartReplies(messengerMessage) && !list.equals(SmartCommsController.this.mRequestedMessages)) {
                SmartCommsController.this.mQuickReplyController.requestForSmartReplies(list);
                SmartCommsController.this.mRequestedMessages = list;
            }
            return null;
        }

        public void onCreate(C0EY c0ey) {
        }

        public void onDestroy(C0EY c0ey) {
        }

        public void onPause(C0EY c0ey) {
        }

        public void onResume(C0EY c0ey) {
        }

        /* JADX WARN: Type inference failed for: r10v0, types: [X.342, X.346] */
        @Override // kotlin.C0vD
        public void onStart(C0EY c0ey) {
            SmartCommsController.this.mQuickReplyController.ensureEnabled();
            if (SmartCommsController.this.isSmartReplyPassedPrerequisite() || SmartCommsController.this.isSmartComposePassedPrerequisite()) {
                SmartCommsController smartCommsController = SmartCommsController.this;
                if (smartCommsController.mMemoryPressureListener == null) {
                    SmartCommsController$1$$ExternalSyntheticLambda0 smartCommsController$1$$ExternalSyntheticLambda0 = new MemoryGating.MemoryPressureGateListener() { // from class: com.oculus.panelapp.messenger.views.composer.SmartCommsController$1$$ExternalSyntheticLambda0
                        @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
                        public final void onMemoryGatingUpdate(boolean z) {
                            C33G.A01();
                        }
                    };
                    smartCommsController.mMemoryPressureListener = smartCommsController$1$$ExternalSyntheticLambda0;
                    smartCommsController.mPanelApp.getMemoryGating().addListener(smartCommsController$1$$ExternalSyntheticLambda0);
                }
                C3e7.A00 = C3dy.A00;
                C33G.A02 = new AnonymousClass349(this.val$context, SmartCommsController.this.mQuickReplyController.getConsumerApp());
                SmartCommsController smartCommsController2 = SmartCommsController.this;
                Context context = smartCommsController2.mContext;
                BackgroundThreadExecutor backgroundThreadExecutor = smartCommsController2.mPanelApp.getLifecycleAwarePanelApp().mBgThreadExecutor;
                C2Sy c2Sy = new C2Sy() { // from class: com.oculus.panelapp.messenger.views.composer.SmartCommsController$1$$ExternalSyntheticLambda1
                    @Override // kotlin.C2Sy
                    public final Object invoke() {
                        return SmartCommsController.AnonymousClass1.this.m511x8a905e12();
                    }
                };
                Function4<Context, Intent, ServiceConnection, Integer, Boolean> function4 = C12142rs.A00;
                C2PO.A0Q(context, backgroundThreadExecutor);
                C33G c33g = C33G.A05;
                if (C33G.A06 != null) {
                    C0P1.A01("SmartCommsSDK", "connect: already connected return immediately");
                    c2Sy.invoke();
                } else {
                    synchronized (c33g) {
                        if (C33G.A06 != null) {
                            C0P1.A01("SmartCommsSDK", "connect: already connected return immediately");
                            c2Sy.invoke();
                        } else {
                            C3e6 A00 = C3e7.A00(50805863);
                            C2PO.A0K(A00, 0);
                            ServiceStartEvent serviceStartEvent = new ServiceStartEvent(A00);
                            serviceStartEvent.connecting();
                            ?? r10 = new AnonymousClass342() { // from class: X.346
                            };
                            Intent intent = new Intent();
                            C1Gc.A1A(intent, "com.oculus.assistant", OculusAssistant.SERVICE);
                            intent.setAction("com.facebook.assistant.sdk.app.smartcomms.OCULUS");
                            C33G.A06 = new RetryableConnection(context, intent, function4, r10, backgroundThreadExecutor, new C164033w(r10, backgroundThreadExecutor), new SmartCommsSDK$connect$1$3(serviceStartEvent, null, c2Sy));
                        }
                    }
                }
            } else {
                SmartCommsController smartCommsController3 = SmartCommsController.this;
                MemoryGating.MemoryPressureGateListener memoryPressureGateListener = smartCommsController3.mMemoryPressureListener;
                if (memoryPressureGateListener != null) {
                    smartCommsController3.mPanelApp.getMemoryGating().removeListener(memoryPressureGateListener);
                }
                C33G.A00();
            }
            SmartCommsController.this.mAssistantSmartComposeController.updateAssistantSmartCompose("");
        }

        public void onStop(C0EY c0ey) {
        }
    }

    public static SmartCommsController create(MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel, Context context, ComposerBarBindingHolder composerBarBindingHolder, ComposerBar composerBar, ComposeTextController composeTextController) {
        return new SmartCommsController(messengerPanelApp, messengerViewModel, context, composerBarBindingHolder, composerBar, composeTextController, new QuickReplyController(messengerPanelApp, context, composerBarBindingHolder.quickReplies, composerBar, new QuickReplyHelper(context, messengerPanelApp)), new AssistantSmartComposeController(context, messengerPanelApp, messengerViewModel, composerBarBindingHolder.composeTextInput));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isSmartComposePassedPrerequisite() {
        return LocaleHelper.isLocaleEligible("US", "en") && this.mAssistantSmartComposeController.mFeatureStatusAndLoggingCallbacks.checkIfFeatureShouldBeEnabled().booleanValue();
    }

    public void destroy() {
        this.mPanelApp.getLifecycleAwarePanelApp().mLifecycleRegistry.A05(this.mLifecycleObserver);
        this.mAssistantSmartComposeController.destroy();
        this.mQuickReplyController.destroy();
        C33G.A00();
    }

    @VisibleForTesting
    public boolean isSmartReplyPassedPrerequisite() {
        if (LocaleHelper.isLocaleEligible("US", "en") && this.mQuickReplyController.isSmartReplyGKPassed() && this.mQuickReplyController.isQuickReplySettingsEnabled(new PreferencesManager())) {
            QuickReplyController quickReplyController = this.mQuickReplyController;
            if (quickReplyController.mQuickReplyHelper.isSmartReplyApplicationEnabled(this.mPanelApp)) {
                return true;
            }
        }
        return false;
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-composer-SmartCommsController, reason: not valid java name */
    public /* synthetic */ String m510x5e10b5e1(Editable editable) {
        return this.mAssistantSmartComposeController.processMarkupForSend(editable);
    }

    public void requestForQuickReplies(List<MessengerMessage> list) {
        MessengerMessage messengerMessage;
        if (this.mLastMessages.isEmpty()) {
            messengerMessage = null;
        } else {
            List<MessengerMessage> list2 = this.mLastMessages;
            messengerMessage = list2.get(C1Gd.A08(list2));
        }
        MessengerMessage messengerMessage2 = list.isEmpty() ? null : list.get(C1Gd.A08(list));
        if (messengerMessage == null || messengerMessage2 == null || !messengerMessage.getText().equals(messengerMessage2.getText())) {
            this.mLastMessages = list;
            this.mQuickReplyController.requestForQuickReplies(list);
        }
    }

    public void requestForStaticReplies() {
        this.mQuickReplyController.requestForStaticReplies();
    }

    public void updateAssistantSmartCompose(String str) {
        this.mAssistantSmartComposeController.updateAssistantSmartCompose(str);
    }

    public SmartCommsController(MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel, Context context, ComposerBarBindingHolder composerBarBindingHolder, ComposerBar composerBar, ComposeTextController composeTextController, QuickReplyController quickReplyController, AssistantSmartComposeController assistantSmartComposeController) {
        this.mPanelApp = messengerPanelApp;
        this.mMessengerViewModel = messengerViewModel;
        this.mContext = context;
        this.mBindingHolder = composerBarBindingHolder;
        this.mComposeTextController = composeTextController;
        this.mComposerBar = composerBar;
        this.mQuickReplyController = quickReplyController;
        this.mAssistantSmartComposeController = assistantSmartComposeController;
        composeTextController.mMarkupProcessorForSend = new ComposeTextController.MarkupProcessor() { // from class: com.oculus.panelapp.messenger.views.composer.SmartCommsController$$ExternalSyntheticLambda0
            @Override // com.oculus.panelapp.messenger.views.composer.ComposeTextController.MarkupProcessor
            public final String process(Editable editable) {
                return SmartCommsController.this.mAssistantSmartComposeController.processMarkupForSend(editable);
            }
        };
        assistantSmartComposeController.requestForSmartCompose("");
        this.mLifecycleObserver = new AnonymousClass1(context);
        this.mPanelApp.getLifecycleAwarePanelApp().mLifecycleRegistry.A04(this.mLifecycleObserver);
    }

    public void requestForSmartCompose(@Nullable MessengerMessage messengerMessage) {
        if (isSmartComposePassedPrerequisite()) {
            String text = messengerMessage != null ? messengerMessage.getText() : "";
            this.mAssistantSmartComposeController.requestForSmartCompose(text);
            updateAssistantSmartCompose(text);
        }
    }
}
