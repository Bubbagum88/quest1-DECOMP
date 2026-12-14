package com.oculus.userserver.managerservice;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.Od;
import kotlin.Oe;

/* loaded from: classes2.dex */
public final class OculusUserBootReceiver extends BroadcastReceiver implements Od {
    public static final String TAG = "OculusUserBootReceiver";
    public Oe _UL_mInjectionContext;

    @Nullable
    public GK<UserSyncScheduler> mUserSyncScheduler;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        this.mUserSyncScheduler = new AnonymousClass79(context, C0228fR.A0F);
        if ("android.intent.action.BOOT_COMPLETED".equals(intent.getAction())) {
            this.mUserSyncScheduler.get().A00();
        }
    }
}
