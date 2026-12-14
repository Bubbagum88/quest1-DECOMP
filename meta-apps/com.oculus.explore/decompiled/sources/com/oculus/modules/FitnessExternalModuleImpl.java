package com.oculus.modules;

import android.content.ContentProviderClient;
import android.content.Context;
import android.database.Cursor;
import com.facebook.debug.log.BLog;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsData;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.fitnesstracker.provider.FitnessDataConverter;
import com.oculus.modules.codegen.FitnessExternalModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.panellib.ThreadExecutor;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class FitnessExternalModuleImpl extends FitnessExternalModule {
    private static final String TAG = "FitnessExternalModuleImpl";
    private Context mContext;

    public FitnessExternalModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.FitnessExternalModule
    public void getSummaryStatsDataImpl(final Resolver<FitnessExternalModule.SummaryStatsData> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.FitnessExternalModuleImpl.1
            @Override // java.util.concurrent.Callable
            public Void call() {
                ContentProviderClient acquireContentProviderClient = FitnessExternalModuleImpl.this.mContext.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
                try {
                    if (acquireContentProviderClient == null) {
                        return null;
                    }
                    try {
                        Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForDailySummaryStats(), null, null, null, null, null);
                        FitnessMoveData.SummaryStatsData summaryStatsData = new FitnessMoveData.SummaryStatsData();
                        if (query != null && query.moveToFirst()) {
                            summaryStatsData = FitnessDataConverter.getSummaryStatsDataFromCursor(query);
                        }
                        resolver.resolve(FitnessExternalModule.SummaryStatsData.makeFromJSONObject(summaryStatsData.toJSONObject()));
                        if (query != null) {
                            query.close();
                        }
                    } catch (Exception e) {
                        BLog.e(FitnessExternalModuleImpl.TAG, "Error getting fitness summary stats widget data", e);
                        resolver.reject(e);
                    }
                    return null;
                } finally {
                    acquireContentProviderClient.close();
                }
            }
        }, "FitnessExternalModuleImpl::getSummaryStatsDataImpl");
    }

    @Override // com.oculus.modules.codegen.FitnessExternalModule
    public void getAchievementsDataImpl(final Resolver<FitnessExternalModule.AchievementsData> resolver) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.FitnessExternalModuleImpl.2
            @Override // java.util.concurrent.Callable
            public Void call() {
                ContentProviderClient acquireContentProviderClient = FitnessExternalModuleImpl.this.mContext.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
                try {
                    if (acquireContentProviderClient == null) {
                        return null;
                    }
                    try {
                        Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForAchievements(), null, null, null, null, null);
                        FitnessAchievementsData.HighlightedAchievementsData highlightedAchievementsData = new FitnessAchievementsData.HighlightedAchievementsData();
                        if (query != null && query.moveToFirst()) {
                            highlightedAchievementsData = FitnessDataConverter.getAchievementsDataFromCursor(query);
                        }
                        resolver.resolve(FitnessExternalModule.AchievementsData.makeFromJSONObject(highlightedAchievementsData.toJSONObject()));
                        if (query != null) {
                            query.close();
                        }
                    } catch (Exception e) {
                        BLog.e(FitnessExternalModuleImpl.TAG, "Error getting fitness achievements widget data", e);
                        resolver.reject(e);
                    }
                    return null;
                } finally {
                    acquireContentProviderClient.close();
                }
            }
        }, "FitnessExternalModuleImpl::getAchievementsDataImpl");
    }

    @Override // com.oculus.modules.codegen.FitnessExternalModule
    public void getMostIntenseSessionsDataImpl(double d, double d2, Resolver<List<FitnessExternalModule.SessionIntensityData>> resolver) {
        ThreadExecutor.getInstance().execute(new AnonymousClass3(resolver), "FitnessExternalModuleImpl::getIntensityDataImpl");
    }

    /* renamed from: com.oculus.modules.FitnessExternalModuleImpl$3, reason: invalid class name */
    class AnonymousClass3 implements Callable<Void> {
        final /* synthetic */ Resolver val$resolver;

        AnonymousClass3(Resolver resolver) {
            this.val$resolver = resolver;
        }

        @Override // java.util.concurrent.Callable
        public Void call() {
            ContentProviderClient acquireContentProviderClient = FitnessExternalModuleImpl.this.mContext.getContentResolver().acquireContentProviderClient(FitnessDataContract.AUTHORITY);
            try {
                if (acquireContentProviderClient == null) {
                    return null;
                }
                try {
                    Cursor query = acquireContentProviderClient.query(FitnessDataContract.uriForIntensity(), null, null, null, null, null);
                    this.val$resolver.resolve((List) FitnessDataConverter.getMostIntenseSessionsDataFromCursor(query).stream().map(new Function() { // from class: com.oculus.modules.FitnessExternalModuleImpl$3$$ExternalSyntheticLambda0
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            FitnessExternalModule.SessionIntensityData makeFromJSONObject;
                            makeFromJSONObject = FitnessExternalModule.SessionIntensityData.makeFromJSONObject(((FitnessMoveData.SessionIntensityData) obj).toJSONObject());
                            return makeFromJSONObject;
                        }
                    }).collect(Collectors.toList()));
                    if (query != null) {
                        query.close();
                    }
                } catch (Exception e) {
                    BLog.e(FitnessExternalModuleImpl.TAG, "Error getting fitness intensity widget data: ", e);
                    this.val$resolver.reject(e);
                }
                return null;
            } finally {
                acquireContentProviderClient.close();
            }
        }
    }
}
