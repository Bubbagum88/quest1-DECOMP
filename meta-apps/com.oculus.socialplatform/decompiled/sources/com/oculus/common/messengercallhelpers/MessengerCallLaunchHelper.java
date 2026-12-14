package com.oculus.common.messengercallhelpers;

import android.net.Uri;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallLaunchHelper {
    public static final String TAG = LoggingUtil.tag(MessengerCallLaunchHelper.class);

    public enum CallApp {
        COMMUNICATOR_CALL_APP(SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL),
        MESSENGER_CALL_APP(SystemUXRoute.AUI_MESSENGER_CALL);

        public final SystemUXRoute mRoute;

        public SystemUXRoute getRoute() {
            return this.mRoute;
        }

        CallApp(SystemUXRoute systemUXRoute) {
            this.mRoute = systemUXRoute;
        }
    }

    public static void appendReturnRoute(Uri.Builder builder, @Nullable SystemUXRoute systemUXRoute, @Nullable String str) {
        if (systemUXRoute != null) {
            builder.appendQueryParameter("returnRoute", systemUXRoute.path());
        }
        if (str != null) {
            builder.appendQueryParameter("returnUri", str);
        }
    }

    @RequiresApi(api = 26)
    public static void navigate(AndroidPanelApp androidPanelApp, SystemUXRoute systemUXRoute, Uri uri) {
        androidPanelApp.mFrameCommandChannel.launch(systemUXRoute.path(), C1Ge.A0f(androidPanelApp.getContext(), uri.toString()));
    }

    @RequiresApi(api = 26)
    public static void joinCall(AndroidPanelApp androidPanelApp, String str, EncryptionType encryptionType, String str2, SystemUXRoute systemUXRoute, String str3, CallApp callApp) {
        Uri.Builder appendQueryParameter = C1Ge.A0C().appendPath(CallConstant.PATH_JOIN_CALL).appendQueryParameter("thread_key", str);
        if (encryptionType != EncryptionType.UNSUPPORTED) {
            appendQueryParameter.appendQueryParameter("encryption_type", encryptionType.toString());
        }
        appendReturnRoute(appendQueryParameter, systemUXRoute, str3);
        C1Gd.A16(appendQueryParameter, callApp, androidPanelApp, CallConstant.PATH_JOIN_CALL, str2);
    }

    @RequiresApi(api = 26)
    public static void joinLinkCall(AndroidPanelApp androidPanelApp, String str, EncryptionType encryptionType, String str2, SystemUXRoute systemUXRoute, String str3, CallApp callApp) {
        Uri.Builder appendQueryParameter = C1Ge.A0C().appendPath(CallConstant.PATH_JOIN_CALL).appendQueryParameter(CallConstant.QUERY_PARAM_LINK_URI, str);
        if (encryptionType != EncryptionType.UNSUPPORTED) {
            appendQueryParameter.appendQueryParameter("encryption_type", encryptionType.toString());
        }
        appendReturnRoute(appendQueryParameter, systemUXRoute, str3);
        C1Gd.A16(appendQueryParameter, callApp, androidPanelApp, CallConstant.PATH_JOIN_CALL, str2);
    }

    public static void openActiveCall(AndroidPanelApp androidPanelApp, String str, @Nullable SystemUXRoute systemUXRoute, @Nullable String str2, CallApp callApp) {
        Uri.Builder appendPath = C1Ge.A0C().appendPath("messenger_call");
        appendReturnRoute(appendPath, systemUXRoute, str2);
        C1Gd.A16(appendPath, callApp, androidPanelApp, "messenger_call", str);
    }

    @RequiresApi(api = 26)
    public static void startCall(AndroidPanelApp androidPanelApp, String str, EncryptionType encryptionType, List<String> list, @Nullable String str2, String str3, SystemUXRoute systemUXRoute, @Nullable String str4, CallApp callApp) {
        Uri.Builder appendQueryParameter = C1Ge.A0C().appendPath(CallConstant.PATH_START_CALL).appendQueryParameter("thread_key", str);
        if (encryptionType != EncryptionType.UNSUPPORTED) {
            appendQueryParameter.appendQueryParameter("encryption_type", encryptionType.toString());
        }
        if (str2 != null && !str2.isEmpty()) {
            appendQueryParameter.appendQueryParameter("deeplink_target_id", str2);
        }
        appendReturnRoute(appendQueryParameter, systemUXRoute, str4);
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            appendQueryParameter.appendQueryParameter("target_user_id", AnonymousClass001.A0d(it));
        }
        C1Gd.A16(appendQueryParameter, callApp, androidPanelApp, CallConstant.PATH_START_CALL, str3);
    }
}
