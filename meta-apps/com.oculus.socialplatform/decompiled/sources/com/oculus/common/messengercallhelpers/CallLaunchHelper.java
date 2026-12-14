package com.oculus.common.messengercallhelpers;

import android.content.Context;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.messengervr.interfaces.EncryptionType;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallLaunchHelper {
    public static final String TAG = LoggingUtil.tag(CallLaunchHelper.class);

    public static void joinCall(Context context, int i, String str, String str2) {
        Uri.Builder A0C = C1Ge.A0C();
        A0C.appendPath(CallConstant.PATH_JOIN_CALL);
        A0C.appendQueryParameter("thread_key", str);
        A0C.appendQueryParameter("encryption_type", EncryptionType.OPEN.toString());
        A0C.appendQueryParameter("source", str2);
        CallCommonUtil.qplMarkerStart(context, CallConstant.PATH_JOIN_CALL, str2);
        context.sendBroadcast(DeepLinker.buildLaunchCallTabletIntent(context, C1Gc.A0s(A0C), true, i));
    }

    public static void openActiveCall(Context context, int i, String str) {
        Uri.Builder A0C = C1Ge.A0C();
        A0C.appendPath("messenger_call");
        A0C.appendQueryParameter("source", str);
        CallCommonUtil.qplMarkerStart(context, "messenger_call", str);
        context.sendBroadcast(DeepLinker.buildLaunchCallTabletIntent(context, C1Gc.A0s(A0C), false, i));
    }

    public static void startCallByDeeplink(Context context, String str, int i, String str2) {
        MessengerCallLaunchHelper.CallApp validCallApp = CallCommonUtil.getValidCallApp(i);
        if (validCallApp != null) {
            validCallApp.toString();
            Uri.Builder appendPath = C1Ge.A0C().appendPath(CallConstant.PATH_START_CALL);
            appendPath.appendQueryParameter("target_user_id", str);
            appendPath.appendQueryParameter("thread_key", str);
            appendPath.appendQueryParameter("encryption_type", EncryptionType.OPEN.toString());
            appendPath.appendQueryParameter("source", str2);
            CallCommonUtil.qplMarkerStart(context, CallConstant.PATH_START_CALL, str2);
            context.sendBroadcast(DeepLinker.buildLaunchCallTabletIntent(context, C1Gc.A0s(appendPath), true, i));
        }
    }
}
