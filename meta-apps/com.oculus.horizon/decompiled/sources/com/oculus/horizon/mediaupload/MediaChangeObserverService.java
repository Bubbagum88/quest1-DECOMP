package com.oculus.horizon.mediaupload;

import android.app.Service;
import android.content.ContentResolver;
import android.content.Intent;
import android.database.ContentObserver;
import android.os.IBinder;
import android.provider.MediaStore;
import androidx.annotation.Nullable;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.mediaupload.DC;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class MediaChangeObserverService extends Service {
    public static final String TAG = "MediaChangeObserverService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public ContentObserver mMediaObserver;

    @Override // android.app.Service
    public final void onCreate() {
        this.mDeviceConfigClient = C08530qc.A0H(this, AnonymousClass123.A3n);
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        if (!C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_save_to_fb_gaming_profile_horizon.enabled)) {
            stopSelf();
            return 2;
        }
        this.mMediaObserver = new ContentObserver(C08520qb.A0K()) { // from class: com.oculus.horizon.mediaupload.MediaChangeObserverService.1
            @Override // android.database.ContentObserver
            public final void onChange(boolean z) {
                MediaUploaderSyncService.A00(this);
            }
        };
        ContentResolver contentResolver = getContentResolver();
        contentResolver.registerContentObserver(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, true, this.mMediaObserver);
        contentResolver.registerContentObserver(MediaStore.Video.Media.EXTERNAL_CONTENT_URI, true, this.mMediaObserver);
        return 1;
    }

    @Override // android.app.Service
    public final void onDestroy() {
        super.onDestroy();
        getContentResolver().unregisterContentObserver(this.mMediaObserver);
    }

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        return null;
    }
}
