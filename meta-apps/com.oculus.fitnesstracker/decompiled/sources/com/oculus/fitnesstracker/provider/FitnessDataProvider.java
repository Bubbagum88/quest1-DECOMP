package com.oculus.fitnesstracker.provider;

import X.AbstractC02620Mx;
import X.AnonymousClass001;
import X.C06910gm;
import X.C0H2;
import android.content.ComponentCallbacks2;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Process;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessPreference;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager;
import com.oculus.fitnesstracker.database.FitnessMoveDataAPI;
import com.oculus.fitnesstracker.database.FitnessUserDataAPI;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsDataAPI;
import com.oculus.fitnesstracker.provider.ContentType;
import com.oculus.os.PreferencesManager;
import java.util.Timer;
import java.util.TimerTask;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessDataProvider extends AbstractC02620Mx implements ComponentCallbacks2 {
    public static final String TAG = "FitnessDataProvider";
    public static final int pluginVersionChange = 0;
    public static final int pluginVersionMajor = 42;
    public static final int pluginVersionMinor = 0;
    public static final int pluginVersionPatch = 0;
    public Context mContext;
    public FitnessAchievementsDataAPI mFitnessAchievementsDataAPI;
    public FitnessDataProviderSideEffects mFitnessDataProviderSideEffects;
    public FitnessMoveDataAPI mFitnessMoveDataAPI;
    public FitnessUserDataAPI mFitnessUserDataAPI;
    public PreferencesManager mPreferencesManager;
    public boolean mTrackingEnabled = false;
    public boolean mScheduleTimeout = false;
    public boolean mVersionIncompatible = false;
    public String mRunningPackageName = "";

    @Override // X.C0S3
    public boolean allowOwnCallingProcess() {
        return true;
    }

    @Override // X.C0S3
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // X.AbstractC02620Mx
    public String getFbPermission() {
        return "com.oculus.fitnesstracker.fbpermission.FITNESS_DATA_CONTENT_PROVIDER_WRITE_ONLY";
    }

    @Override // X.AbstractC02620Mx
    public String getReadOnlyFbPermission() {
        return "com.oculus.fitnesstracker.fbpermission.FITNESS_DATA_CONTENT_PROVIDER_READ_ONLY";
    }

    /* renamed from: com.oculus.fitnesstracker.provider.FitnessDataProvider$3, reason: invalid class name */
    public /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$fitnesstracker$provider$ContentType$QueryMethod;

        static {
            int[] iArr = new int[ContentType.QueryMethod.values().length];
            $SwitchMap$com$oculus$fitnesstracker$provider$ContentType$QueryMethod = iArr;
            try {
                AnonymousClass001.A0a(ContentType.QueryMethod.BLUETOOTH, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(ContentType.QueryMethod.ACHIEVEMENTS, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(ContentType.QueryMethod.DAILY_SUMMARY_STATS, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(ContentType.QueryMethod.INTENSITY, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1B(ContentType.QueryMethod.EFFORT, iArr);
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private Uri insertResponse() {
        if (this.mVersionIncompatible || !this.mTrackingEnabled) {
            return FitnessDataContract.uriForShutdown(-1);
        }
        if (!this.mScheduleTimeout) {
            return null;
        }
        new Timer().schedule(new TimerTask() { // from class: com.oculus.fitnesstracker.provider.FitnessDataProvider.2
            @Override // java.util.TimerTask, java.lang.Runnable
            public void run() {
                FitnessDataProvider.this.killProcess();
            }
        }, 1000L);
        return FitnessDataContract.uriForSleep(-1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (X.AnonymousClass000.A1V(r1.second) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void updatePreferences() {
        /*
            r2 = this;
            com.oculus.os.PreferencesManager r1 = r2.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L19
            java.lang.Object r0 = r1.second
            boolean r1 = X.AnonymousClass000.A1V(r0)
            r0 = 1
            if (r1 != 0) goto L1a
        L19:
            r0 = 0
        L1a:
            r2.mTrackingEnabled = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.provider.FitnessDataProvider.updatePreferences():void");
    }

    @Override // X.C0S3
    public int doDelete(Uri uri, String str, String[] strArr) {
        throw new UnsupportedOperationException("delete not supported");
    }

    @Override // X.C0S3
    public void doOnTrimMemory(int i) {
        if (i < 10 || this.mScheduleTimeout) {
            return;
        }
        this.mScheduleTimeout = true;
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("package_name", this.mRunningPackageName);
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.trim_memory, A0T);
        } catch (JSONException e) {
            C0H2.A03(TAG, "Failed to log memory trim", e);
        }
    }

    @Override // X.C0S3
    public void doShutdown() {
        PreferencesManager preferencesManager = this.mPreferencesManager;
        if (preferencesManager != null) {
            preferencesManager.clearListener();
        }
        FitnessDataProviderSideEffects fitnessDataProviderSideEffects = this.mFitnessDataProviderSideEffects;
        if (fitnessDataProviderSideEffects != null) {
            fitnessDataProviderSideEffects.destroy();
        }
    }

    @Override // X.C0S3
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw new UnsupportedOperationException("update not supported");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void killProcess() {
        Process.myPid();
        Process.killProcess(Process.myPid());
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0040, code lost:
    
        if (r2 != 0) goto L8;
     */
    @Override // X.C0S3
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.net.Uri doInsert(android.net.Uri r25, android.content.ContentValues r26) {
        /*
            Method dump skipped, instructions count: 277
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.provider.FitnessDataProvider.doInsert(android.net.Uri, android.content.ContentValues):android.net.Uri");
    }

    @Override // X.C0S3
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        ContentType contentTypeFor = Constants.getContentTypeFor(uri);
        if (contentTypeFor != null) {
            switch (contentTypeFor.queryMethod.ordinal()) {
                case 1:
                    return FitnessDataConverter.getCursorForSummaryStatsData(this.mFitnessMoveDataAPI.readDailySummaryData(FitnessDateUtils.getStartOfDayMs(-1L), AnonymousClass001.A0Q(0)), this.mFitnessMoveDataAPI.readDailyProgress(FitnessDateUtils.getFirstDayOfWeekMs(-1L), FitnessDateUtils.getLastDayOfWeekMs(-1L)), this.mFitnessUserDataAPI.readUserGoals(System.currentTimeMillis()));
                case 2:
                    return FitnessDataConverter.getCursorForAchievementsData(this.mFitnessAchievementsDataAPI.getMostRecentAchievement(), this.mFitnessAchievementsDataAPI.getMostProgressedAchievement());
                case 3:
                    long currentTimeMillis = System.currentTimeMillis();
                    return FitnessDataConverter.getCursorForMostIntenseSessionsData(this.mFitnessMoveDataAPI.readMostIntenseSessionsData(currentTimeMillis - 2592000000L, currentTimeMillis));
                case 4:
                    if (this.mContext.getApplicationContext().getPackageName().equals(getCallingPackage())) {
                        return FitnessDataConverter.getCursorForBluetooth(FitnessBluetoothManager.getFitnessBluetoothInfo());
                    }
                    throw new SecurityException("Package access not allowed.");
            }
        }
        C0H2.A01(TAG, "Invalid uri");
        return null;
    }

    @Override // X.C0S3
    public void onInitialize() {
        Context context = getContext();
        this.mContext = context;
        this.mFitnessDataProviderSideEffects = new FitnessDataProviderSideEffects(context);
        this.mFitnessAchievementsDataAPI = FitnessAchievementsDataAPI.getInstance(this.mContext);
        this.mFitnessMoveDataAPI = FitnessMoveDataAPI.getInstance(this.mContext);
        this.mFitnessUserDataAPI = FitnessUserDataAPI.getInstance(this.mContext);
        if (this.mFitnessMoveDataAPI.getMostRecentCachedDayStart() < FitnessDateUtils.getStartOfDayMs(-1L)) {
            this.mFitnessMoveDataAPI.updateDailyDataTable();
        }
        PreferencesManager preferencesManager = new PreferencesManager();
        this.mPreferencesManager = preferencesManager;
        preferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.fitnesstracker.provider.FitnessDataProvider.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(String[] strArr) {
                FitnessToaster$$ExternalSyntheticBackport0.m(", ", strArr);
                FitnessDataProvider.this.updatePreferences();
            }
        }, new String[]{FitnessPreference.TRACKING_ENABLED});
        updatePreferences();
        FitnessBluetoothManager.init(this.mContext.getApplicationContext());
        FitnessLogger.log(this.mContext, FitnessLogger.EventType.data_provider_create);
    }
}
