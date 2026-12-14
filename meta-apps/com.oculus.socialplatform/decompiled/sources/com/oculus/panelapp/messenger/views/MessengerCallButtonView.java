package com.oculus.panelapp.messenger.views;

import android.util.Log;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.util.MessengerCallUtil;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallButtonView {
    public static final String TAG = LoggingUtil.tag(MessengerCallButtonView.class);
    public final OCButton mButton;
    public final MessengerPanelApp mPanelApp;

    private void onClick(MessengerThread messengerThread) {
        if (messengerThread == null) {
            Log.e(TAG, "Clicking messenger call button but current thread is null");
            return;
        }
        String A0p = C1Gc.A0p();
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("correlation_id", A0p);
        CallState ongoingCallState = messengerThread.getOngoingCallState();
        CallState callState = CallState.NO_ONGOING_CALL;
        boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_CALLING_UX_LOGGING);
        if (ongoingCallState == callState) {
            if (deviceConfig) {
                this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_THREAD_START_CALL, SurfaceType.THREAD_VIEW, A0O.build());
            }
            MessengerCallUtil.startNewMessengerImpl(this.mPanelApp, null, SourceConstants.MESSENGER_FB_THREAD_HEADER);
        } else {
            if (deviceConfig) {
                this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_THREAD_JOIN_CALL, SurfaceType.THREAD_VIEW, A0O.build());
            }
            MessengerCallUtil.joinOngoingMessengerCall(this.mPanelApp, SourceConstants.MESSENGER_FB_THREAD_HEADER);
        }
    }

    public void destroy() {
        OCButton oCButton = this.mButton;
        if (oCButton != null) {
            C1Ge.A16(oCButton);
        }
    }

    public void initialize() {
        OCButton oCButton = this.mButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.MessengerCallButtonView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallButtonView.this.m446xbee3896c(view);
            }
        };
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-messenger-views-MessengerCallButtonView, reason: not valid java name */
    public /* synthetic */ void m446xbee3896c(View view) {
        onClick(C1Gc.A0a(this.mPanelApp).getCurrentThread());
    }

    public MessengerCallButtonView(OCButton oCButton, MessengerPanelApp messengerPanelApp) {
        this.mButton = oCButton;
        this.mPanelApp = messengerPanelApp;
    }

    public ImmutableMap.Builder getLogParamBuilder(String str) {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("correlation_id", str);
        return A0O;
    }
}
