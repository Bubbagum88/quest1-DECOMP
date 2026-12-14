package com.oculus.panelapp.messengercall.views.roster;

import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NavigationHelper {
    public static final String MESSENGER_INTEGRITY_PATH = "messenger_integrity";
    public final IMessengerCallPanelApp mPanelApp;

    public void launchBlockUserDialog(String str, String str2, @Nullable String str3) {
        Uri.Builder appendQueryParameter = C1Gd.A0G("messenger_integrity").appendQueryParameter("user_fbid", str).appendQueryParameter("target_fbid", str2);
        if (str3 != null) {
            appendQueryParameter.appendQueryParameter("target_name", str3);
        }
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        iMessengerCallPanelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, C1Ge.A0f(iMessengerCallPanelApp.getContext(), appendQueryParameter.toString()));
    }

    public NavigationHelper(IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mPanelApp = iMessengerCallPanelApp;
    }

    public void launchReportUserDialog(String str, String str2, String str3, @Nullable String str4) {
        Uri.Builder appendQueryParameter = C1Ge.A0C().encodedPath("/system_utilities/user_report/").appendPath(str).appendPath("0").appendPath("fb_profile").appendQueryParameter("reporter_fbid", str2).appendQueryParameter("reportee_fbid", str3);
        if (str4 != null) {
            appendQueryParameter.appendQueryParameter("reportee_name", str4);
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.USER_REPORT, C1Gc.A0s(appendQueryParameter));
    }
}
