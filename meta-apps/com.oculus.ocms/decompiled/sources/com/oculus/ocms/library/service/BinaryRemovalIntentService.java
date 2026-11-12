package com.oculus.ocms.library.service;

import android.os.Bundle;
import android.os.ResultReceiver;
import androidx.annotation.Nullable;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class BinaryRemovalIntentService extends OculusPublicIntentService {
    public static final String ACTION = "com.oculus.ocms.BINARY_REMOVAL";
    public static final String CALLBACK_RECEIVER = "callback_receiver";
    public static final String FAILED_REASON = "failed_reason";
    public static final String PACKAGE_NAME = "package_name";
    public static final String REMOVAL_ID = "removal_id";
    public static final int RESULT_FAILURE_CODE = -1;
    public static final int RESULT_SKIPPED_CODE = 1;
    public static final int RESULT_SUCCESS_CODE = 0;
    public static final String TAG = "BinaryRemovalIntentService";
    public static final String WHAT_IF_MODE = "what_if_mode";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    public BinaryRemovalIntentService() {
        super(TAG);
    }

    public static void A00(@Nullable ResultReceiver resultReceiver, @Nullable String str, String str2, @Nullable int i) {
        String str3 = TAG;
        Locale locale = Locale.US;
        Object[] objArr = new Object[3];
        C04780kz.A1Q(str, objArr, i);
        objArr[2] = str2;
        C0LP.A0G(str3, String.format(locale, "Removal result for removal id=%s is resultCode=%d, failedReason=%s", objArr));
        if (resultReceiver == null) {
            C0LP.A0K(str3, "Removal result callback was not provided to notify the result");
            return;
        }
        Bundle bundleA05 = AnonymousClass000.A05();
        if (str == null) {
            str = "";
        }
        bundleA05.putString(REMOVAL_ID, str);
        if (str2 != null) {
            bundleA05.putString(FAILED_REASON, str2);
        }
        resultReceiver.send(i, bundleA05);
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.AbstractIntentServiceC04930tO, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mOVRLibrary = C04790l0.A0C(this, C0xV.A35);
    }
}
