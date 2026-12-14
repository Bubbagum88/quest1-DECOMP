package com.oculus.common.messengercallhelpers;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import java.util.List;
import java.util.function.Predicate;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallCommonUtil {
    public static final String TAG = LoggingUtil.tag(CallCommonUtil.class);

    @Nullable
    @RequiresApi(api = 28)
    public static CallInfo getActiveCall(@Nullable HyperspaceClient hyperspaceClient) {
        if (hyperspaceClient != null) {
            List<CallInfo> allCallsInfo = hyperspaceClient.getAllCallsInfo();
            if (allCallsInfo != null) {
                return (CallInfo) C1Gd.A0y(new Predicate() { // from class: com.oculus.common.messengercallhelpers.CallCommonUtil$$ExternalSyntheticLambda1
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return CallCommonUtil.isCallActive((CallInfo) obj);
                    }
                }, allCallsInfo.stream()).orElse(null);
            }
            C0P1.A01(TAG, "No active call found");
        }
        return null;
    }

    @Nullable
    @RequiresApi(api = 28)
    public static CallInfo getIncomingCall(@Nullable HyperspaceClient hyperspaceClient) {
        List<CallInfo> allCallsInfo;
        if (hyperspaceClient == null || (allCallsInfo = hyperspaceClient.getAllCallsInfo()) == null || allCallsInfo.isEmpty()) {
            return null;
        }
        return (CallInfo) C1Gd.A0y(new Predicate() { // from class: com.oculus.common.messengercallhelpers.CallCommonUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((CallInfo) obj).isIncomingRing();
            }
        }, allCallsInfo.stream()).orElse(null);
    }

    public static boolean isCallActive(CallInfo callInfo) {
        ImmutableSet A04 = ImmutableSet.A04(new Object[]{7, 4, 6, 5}, 4);
        int i = callInfo.status;
        return (i == 3 || i == 2) && A04.contains(Integer.valueOf(callInfo.selfParticipant.state));
    }

    @Nullable
    public static MessengerCallLaunchHelper.CallApp getValidCallApp(int i) {
        if (i == 0) {
            return MessengerCallLaunchHelper.CallApp.MESSENGER_CALL_APP;
        }
        if (i == 1) {
            return MessengerCallLaunchHelper.CallApp.COMMUNICATOR_CALL_APP;
        }
        Log.w(TAG, C03K.A03("Invalid CallApp ", i));
        return null;
    }

    public static void qplMarkerStart(Context context, String str, String str2) {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        messengerVrQplClient.markerStart(911226985);
        messengerVrQplClient.markerAnnotation(911226985, ImmutableMap.A04("action", str, "source", str2));
    }
}
