package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC11740tO;
import X.C0H2;
import X.C0QP;
import android.content.ContentProviderClient;
import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.FitnessDataInternalModule;
import com.oculus.fitnesstracker.FitnessNudgesManager;
import com.oculus.fitnesstracker.database.FitnessDatabaseAPI;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserDataAPI;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.List;

@ReactModule(name = "FitnessDataInternalModule")
/* loaded from: classes.dex */
public final class FitnessDataInternalModule extends AbstractC11740tO {
    public static FitnessNudgesManager A01;
    public static FitnessDatabaseAPI A02;
    public static FitnessUserDataAPI A03;
    public Context A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessDataInternalModule";
    }

    public static /* synthetic */ void A00(Promise promise) {
        try {
            A01.simulateInterval();
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataInternalModule", "Error adding simulated data: ", e);
            promise.reject(e);
        }
    }

    public static /* synthetic */ void A01(ReadableMap readableMap, Promise promise) {
        try {
            A02.wipeAllData();
            A02.addSimulatedData((List) AbstractC01330Di.A07(readableMap.getArray("appList").toArrayList().stream(), 4));
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataInternalModule", "Error adding simulated data: ", e);
            promise.reject(e);
        }
    }

    public FitnessDataInternalModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = c0qp;
        A02 = FitnessDatabaseAPI.getInstance(c0qp);
        A01 = FitnessNudgesManager.getInstance(c0qp);
        A03 = FitnessUserDataAPI.getInstance(c0qp);
    }

    @Override // X.AbstractC11740tO
    public final void addSimulatedDailyData(double d, double d2, String str) {
        double userBMR;
        double d3;
        long currentTimeMillis = System.currentTimeMillis();
        int i = 0;
        if (d > 0.0d) {
            i = 1;
            d3 = (60.0d * d) / 3.0d;
            userBMR = 0.0d;
        } else {
            userBMR = d2 / A03.getUserBMR(currentTimeMillis);
            d3 = 1.0d;
        }
        Uri uriForEffort = FitnessDataContract.uriForEffort();
        ContentValues contentValues = new ContentValues();
        contentValues.put("effort", Double.valueOf(userBMR));
        contentValues.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, Integer.valueOf(i));
        contentValues.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, str);
        contentValues.put("pluginVersionMajor", (Integer) 42);
        contentValues.put("pluginVersionMinor", (Integer) 0);
        contentValues.put("pluginVersionPatch", (Integer) 0);
        contentValues.put("pluginVersionChange", (Integer) 0);
        ContentProviderClient acquireUnstableContentProviderClient = this.A00.getContentResolver().acquireUnstableContentProviderClient(uriForEffort.getAuthority());
        while (d3 > 0.0d) {
            try {
                try {
                    double d4 = d3 - 1.0d;
                    contentValues.put("setDate", Double.valueOf(currentTimeMillis - (3000.0d * d4)));
                    Uri insert = acquireUnstableContentProviderClient.insert(uriForEffort, contentValues);
                    if (insert == null || insert.compareTo(FitnessDataContract.uriForShutdown()) != 0) {
                        d3 = d4;
                    }
                } catch (Exception e) {
                    C0H2.A03("FitnessDataInternalModule", "Error writing userProgress data:", e);
                }
            } finally {
                acquireUnstableContentProviderClient.close();
            }
        }
    }

    @Override // X.AbstractC11740tO
    public final void addSimulatedLongtermData(final ReadableMap readableMap, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0TG
            public static final String __redex_internal_original_name = "FitnessDataInternalModule$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataInternalModule.A01(ReadableMap.this, promise);
            }
        });
    }

    @Override // X.AbstractC11740tO
    public final void simulateNudgeInterval(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0TJ
            public static final String __redex_internal_original_name = "FitnessDataInternalModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataInternalModule.A00(Promise.this);
            }
        });
    }
}
