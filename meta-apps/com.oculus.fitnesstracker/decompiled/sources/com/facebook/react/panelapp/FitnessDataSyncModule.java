package com.facebook.react.panelapp;

import X.AbstractC11830ta;
import X.AnonymousClass000;
import X.C0H2;
import X.C0QP;
import android.content.Context;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.FitnessNotificationSender;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncContract;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncInfo;
import com.oculus.fitnesstracker.datasync.FitnessDataSyncDeleteWorker;
import com.oculus.fitnesstracker.datasync.FitnessDataSyncWorker;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@ReactModule(name = "FitnessDataSyncModule")
/* loaded from: classes.dex */
public final class FitnessDataSyncModule extends AbstractC11830ta {
    public static FitnessDataSyncAPI A01;
    public Context A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessDataSyncModule";
    }

    public final /* synthetic */ void A02(Promise promise) {
        try {
            promise.resolve(A00(A01.readDataSyncInfo()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataSyncModule", "Error getting data sync info: ", e);
            promise.reject(e);
        }
    }

    @Override // X.AbstractC11830ta
    public final void scheduleFitnessDataSync() {
        FitnessDataSyncWorker.schedule(this.A00);
    }

    @Override // X.AbstractC11830ta
    public final void scheduleFitnessSyncedDataDelete() {
        FitnessDataSyncDeleteWorker.schedule(this.A00);
    }

    @Override // X.AbstractC11830ta
    public final void sendTwilightSetupNotif() {
        FitnessNotificationSender.sendTwilightDataSyncSetupNotif(this.A00);
    }

    @Override // X.AbstractC11830ta
    public final void wipeDataSyncInfos(Promise promise) {
        try {
            A01.wipeDataSyncInfo();
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataSyncModule", "Error wiping data sync info: ", e);
            promise.reject(e);
        }
    }

    public FitnessDataSyncModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = c0qp;
        A01 = FitnessDataSyncAPI.getInstance(c0qp);
    }

    private ReadableArray A00(List list) {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0i.add(A01((FitnessDataSyncInfo) it.next()));
        }
        return Arguments.makeNativeArray(A0i);
    }

    public static Map A01(FitnessDataSyncInfo fitnessDataSyncInfo) {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(FitnessDataSyncContract.DataSync.LAST_SYNCED_DATA_TIMESTAMP, Long.valueOf(fitnessDataSyncInfo.getLastSyncedDataTimestamp()));
        A0j.put(FitnessDataSyncContract.DataSync.LAST_SYNCED_GOALS_TIMESTAMP, Long.valueOf(fitnessDataSyncInfo.getLastSyncedGoalsTimestamp()));
        A0j.put(FitnessDataSyncContract.DataSync.RECEIVER_DEVICE_UUID, fitnessDataSyncInfo.getReceiverDeviceUuid());
        return A0j;
    }

    @Override // X.AbstractC11830ta
    public final void getDataSyncInfos(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Og
            public static final String __redex_internal_original_name = "FitnessDataSyncModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A02(promise);
            }
        });
    }
}
