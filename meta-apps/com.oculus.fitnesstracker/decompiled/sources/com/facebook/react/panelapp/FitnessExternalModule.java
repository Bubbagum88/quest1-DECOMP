package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC11750tS;
import X.C0H2;
import X.C0QP;
import android.content.ContentProviderClient;
import android.content.Context;
import android.database.Cursor;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsData;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.fitnesstracker.provider.FitnessDataConverter;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@ReactModule(name = "FitnessExternalModule")
/* loaded from: classes.dex */
public final class FitnessExternalModule extends AbstractC11750tS {
    public Context A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessExternalModule";
    }

    public final /* synthetic */ void A01(Promise promise) {
        ContentProviderClient acquireContentProviderClient = this.A00.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
        if (acquireContentProviderClient != null) {
            try {
                try {
                    Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForAchievements(), null, null, null, null, null);
                    FitnessAchievementsData.HighlightedAchievementsData highlightedAchievementsData = new FitnessAchievementsData.HighlightedAchievementsData();
                    if (query != null && query.moveToFirst()) {
                        highlightedAchievementsData = FitnessDataConverter.getAchievementsDataFromCursor(query);
                    }
                    promise.resolve(Arguments.makeNativeMap(highlightedAchievementsData.toMap()));
                    if (query != null) {
                        query.close();
                    }
                } catch (Exception e) {
                    C0H2.A03("FitnessExternalModule", "Error getting fitness achievements widget data", e);
                    promise.reject(e);
                }
            } finally {
                acquireContentProviderClient.close();
            }
        }
    }

    public final /* synthetic */ void A02(Promise promise) {
        ContentProviderClient acquireContentProviderClient = this.A00.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
        if (acquireContentProviderClient != null) {
            try {
                try {
                    Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForIntensity(), null, null, null, null, null);
                    AbstractC01330Di.A08(promise, FitnessDataConverter.getMostIntenseSessionsDataFromCursor(query).stream(), 18);
                    if (query != null) {
                        query.close();
                    }
                } catch (Exception e) {
                    C0H2.A03("FitnessExternalModule", "Error getting fitness intensity widget data: ", e);
                    promise.reject(e);
                }
            } finally {
                acquireContentProviderClient.close();
            }
        }
    }

    public final /* synthetic */ void A03(Promise promise) {
        ContentProviderClient acquireContentProviderClient = this.A00.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
        if (acquireContentProviderClient != null) {
            try {
                try {
                    Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForDailySummaryStats(), null, null, null, null, null);
                    FitnessMoveData.SummaryStatsData summaryStatsData = new FitnessMoveData.SummaryStatsData();
                    if (query != null && query.moveToFirst()) {
                        summaryStatsData = FitnessDataConverter.getSummaryStatsDataFromCursor(query);
                    }
                    promise.resolve(Arguments.makeNativeMap(summaryStatsData.toMap()));
                    if (query != null) {
                        query.close();
                    }
                } catch (Exception e) {
                    C0H2.A03("FitnessExternalModule", "Error getting fitness summary stats widget data", e);
                    promise.reject(e);
                }
            } finally {
                acquireContentProviderClient.close();
            }
        }
    }

    public FitnessExternalModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = c0qp;
    }

    @Override // X.AbstractC11750tS
    public final void getAchievementsData(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0M9
            public static final String __redex_internal_original_name = "FitnessExternalModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A01(promise);
            }
        });
    }

    @Override // X.AbstractC11750tS
    public final void getMostIntenseSessionsData(double d, double d2, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0M7
            public static final String __redex_internal_original_name = "FitnessExternalModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A02(promise);
            }
        });
    }

    @Override // X.AbstractC11750tS
    public final void getSummaryStatsData(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0M0
            public static final String __redex_internal_original_name = "FitnessExternalModule$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                this.A03(promise);
            }
        });
    }
}
