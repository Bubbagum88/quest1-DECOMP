package com.oculus.ocms.antipiracy.internal;

import android.app.IntentService;
import android.content.Intent;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.oculus.device.DeviceType;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;

/* loaded from: classes2.dex */
public class AntiPiracyIntentService extends IntentService {
    public static final String ACTION_GET_BACKEND_DEVELOPER_STATUS = "get_backend_developer_status";
    public static final String EXTRA_RESULT_RECEIVER = "result_receiver";
    public static final String KEY_IS_DEVELOPER_MODE_BLOCKED = "is_developer_mode_blocked";
    public static final int RESULT_FAILURE = 1;
    public static final int RESULT_SUCCESS = 0;
    public static final String TAG = "AntiPiracyIntentService";
    public C0NL _UL_mInjectionContext;

    public AntiPiracyIntentService() {
        super(TAG);
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(Intent intent) {
        String str;
        String str2;
        ResultReceiver resultReceiver;
        if (!DeviceType.is6DOF() && (resultReceiver = (ResultReceiver) intent.getParcelableExtra("result_receiver")) != null) {
            C0LP.A0K(TAG, "AntiPiracy feature is only supported on Quest");
            resultReceiver.send(1, null);
            return;
        }
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            str = TAG;
            str2 = "Null or Empty action received";
        } else {
            if (!TextUtils.equals(action, ACTION_GET_BACKEND_DEVELOPER_STATUS)) {
                C0LP.A0T(TAG, "Received unrecognized action: %s", AnonymousClass000.A1N(action, 1));
                return;
            }
            ResultReceiver resultReceiver2 = (ResultReceiver) intent.getParcelableExtra("result_receiver");
            if (resultReceiver2 != null) {
                OculusDeveloperQueryResponse oculusDeveloperQueryResponseA01 = ((AntiPiracyManager) C01750Nw.A01(this, null, C0xV.A1f)).A01();
                if (oculusDeveloperQueryResponseA01 == null || oculusDeveloperQueryResponseA01.mOculusDeveloperStatus == null) {
                    C0LP.A0H(TAG, "Failed to fetch developer status from backend");
                    resultReceiver2.send(1, null);
                    return;
                } else {
                    Bundle bundleA05 = AnonymousClass000.A05();
                    bundleA05.putBoolean(KEY_IS_DEVELOPER_MODE_BLOCKED, oculusDeveloperQueryResponseA01.mOculusDeveloperStatus.is_oculus_developer_blocked);
                    resultReceiver2.send(0, bundleA05);
                    return;
                }
            }
            str = TAG;
            str2 = "Received Null receiver. Aborting";
        }
        C0LP.A0H(str, str2);
    }
}
