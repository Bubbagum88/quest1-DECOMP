package com.oculus.panelapp.socialandroidbackpanel.views.update_call_destination;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UpdateCallDestinationViewModel implements ViewModelLifecycle {
    public static final String ACTIVE_CALL_PATH = "messenger_call";
    public static final String TAG = LoggingUtil.tag(UpdateCallDestinationViewModel.class);
    public final Context mContext;
    public final SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public String mCorrelationId = null;

    @Nullable
    public String mSource = null;
    public MessengerCallLaunchHelper.CallApp mCallApp = MessengerCallLaunchHelper.CallApp.MESSENGER_CALL_APP;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    public MessengerCallLaunchHelper.CallApp getCallApp() {
        return this.mCallApp;
    }

    @Nullable
    public String getCorrelationId() {
        return this.mCorrelationId;
    }

    @Nullable
    public String getSource() {
        return this.mSource;
    }

    public void setCallApp(MessengerCallLaunchHelper.CallApp callApp) {
        this.mCallApp = callApp;
    }

    public void setCorrelationId(@Nullable String str) {
        this.mCorrelationId = str;
    }

    public void setSource(@Nullable String str) {
        this.mSource = str;
    }

    public void updateMessengerCall(String str) {
        this.mPanelApp.actionNavigate(this.mCallApp.getRoute(), C1Ge.A0f(this.mContext, C1Gc.A0H(C1Gd.A0G("").appendPath("messenger_call").appendQueryParameter("deeplink_target_id", str).appendQueryParameter("correlation_id", this.mCorrelationId), "source", SourceConstants.MESSENGER_CALL_UPDATE_DESTINATION_DIALOG).toString()));
        this.mPanelApp.quitApp();
    }

    public UpdateCallDestinationViewModel(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
    }
}
