package com.oculus.panelapp.messenger.views.composer;

import android.content.Context;
import android.os.Bundle;
import android.util.Pair;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.assistant.sdk.app.smartcomms.logging.SmartReplyEvent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.prefs.KeysKt;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.views.ComposeBarType;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.QuickReplyAdapter;
import com.oculus.panelapp.messenger.views.QuickReplyHelper;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass349;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.C2QA;
import kotlin.C33G;
import kotlin.C34A;
import kotlin.C34C;
import kotlin.C3Om;
import org.jetbrains.annotations.NotNull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QuickReplyController {
    public static final String TAG = "QuickReplyController";
    public ComposerBar mComposerBar;
    public Context mContext;
    public boolean mEnableModelBasedSmartReply;
    public MessengerPanelApp mPanelApp;
    public QuickReplyAdapter mQuickReplyAdapter;
    public QuickReplyHelper mQuickReplyHelper;
    public OCRecyclerView mQuickReplyView;

    @Nullable
    public EducationTooltip mSmartReplyEducationTooltip;

    public static /* synthetic */ Void lambda$makeOnSuccessfulSendListener$0(ClickEventButtonId clickEventButtonId) {
        if (ClickEventButtonId.MESSENGER_COMPOSE_QUICK_REPLY_BUTTON.equals(clickEventButtonId)) {
            SmartReplyEvent smartReplyEvent = C33G.A01;
            if (smartReplyEvent.$$delegate_0.A02) {
                smartReplyEvent = C2PO.A02();
            }
            smartReplyEvent.send();
            AnonymousClass349 anonymousClass349 = C33G.A02;
            if (anonymousClass349 == null) {
                return null;
            }
            final String str = smartReplyEvent.batchId;
            anonymousClass349.A02(new C34C(str) { // from class: X.3Zi

                @NotNull
                public final String A00;

                {
                    C2PO.A0K(str, 1);
                    this.A00 = str;
                }

                @Override // kotlin.C34C
                @NotNull
                public final Bundle A44() {
                    Bundle A00 = AnonymousClass002.A00();
                    A00.putString("event_type", C3Zv.SmartReplySent.getValue());
                    A00.putString("smart_reply_batch_id", this.A00);
                    return A00;
                }
            });
            return null;
        }
        SmartReplyEvent smartReplyEvent2 = C33G.A01;
        if (smartReplyEvent2.$$delegate_0.A02) {
            smartReplyEvent2 = C2PO.A02();
        }
        try {
            smartReplyEvent2.sendWithout();
            smartReplyEvent2.close();
            return null;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                C2QA.A00(smartReplyEvent2, th);
                throw th2;
            }
        }
    }

    public static Function<ClickEventButtonId, Void> makeOnSuccessfulSendListener() {
        return QuickReplyController$$ExternalSyntheticLambda1.INSTANCE;
    }

    private void maybeSetupQuickReplyTooltip(final View view) {
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_REPLY)) {
            view.post(new Runnable() { // from class: com.oculus.panelapp.messenger.views.composer.QuickReplyController.2
                @Override // java.lang.Runnable
                public void run() {
                    if (view.getVisibility() == 0) {
                        QuickReplyController.this.setupQuickReplyEducationTooltip(view);
                    }
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setupQuickReplyEducationTooltip(View view) {
        if (this.mSmartReplyEducationTooltip == null) {
            EducationTooltip.EducationTooltipBuilder educationTooltipBuilder = new EducationTooltip.EducationTooltipBuilder(this.mContext, this.mPanelApp, view);
            educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.MESSENGER_QUICK_REPLY;
            educationTooltipBuilder.mTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
            educationTooltipBuilder.mDismissButtonVisibility = true;
            educationTooltipBuilder.mTextViewCustomWidth = 250;
            educationTooltipBuilder.mTooltipText = this.mContext.getString(R.string.anytime_tablet_messenger_quick_reply_education_tooltip);
            EducationTooltip educationTooltip = new EducationTooltip(educationTooltipBuilder);
            this.mSmartReplyEducationTooltip = educationTooltip;
            educationTooltip.showTooltipIfApplicable();
        }
    }

    public void destroy() {
        this.mQuickReplyView.setAdapter(null);
    }

    public C34A getConsumerApp() {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        if (A0a == null) {
            C0P1.A01(TAG, "Cannot retrieve the Messenger API properly.");
            return C34A.UNKNOWN;
        }
        try {
            return C34A.valueOf(A0a.getType().toString());
        } catch (IllegalArgumentException e) {
            C0P1.A04(TAG, "messenger API type does not match with smart comms sdk MessengerAPIType", e);
            return C34A.UNKNOWN;
        }
    }

    public boolean isQuickReplySettingsEnabled(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(KeysKt.IS_SMART_REPLY_ENABLED);
        return pair != null && AnonymousClass001.A1Y(pair.first) && AnonymousClass001.A1Y(pair.second);
    }

    public boolean isSmartReplyApplicationEnabled(MessengerPanelApp messengerPanelApp) {
        return this.mQuickReplyHelper.isSmartReplyApplicationEnabled(messengerPanelApp);
    }

    public boolean isSmartReplyGKPassed() {
        return this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_REPLY);
    }

    @RequiresApi(api = 24)
    public void requestForQuickReplies(List<MessengerMessage> list) {
        this.mQuickReplyHelper.requestForQuickReplies(list);
        maybeSetupQuickReplyTooltip(this.mQuickReplyView);
    }

    @RequiresApi(api = 24)
    public void requestForSmartReplies(List<MessengerMessage> list) {
        this.mQuickReplyHelper.requestForSmartReplies(list);
    }

    public void setQuickReplyAdapter() {
        this.mQuickReplyHelper.mQuickReplyAdapter = this.mQuickReplyAdapter;
    }

    @RequiresApi(api = 24)
    public boolean shouldDisplaySmartReplies(MessengerMessage messengerMessage) {
        return this.mQuickReplyHelper.getQuickReplyType(messengerMessage).equals(C3Om.SMART_REPLY);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public QuickReplyController(MessengerPanelApp messengerPanelApp, Context context, OCRecyclerView oCRecyclerView, ComposerBar composerBar, QuickReplyHelper quickReplyHelper) {
        this.mPanelApp = messengerPanelApp;
        this.mComposerBar = composerBar;
        this.mContext = context;
        this.mQuickReplyView = oCRecyclerView;
        QuickReplyAdapter quickReplyAdapter = new QuickReplyAdapter(messengerPanelApp, new QuickReplyAdapter.QuickReplyOnClickCallback() { // from class: com.oculus.panelapp.messenger.views.composer.QuickReplyController$$ExternalSyntheticLambda0
            @Override // com.oculus.panelapp.messenger.views.QuickReplyAdapter.QuickReplyOnClickCallback
            public final void onClick(String str, C3Om c3Om, int i) {
                QuickReplyController.this.onClickQuickReply(str, c3Om, i);
            }
        });
        this.mQuickReplyAdapter = quickReplyAdapter;
        quickReplyAdapter.setHasStableIds(true);
        this.mQuickReplyHelper = quickReplyHelper;
        this.mQuickReplyView.setLayoutManager(new LinearLayoutManager(context, 0, 0 == true ? 1 : 0) { // from class: com.oculus.panelapp.messenger.views.composer.QuickReplyController.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
            public boolean canScrollHorizontally() {
                return false;
            }
        });
        this.mQuickReplyView.setAdapter(this.mQuickReplyAdapter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onClickQuickReply(String str, final C3Om c3Om, final int i) {
        final String A01 = C2Ii.A01();
        if (C33G.A02 == null) {
            C33G.A02 = new AnonymousClass349(this.mContext, getConsumerApp());
        }
        C2PO.A0L(c3Om, 1, A01);
        AnonymousClass349 anonymousClass349 = C33G.A02;
        if (anonymousClass349 != null) {
            final String str2 = C33G.A01.batchId;
            double[] dArr = C33G.A04;
            final double[] dArr2 = (dArr == null || dArr.length == 0) ? new double[0] : new double[]{dArr[i]};
            anonymousClass349.A02(new C34C(c3Om, str2, A01, dArr2, i) { // from class: X.3Zj
                public final int A00;

                @NotNull
                public final C3Om A01;

                @NotNull
                public final String A02;

                @NotNull
                public final String A03;

                @NotNull
                public final double[] A04;

                {
                    C2PO.A0K(str2, 1);
                    this.A02 = str2;
                    this.A03 = A01;
                    this.A00 = i;
                    this.A01 = c3Om;
                    this.A04 = dArr2;
                }

                @Override // kotlin.C34C
                @NotNull
                public final Bundle A44() {
                    Bundle A00 = AnonymousClass002.A00();
                    A00.putString("event_type", C3Zv.SmartReplyClicked.getValue());
                    A00.putString("smart_reply_batch_id", this.A02);
                    A00.putInt("smart_reply_index", this.A00);
                    A00.putString(LoggingConstants.SUGGESTION_TYPE, this.A01.getValue());
                    double[] dArr3 = this.A04;
                    int length = dArr3.length;
                    ArrayList A0n = AnonymousClass001.A0n(length);
                    for (int i2 = 0; i2 < length; i2 = C1Ge.A05(A0n, dArr3, i2)) {
                    }
                    A00.putStringArray("confidence_level_list", (String[]) A0n.toArray(new String[0]));
                    A00.putString("smart_compose_message_session_id", this.A03);
                    return A00;
                }
            });
        }
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_COMPOSE_QUICK_REPLY_BUTTON;
        C1Gd.A1E(clickEventButtonId, messengerPanelApp);
        this.mComposerBar.setComposeBarType(ComposeBarType.FOCUSED);
        this.mComposerBar.setComposeBarText(str);
        this.mComposerBar.moveCursorToEnd();
        if (this.mEnableModelBasedSmartReply) {
            this.mComposerBar.sendMessage(clickEventButtonId);
            this.mComposerBar.setComposeBarType(ComposeBarType.NOT_FOCUSED);
            this.mComposerBar.setComposeBarText("");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (r2 != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void ensureEnabled() {
        /*
            r3 = this;
            boolean r0 = r3.isSmartReplyGKPassed()
            r1 = 1
            if (r0 == 0) goto L1d
            com.oculus.os.PreferencesManager r0 = new com.oculus.os.PreferencesManager
            r0.<init>()
            boolean r2 = r3.isQuickReplySettingsEnabled(r0)
            if (r2 == 0) goto L1e
        L12:
            r3.mEnableModelBasedSmartReply = r1
            com.oculus.panelapp.messenger.views.QuickReplyHelper r1 = r3.mQuickReplyHelper
            com.oculus.panelapp.messenger.views.QuickReplyAdapter r0 = r3.mQuickReplyAdapter
            r1.mQuickReplyAdapter = r0
            r1.mQuickReplySettingsEnabled = r2
            return
        L1d:
            r2 = 1
        L1e:
            r1 = 0
            goto L12
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.composer.QuickReplyController.ensureEnabled():void");
    }

    public void requestForStaticReplies() {
        setQuickReplyAdapter();
        this.mQuickReplyHelper.requestForStaticReplies();
    }
}
