package com.oculus.ocms.antipiracy.internal;

import android.app.IntentService;
import android.content.Intent;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.oculus.device.DeviceType;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;

/* loaded from: classes2.dex */
public class AntiPiracyIntentService extends IntentService {
    public static final String ACTION_GET_BACKEND_DEVELOPER_STATUS = "get_backend_developer_status";
    public static final String EXTRA_RESULT_RECEIVER = "result_receiver";
    public static final String KEY_IS_DEVELOPER_MODE_BLOCKED = "is_developer_mode_blocked";
    public static final int RESULT_FAILURE = 1;
    public static final int RESULT_SUCCESS = 0;
    public static final String TAG = "AntiPiracyIntentService";
    public C0Tp _UL_mInjectionContext;

    public AntiPiracyIntentService() {
        super(TAG);
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(Intent intent) {
        String str;
        String str2;
        ResultReceiver resultReceiverA0G;
        if (!DeviceType.is6DOF() && (resultReceiverA0G = C08540qd.A0G(intent, "result_receiver")) != null) {
            C0Qr.A0F(TAG, "AntiPiracy feature is only supported on Quest");
            resultReceiverA0G.send(1, null);
            return;
        }
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            str = TAG;
            str2 = "Null or Empty action received";
        } else {
            if (!TextUtils.equals(action, ACTION_GET_BACKEND_DEVELOPER_STATUS)) {
                C0Qr.A0Q(TAG, "Received unrecognized action: %s", C08530qc.A1a(action, 1));
                return;
            }
            ResultReceiver resultReceiverA0G2 = C08540qd.A0G(intent, "result_receiver");
            if (resultReceiverA0G2 != null) {
                OculusDeveloperQueryResponse oculusDeveloperQueryResponseA01 = ((AntiPiracyManager) C0UQ.A00(this, null, AnonymousClass123.A4h)).A01();
                if (oculusDeveloperQueryResponseA01 == null || oculusDeveloperQueryResponseA01.mOculusDeveloperStatus == null) {
                    C0Qr.A0D(TAG, "Failed to fetch developer status from backend");
                    resultReceiverA0G2.send(1, null);
                    return;
                } else {
                    Bundle bundleA06 = AnonymousClass000.A06();
                    bundleA06.putBoolean(KEY_IS_DEVELOPER_MODE_BLOCKED, oculusDeveloperQueryResponseA01.mOculusDeveloperStatus.is_oculus_developer_blocked);
                    resultReceiverA0G2.send(0, bundleA06);
                    return;
                }
            }
            str = TAG;
            str2 = "Received Null receiver. Aborting";
        }
        C0Qr.A0D(str, str2);
    }
}
