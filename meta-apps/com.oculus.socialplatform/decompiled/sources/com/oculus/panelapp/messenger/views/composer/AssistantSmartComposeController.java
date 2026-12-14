package com.oculus.panelapp.messenger.views.composer;

import android.annotation.TargetApi;
import android.content.Context;
import android.os.Bundle;
import android.text.Editable;
import android.text.TextWatcher;
import androidx.annotation.Nullable;
import com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartCompose$1;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.ArrayList;
import java.util.concurrent.CompletableFuture;
import java.util.function.Function;
import kotlin.AnonymousClass349;
import kotlin.C10232au;
import kotlin.C14742yS;
import kotlin.C15202zE;
import kotlin.C157530j;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C33G;
import kotlin.C34B;
import kotlin.C3Pk;
import kotlin.C3Pu;
import kotlin.C3Pv;
import org.jetbrains.annotations.NotNull;

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AssistantSmartComposeController {
    public static final String TAG = "AssistantSmartCompose";
    public ComposeText mComposeTextInput;
    public Context mContext;
    public AssistantSmartComposeFeatureStatus mFeatureStatusAndLoggingCallbacks = new AssistantSmartComposeFeatureStatus();
    public MessengerViewModel mMessengerViewModel;
    public MessengerPanelApp mPanelApp;
    public boolean mPassesSmartComposeGK;
    public C3Pu mSmartComposeController;

    @Nullable
    public EducationTooltip mSmartComposeEducationTooltip;

    public class AssistantSmartComposeFeatureStatus {
        public AssistantSmartComposeFeatureStatus() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:6:0x0026, code lost:
        
            if (kotlin.AnonymousClass001.A1Y(r1.second) == false) goto L8;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public java.lang.Boolean checkIfFeatureShouldBeEnabled() {
            /*
                r6 = this;
                com.oculus.os.PreferencesManager r1 = new com.oculus.os.PreferencesManager
                r1.<init>()
                java.lang.String r0 = "is_smart_compose_enabled"
                android.util.Pair r1 = r1.getBoolean(r0)
                com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController r5 = com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController.this
                com.oculus.panelapp.messenger.views.MessengerViewModel r0 = r5.mMessengerViewModel
                java.lang.Boolean r4 = r0.getSmartComposeVisibility()
                r3 = 1
                r2 = 0
                if (r1 == 0) goto L28
                java.lang.Object r0 = r1.first
                boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
                if (r0 == 0) goto L28
                java.lang.Object r0 = r1.second
                boolean r1 = kotlin.AnonymousClass001.A1Y(r0)
                r0 = 1
                if (r1 != 0) goto L29
            L28:
                r0 = 0
            L29:
                java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
                boolean r0 = r4.booleanValue()
                if (r0 == 0) goto L42
                boolean r0 = r1.booleanValue()
                if (r0 == 0) goto L42
                boolean r0 = r5.mPassesSmartComposeGK
                if (r0 == 0) goto L42
                java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
                return r0
            L42:
                java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController.AssistantSmartComposeFeatureStatus.checkIfFeatureShouldBeEnabled():java.lang.Boolean");
        }

        public void onAcceptSuggestion(final String str, Double d) {
            double doubleValue = d.doubleValue();
            C2PO.A0K(str, 0);
            AnonymousClass349 anonymousClass349 = C33G.A02;
            if (anonymousClass349 != null) {
                final double[] dArr = {doubleValue};
                anonymousClass349.A01(new C34B(str, dArr) { // from class: X.3Zo

                    @NotNull
                    public final String A00;

                    @NotNull
                    public final double[] A01;

                    {
                        this.A00 = str;
                        this.A01 = dArr;
                    }

                    @Override // kotlin.C34B
                    @NotNull
                    public final Bundle A44() {
                        Bundle A00 = AnonymousClass002.A00();
                        A00.putString("event_type", C3Zv.SmartComposeClicked.getValue());
                        double[] dArr2 = this.A01;
                        int length = dArr2.length;
                        ArrayList A0n = AnonymousClass001.A0n(length);
                        for (int i = 0; i < length; i = C1Ge.A05(A0n, dArr2, i)) {
                        }
                        A00.putStringArray("confidence_level_list", (String[]) A0n.toArray(new String[0]));
                        A00.putString("smart_compose_message_session_id", this.A00);
                        return A00;
                    }
                });
            }
        }

        public void onMatchSuggestion(final String str, Double d, final String str2) {
            double doubleValue = d.doubleValue();
            C2PO.A0L(str, 0, str2);
            AnonymousClass349 anonymousClass349 = C33G.A02;
            if (anonymousClass349 != null) {
                final double[] dArr = {doubleValue};
                anonymousClass349.A01(new C34B(str, str2, dArr) { // from class: X.3Zm

                    @NotNull
                    public final String A00;

                    @NotNull
                    public final String A01;

                    @NotNull
                    public final double[] A02;

                    {
                        this.A01 = str;
                        this.A02 = dArr;
                        this.A00 = str2;
                    }

                    @Override // kotlin.C34B
                    @NotNull
                    public final Bundle A44() {
                        Bundle A00 = AnonymousClass002.A00();
                        A00.putString("event_type", C3Zv.SmartComposeMatched.getValue());
                        double[] dArr2 = this.A02;
                        int length = dArr2.length;
                        ArrayList A0n = AnonymousClass001.A0n(length);
                        for (int i = 0; i < length; i = C1Ge.A05(A0n, dArr2, i)) {
                        }
                        A00.putStringArray("confidence_level_list", (String[]) A0n.toArray(new String[0]));
                        A00.putString("smart_compose_message_session_id", this.A01);
                        A00.putString("match_type", this.A00);
                        return A00;
                    }
                });
            }
        }

        public void onSuggestion(final String str, Double d) {
            double doubleValue = d.doubleValue();
            C2PO.A0K(str, 0);
            AnonymousClass349 anonymousClass349 = C33G.A02;
            if (anonymousClass349 != null) {
                final double[] dArr = {doubleValue};
                anonymousClass349.A01(new C34B(str, dArr) { // from class: X.3Zn

                    @NotNull
                    public final String A00;

                    @NotNull
                    public final double[] A01;

                    {
                        this.A00 = str;
                        this.A01 = dArr;
                    }

                    @Override // kotlin.C34B
                    @NotNull
                    public final Bundle A44() {
                        Bundle A00 = AnonymousClass002.A00();
                        A00.putString("event_type", C3Zv.SmartComposeSuggested.getValue());
                        A00.putString("smart_compose_message_session_id", this.A00);
                        double[] dArr2 = this.A01;
                        int length = dArr2.length;
                        ArrayList A0n = AnonymousClass001.A0n(length);
                        for (int i = 0; i < length; i = C1Ge.A05(A0n, dArr2, i)) {
                        }
                        A00.putStringArray("confidence_level_list", (String[]) A0n.toArray(new String[0]));
                        return A00;
                    }
                });
            }
        }
    }

    private void maybeSetUpSmartComposeTooltip() {
        if (this.mSmartComposeEducationTooltip == null && this.mPassesSmartComposeGK) {
            this.mComposeTextInput.post(new Runnable() { // from class: com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController.1
                @Override // java.lang.Runnable
                public void run() {
                    if (AssistantSmartComposeController.this.mComposeTextInput.getVisibility() == 0) {
                        AssistantSmartComposeController assistantSmartComposeController = AssistantSmartComposeController.this;
                        if (assistantSmartComposeController.mMessengerViewModel.getSmartComposeVisibility().booleanValue()) {
                            assistantSmartComposeController.setUpSmartComposeEducationTooltip();
                        }
                    }
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setUpSmartComposeEducationTooltip() {
        EducationTooltip.EducationTooltipBuilder educationTooltipBuilder = new EducationTooltip.EducationTooltipBuilder(this.mContext, this.mPanelApp, this.mComposeTextInput);
        educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.MESSENGER_SMART_COMPOSE;
        educationTooltipBuilder.mTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        educationTooltipBuilder.mDismissButtonVisibility = true;
        educationTooltipBuilder.mTextViewCustomWidth = 250;
        educationTooltipBuilder.mTooltipText = this.mContext.getString(R.string.anytime_tablet_messenger_smart_compose_education_tooltip);
        EducationTooltip educationTooltip = new EducationTooltip(educationTooltipBuilder);
        this.mSmartComposeEducationTooltip = educationTooltip;
        educationTooltip.showTooltipIfApplicable();
    }

    public void destroy() {
        this.mSmartComposeController.A01();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-composer-AssistantSmartComposeController, reason: not valid java name */
    public /* synthetic */ CompletableFuture m501xd1fe11c(C10232au c10232au) {
        BackgroundThreadExecutor backgroundThreadExecutor = this.mPanelApp.getLifecycleAwarePanelApp().mBgThreadExecutor;
        C2PO.A0N(backgroundThreadExecutor, c10232au);
        CompletableFuture completableFuture = new CompletableFuture();
        C14742yS.A00(new SmartCommsSDK$requestSmartCompose$1(c10232au, completableFuture, null), C157530j.A01(new C15202zE(backgroundThreadExecutor)));
        return completableFuture;
    }

    public String processMarkupForSend(Editable editable) {
        int spanStart = editable.getSpanStart(this.mSmartComposeController.A01.A00);
        CharSequence charSequence = editable;
        if (spanStart != -1) {
            charSequence = editable.subSequence(0, spanStart);
        }
        return charSequence.toString();
    }

    public void requestForSmartCompose(String str) {
        C10232au c10232au = this.mSmartComposeController.A03;
        C2PO.A0K(str, 0);
        c10232au.A00 = str;
    }

    public Function<Boolean, Void> setTooltipListener() {
        return new AssistantSmartComposeController$$ExternalSyntheticLambda1(this);
    }

    public void updateAssistantSmartCompose(String str) {
        C3Pu c3Pu = this.mSmartComposeController;
        if (!c3Pu.A04.checkIfFeatureShouldBeEnabled().booleanValue()) {
            if (C3Pu.A0B.booleanValue()) {
                c3Pu.A01();
                C3Pu.A0B = C1Gc.A0h();
                return;
            }
            return;
        }
        C10232au c10232au = c3Pu.A03;
        C2PO.A0K(str, 0);
        c10232au.A00 = str;
        if (C3Pu.A0B.booleanValue()) {
            return;
        }
        C3Pu.A0B = C1Gc.A0i();
        TextWatcher c3Pv = new C3Pv(c3Pu);
        c3Pu.A00 = c3Pv;
        Binding binding = c3Pu.A0A;
        binding.addTextChangedListener(c3Pv);
        ((ComposeText) binding).mSelectionListener = new C3Pk(c3Pu);
    }

    public AssistantSmartComposeController(Context context, MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel, ComposeText composeText) {
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
        this.mMessengerViewModel = messengerViewModel;
        this.mComposeTextInput = composeText;
        this.mPassesSmartComposeGK = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_COMPOSE);
        ComposeText composeText2 = this.mComposeTextInput;
        Function function = new Function() { // from class: com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return AssistantSmartComposeController.this.m501xd1fe11c((C10232au) obj);
            }
        };
        C3Pu c3Pu = new C3Pu(composeText2, this.mFeatureStatusAndLoggingCallbacks, this.mPanelApp.getLifecycleAwarePanelApp().getUiThreadExecutor(), function);
        this.mSmartComposeController = c3Pu;
        c3Pu.A08 = new AssistantSmartComposeController$$ExternalSyntheticLambda1(this);
    }

    /* renamed from: lambda$setTooltipListener$1$com-oculus-panelapp-messenger-views-composer-AssistantSmartComposeController, reason: not valid java name */
    public /* synthetic */ Void m502xe370b10c(Boolean bool) {
        maybeSetUpSmartComposeTooltip();
        return null;
    }
}
