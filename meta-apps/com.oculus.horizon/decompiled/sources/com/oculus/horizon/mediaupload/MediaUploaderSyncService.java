package com.oculus.horizon.mediaupload;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.content.Intent;
import android.os.Parcel;
import android.os.ResultReceiver;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.mediaupload.DC;
import com.oculus.ipc.common.ParcelableCallbackReceiver;
import com.oculus.mediaupload.model.MediaUploaderCallback;
import com.oculus.mediaupload.model.MediaUploaderIntentValidator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C06230lQ;
import kotlin.C06360ld;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class MediaUploaderSyncService extends JobService {
    public static final Class<?> TAG = MediaUploaderSyncService.class;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    public static class MediaUploaderCallbackPrinter implements MediaUploaderCallback {
    }

    public static void A00(Context context) {
        Intent intent = new Intent(context, (Class<?>) MediaUploaderService.class);
        ParcelableCallbackReceiver parcelableCallbackReceiver = new ParcelableCallbackReceiver(new MediaUploaderCallbackPrinter());
        Parcel parcelObtain = Parcel.obtain();
        parcelableCallbackReceiver.mReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        intent.putExtra("result_receiver", resultReceiver);
        intent.putExtra(MediaUploaderIntentValidator.REQUEST_TYPE_KEY, MediaUploaderIntentValidator.Type.SYNC_TO_FB.name());
        try {
            C06360ld.A03(context, intent, C003303x.A02(MediaUploaderSyncService.class.getSimpleName(), ":sendToMediaUploader()"));
            C08540qd.A16(context, intent);
        } catch (C06230lQ e) {
            C0Qr.A07(TAG, "Error sending oculus sync intent.", e, new Object[0]);
        }
    }

    @Override // android.app.Service
    public final void onCreate() {
        this.mDeviceConfigClient = C08530qc.A0H(this, AnonymousClass123.A3n);
        super.onCreate();
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        if (C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_save_to_fb_gaming_profile_horizon.enabled)) {
            A00(this);
        }
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return true;
    }
}
