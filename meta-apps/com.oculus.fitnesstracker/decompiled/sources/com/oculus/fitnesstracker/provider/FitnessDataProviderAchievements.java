package com.oculus.fitnesstracker.provider;

import X.AnonymousClass000;
import X.C0H2;
import android.content.Context;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI;
import java.util.ArrayList;
import java.util.List;
import okhttp3.HttpUrl;
import okhttp3.Response;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessDataProviderAchievements {
    public static final int ACHIEVEMENT_CACHE_TTL_MS = 10800000;
    public static final String ACHIEVEMENT_DEFINITIONS_API_PATH = "achievement_definitions";
    public static final int ACHIEVEMENT_FAILURE_TIMEOUT_MS = 300000;
    public static final String APP_ID = "2644832768948915";
    public static final String TAG = "FitnessDataProviderAchievements";
    public static FitnessDataProviderAchievements sInstance;
    public static FitnessAchievementsDataAPI sfitnessAchievementsDataAPI;
    public Context mContext;
    public Double mCalories = Double.valueOf(0.0d);
    public long mAchievementDefinitionExpiryMs = 0;

    public static FitnessDataProviderAchievements getInstance(Context context) {
        FitnessDataProviderAchievements fitnessDataProviderAchievements = sInstance;
        if (fitnessDataProviderAchievements != null) {
            return fitnessDataProviderAchievements;
        }
        FitnessDataProviderAchievements fitnessDataProviderAchievements2 = new FitnessDataProviderAchievements(context);
        sInstance = fitnessDataProviderAchievements2;
        return fitnessDataProviderAchievements2;
    }

    /* renamed from: lambda$incrementAchievementsProgress$0$com-oculus-fitnesstracker-provider-FitnessDataProviderAchievements, reason: not valid java name */
    public /* synthetic */ void m21xdd1f3245(double d, List list, boolean z, boolean z2) {
        List incrementCountAchievements;
        List incrementCountAchievements2;
        try {
            double doubleValue = this.mCalories.doubleValue() + d;
            this.mCalories = Double.valueOf(doubleValue);
            int floor = (int) Math.floor(doubleValue);
            if (floor > 0) {
                List incrementCountAchievements3 = sfitnessAchievementsDataAPI.incrementCountAchievements(FitnessAchievementDefinition.CountIncrementType.calories, floor);
                if (incrementCountAchievements3 != null) {
                    list.addAll(incrementCountAchievements3);
                }
                this.mCalories = Double.valueOf(this.mCalories.doubleValue() - floor);
            }
            if (z && (incrementCountAchievements2 = sfitnessAchievementsDataAPI.incrementCountAchievements(FitnessAchievementDefinition.CountIncrementType.dailygoal, 1)) != null) {
                list.addAll(incrementCountAchievements2);
            }
            if (!z2 || (incrementCountAchievements = sfitnessAchievementsDataAPI.incrementCountAchievements(FitnessAchievementDefinition.CountIncrementType.weeklygoal, 1)) == null) {
                return;
            }
            list.addAll(incrementCountAchievements);
        } catch (Exception unused) {
        }
    }

    public FitnessDataProviderAchievements(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        sfitnessAchievementsDataAPI = FitnessAchievementsDataAPI.getInstance(applicationContext);
    }

    private void syncAchievementDefinitions(final Runnable runnable) {
        if (System.currentTimeMillis() < this.mAchievementDefinitionExpiryMs) {
            if (runnable != null) {
                runnable.run();
            }
        } else {
            FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(this.mContext);
            HttpUrl.Builder builder = new HttpUrl.Builder();
            builder.addPathSegment(APP_ID);
            builder.addPathSegment(ACHIEVEMENT_DEFINITIONS_API_PATH);
            builder.addQueryParameter("fields", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{"api_name", "achievement_type", FitnessAchievementsContract.Achievements.TARGET, "bitfield_length", "is_archived", "title", FitnessAchievementsContract.Achievements.DESCRIPTION, "unlocked_description_override", "is_secret"}));
            fitnessNetworkRequest.getGraphAPI(builder, new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.provider.FitnessDataProviderAchievements.1
                @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
                public void onFailure(Throwable th) {
                    C0H2.A03(FitnessDataProviderAchievements.TAG, "Failed to fetch achievements", th);
                    FitnessDataProviderAchievements.this.mAchievementDefinitionExpiryMs = System.currentTimeMillis() + 300000;
                    Runnable runnable2 = runnable;
                    if (runnable2 != null) {
                        runnable2.run();
                    }
                }

                @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
                public void onSuccess(Response response) {
                    try {
                        JSONObject jSONObject = new JSONObject(response.body.string());
                        jSONObject.toString();
                        JSONArray jSONArray = jSONObject.getJSONArray("data");
                        ArrayList A0i = AnonymousClass000.A0i();
                        for (int i = 0; i < jSONArray.length(); i++) {
                            A0i.add(FitnessAchievementDefinition.fromJSONObject(jSONArray.getJSONObject(i)));
                        }
                        FitnessDataProviderAchievements.sfitnessAchievementsDataAPI.updateAchievementDefinitions(A0i);
                        FitnessDataProviderAchievements.this.mAchievementDefinitionExpiryMs = System.currentTimeMillis() + 10800000;
                    } catch (Exception e) {
                        C0H2.A03(FitnessDataProviderAchievements.TAG, "Error handling achievement definitions response data", e);
                    }
                    Runnable runnable2 = runnable;
                    if (runnable2 != null) {
                        runnable2.run();
                    }
                }
            });
        }
    }

    public List incrementAchievementsProgress(final double d, final boolean z, final boolean z2) {
        final ArrayList A0i = AnonymousClass000.A0i();
        syncAchievementDefinitions(new Runnable() { // from class: com.oculus.fitnesstracker.provider.FitnessDataProviderAchievements$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataProviderAchievements.this.m21xdd1f3245(d, A0i, z, z2);
            }
        });
        return A0i;
    }
}
