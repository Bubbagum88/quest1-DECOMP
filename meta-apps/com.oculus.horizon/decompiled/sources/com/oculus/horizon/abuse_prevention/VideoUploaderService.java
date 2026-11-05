package com.oculus.horizon.abuse_prevention;

import android.annotation.TargetApi;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

@TargetApi(21)
/* loaded from: classes2.dex */
public class VideoUploaderService extends OculusPublicIntentService {
    public static final String KEY_NEEDS_ENCRYPTION = "needs_encryption";
    public static final String KEY_PLE_PUBLIC_KEY = "ple_public_key";
    public static final String KEY_PLE_TIMESTAMP = "ple_timestamp";
    public static final String KEY_RECORDING_UUID = "recording_uuid";
    public static final String KEY_REPORT_ID = "report_id";
    public static final String KEY_VALID_TIME = "valid_time";
    public static final String PRODUCT_USE_CASE = "VR_ABUSE_REPORTING_SERVICE";
    public static final String TAG = "VideoUploaderService";
    public static final int VIDEO_UPLOADER_ID = 253;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<OculusLogger> mOculusLogger;

    @Nullable
    public InterfaceC04230eN<VideoUploaderServiceManager> mVideoUploaderServiceManager;

    public VideoUploaderService() {
        super("VideoUploaderService");
        this.mOculusLogger = C08530qc.A0G(AnonymousClass123.A13);
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.C1Gy, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mVideoUploaderServiceManager = C08530qc.A0H(this, AnonymousClass123.A6U);
    }
}
