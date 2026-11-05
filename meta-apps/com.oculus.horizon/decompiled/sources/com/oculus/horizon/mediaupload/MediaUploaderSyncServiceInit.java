package com.oculus.horizon.mediaupload;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.mediaupload.DC;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class MediaUploaderSyncServiceInit implements INeedInit {
    public static final int JOB_ID = MediaUploaderSyncServiceInit.class.hashCode();
    public static final int RUN_INTERVAL_IN_MS = 3600000;
    public static final String TAG = "MediaUploaderSyncServiceInit";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        JobScheduler jobSchedulerA04;
        if (C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_save_to_fb_gaming_profile_horizon.enabled) && (jobSchedulerA04 = C08530qc.A04(C08520qb.A0A(this.mContext))) != null) {
            jobSchedulerA04.schedule(new JobInfo.Builder(JOB_ID, new ComponentName(C08520qb.A0A(this.mContext), (Class<?>) MediaUploaderSyncService.class)).setRequiredNetworkType(2).setRequiresCharging(true).setPeriodic(3600000L).build());
        }
        if (C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_save_to_fb_gaming_profile_horizon.enabled)) {
            C08540qd.A16(C08520qb.A0A(this.mContext), new Intent(C08520qb.A0A(this.mContext), (Class<?>) MediaChangeObserverService.class));
        }
    }

    @Inject
    public MediaUploaderSyncServiceInit(InterfaceC04240eO interfaceC04240eO) {
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
