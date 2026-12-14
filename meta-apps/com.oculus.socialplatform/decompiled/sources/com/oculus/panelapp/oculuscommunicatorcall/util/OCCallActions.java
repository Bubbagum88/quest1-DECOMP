package com.oculus.panelapp.oculuscommunicatorcall.util;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.panelapp.messengercall.interfaces.ICallActions;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCallActions implements ICallActions {
    public static final String TAG = LoggingUtil.tag(OCCallActions.class);
    public static final String UPDATE_MESSENGER_CALL_PATH = "update_call_destination";
    public final IMessengerCallPanelApp mPanelApp;

    @Override // com.oculus.panelapp.messengercall.interfaces.ICallActions
    public void pickLocation(ICallActions.PickLocationButtonSource pickLocationButtonSource) {
        Uri A0H = C1Gc.A0H(C1Gd.A0G("").appendPath("update_call_destination").appendQueryParameter("correlation_id", C1Gc.A0p()).appendQueryParameter(CallNotificationHelper.NOTIFICATION_EXTRA_CALL_APP, MessengerCallLaunchHelper.CallApp.COMMUNICATOR_CALL_APP.toString()), "source", pickLocationButtonSource.toString());
        A0H.toString();
        this.mPanelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, A0H.toString());
    }

    public OCCallActions(IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mPanelApp = iMessengerCallPanelApp;
    }
}
