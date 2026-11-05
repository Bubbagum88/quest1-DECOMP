package com.oculus.horizon.mediaupload;

import android.content.Context;
import android.content.Intent;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.mediaupload.MediaUploaderRequestRunner;
import com.oculus.mediaupload.model.MediaUploaderIntentValidator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C04B;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class MediaUploaderServiceInternal extends C04B {
    public static final int JOB_ID = 1000;
    public static final String MEDIA_UPLOAD_REQUEST_SOURCE_KEY = "request_source";
    public static final String TAG = "MediaUploaderServiceInternal";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Nullable
    public InterfaceC04230eN<MediaUploaderIntentValidator> mMediaUploaderIntentValidator;

    @Nullable
    public InterfaceC04230eN<MediaUploaderRequestRunner> mMediaUploaderRequestRunner;

    public static void enqueueWork(Context context, Intent intent) {
        C04B.enqueueWork(context, (Class<?>) MediaUploaderServiceInternal.class, 1000, intent);
    }

    @Override // kotlin.C04B, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mMediaUploaderRequestRunner = C08530qc.A0H(this, AnonymousClass123.A0N);
        this.mDeviceConfigClient = C08530qc.A0H(this, AnonymousClass123.A3n);
        this.mMediaUploaderIntentValidator = C08530qc.A0H(this, AnonymousClass123.A6S);
    }

    /* JADX WARN: Code restructure failed: missing block: B:46:0x00b2, code lost:
    
        if (r0 != false) goto L47;
     */
    @Override // kotlin.C04B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onHandleWork(android.content.Intent r14) throws com.oculus.mediaupload.io.FacebookGamingProfileTokenManager.TokenValidationException, com.oculus.mediaupload.model.MediaUploaderIntentValidator.MediaUploaderIntentException, com.oculus.mediaupload.model.MediaUploaderException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 450
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.mediaupload.MediaUploaderServiceInternal.onHandleWork(android.content.Intent):void");
    }
}
