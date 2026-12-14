package com.oculus.fitnesstracker.provider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C01120Az;
import X.C06920gn;
import X.C0H2;
import X.C0Xw;
import X.C16581Nk;
import X.C1N6;
import X.C1OF;
import X.C1W2;
import X.C1ZR;
import android.content.Context;
import android.util.Pair;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import com.oculus.fitnesstracker.FitnessNudgesManager;
import com.oculus.fitnesstracker.FitnessPreference;
import com.oculus.fitnesstracker.FitnessToast;
import com.oculus.fitnesstracker.FitnessToaster;
import com.oculus.fitnesstracker.R;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievement;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementDefinition;
import com.oculus.fitnesstracker.datasharing.FitnessDataSharingWorker;
import com.oculus.fitnesstracker.datasync.FitnessDataSyncWorker;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEKeypairRegistrationWorker;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEPublicKeyDownloadWorker;
import com.oculus.fitnesstracker.healthtech.HealthtechFitnessActivityUploadWorker;
import com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQueryImpl;
import com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageResponse;
import com.oculus.os.PreferencesManager;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessDataProviderSideEffects {
    public static final String SHELLENV_PACKAGE_NAME = "com.oculus.shellenv";
    public static final String TAG = "FitnessDataProviderSideEffects";
    public final Context mContext;
    public boolean mOverlayQuickToggleEnabled;
    public boolean mOverlayQuickToggleIntroSafetySwitch;
    public final PreferencesManager mPreferencesManager;
    public final C01120Az mScreenOffBroadcastReceiver;
    public final C01120Az mScreenOnBroadcastReceiver;
    public boolean mDataSyncingEnabled = false;
    public boolean mHealthtechSyncingEnabled = false;
    public boolean mNotificationsEnabled = false;
    public boolean mOverlayEnabled = false;
    public long mLastPeriodicDataUploadTime = 0;
    public String mRunningPackageName = null;

    /* renamed from: com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$5, reason: invalid class name */
    public /* synthetic */ class AnonymousClass5 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$fitnesstracker$FitnessNudgesManager$NudgeTypes;

        static {
            int[] iArr = new int[FitnessNudgesManager.NudgeTypes.values().length];
            $SwitchMap$com$oculus$fitnesstracker$FitnessNudgesManager$NudgeTypes = iArr;
            try {
                AnonymousClass001.A0a(FitnessNudgesManager.NudgeTypes.increaseGoals, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(FitnessNudgesManager.NudgeTypes.decreaseGoals, iArr);
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void handleNudgesNotif(String str) {
        FitnessNudgesManager.NudgeTypes needsNudgeNotification;
        Context context;
        FitnessToast.ToastType toastType;
        if (str == null || !str.equals(SHELLENV_PACKAGE_NAME) || (needsNudgeNotification = FitnessNudgesManager.getInstance(this.mContext).needsNudgeNotification()) == null) {
            return;
        }
        switch (needsNudgeNotification.ordinal()) {
            case 0:
                context = this.mContext;
                toastType = FitnessToast.ToastType.nudges_decrease_goals;
                break;
            case 1:
                context = this.mContext;
                toastType = FitnessToast.ToastType.nudges_increase_goals;
                break;
            default:
                return;
        }
        FitnessToast fitnessToast = new FitnessToast(context, toastType);
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("nudge_type", needsNudgeNotification);
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.nudge_notif_shown, A0T);
        } catch (JSONException e) {
            C0H2.A03(TAG, "Failed to log nudge notif shown", e);
        }
        FitnessToaster.sendToastNow(fitnessToast);
    }

    private void handleQuickToggleNotif(boolean z) {
        if (this.mOverlayQuickToggleIntroSafetySwitch && z) {
            String str = this.mOverlayQuickToggleEnabled ? FitnessPreference.OVERLAY_QUICK_TOGGLE_INTRO_COUNT : FitnessPreference.OVERLAY_SETTINGS_TOGGLE_INTRO_COUNT;
            PreferencesManager preferencesManager = new PreferencesManager();
            Pair integer = this.mPreferencesManager.getInteger(str);
            Pair pair = this.mPreferencesManager.getLong(FitnessPreference.OVERLAY_TOGGLE_INTRO_LAST_IMPRESSION);
            int A06 = !AnonymousClass000.A1V(integer.first) ? 0 : AnonymousClass000.A06(integer.second);
            long A0E = !AnonymousClass000.A1V(pair.first) ? 0L : C06920gn.A0E(pair.second);
            if (A06 < 2) {
                Calendar calendar = Calendar.getInstance();
                long timeInMillis = calendar.getTimeInMillis();
                calendar.setTimeInMillis(FitnessDateUtils.getStartOfDayMs(A0E));
                calendar.add(5, 2);
                if (timeInMillis >= calendar.getTimeInMillis()) {
                    preferencesManager.set(str, A06 + 1);
                    preferencesManager.set(FitnessPreference.OVERLAY_TOGGLE_INTRO_LAST_IMPRESSION, timeInMillis);
                    FitnessToaster.sendToastNow(new FitnessToast(this.mContext, this.mOverlayQuickToggleEnabled ? FitnessToast.ToastType.overlay_quick_toggle : FitnessToast.ToastType.overlay_settings_app));
                }
            }
        }
    }

    private void maybeQueueNotif(boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9) {
        Context context;
        FitnessToast.ToastType toastType;
        if (z4) {
            return;
        }
        if (z8) {
            context = this.mContext;
            toastType = z9 ? FitnessToast.ToastType.weekly_goal_complete : FitnessToast.ToastType.daily_goal_complete;
        } else {
            if (z || z2) {
                return;
            }
            if (z5) {
                context = this.mContext;
                toastType = FitnessToast.ToastType.active_time_target_complete;
            } else if (z6) {
                context = this.mContext;
                toastType = FitnessToast.ToastType.calorie_target_complete;
            } else {
                if (z3 || !z7) {
                    return;
                }
                context = this.mContext;
                toastType = FitnessToast.ToastType.daily_goal_half_complete;
            }
        }
        FitnessToaster.sendSmartToast(new FitnessToast(context, toastType));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onScreenOn() {
        FitnessE2EEKeypairRegistrationWorker.schedule(this.mContext);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0050, code lost:
    
        if (X.AnonymousClass000.A1V(r1.second) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0018, code lost:
    
        if (X.AnonymousClass000.A1V(r1.second) == false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0034, code lost:
    
        if (X.AnonymousClass000.A1V(r1.second) == false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void updatePreferences() {
        /*
            r3 = this;
            com.oculus.os.PreferencesManager r1 = r3.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_data_syncing_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            r2 = 1
            if (r0 == 0) goto L1a
            java.lang.Object r0 = r1.second
            boolean r1 = X.AnonymousClass000.A1V(r0)
            r0 = 1
            if (r1 != 0) goto L1b
        L1a:
            r0 = 0
        L1b:
            r3.mDataSyncingEnabled = r0
            com.oculus.os.PreferencesManager r1 = r3.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_healthtech_syncing_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L36
            java.lang.Object r0 = r1.second
            boolean r1 = X.AnonymousClass000.A1V(r0)
            r0 = 1
            if (r1 != 0) goto L37
        L36:
            r0 = 0
        L37:
            r3.mHealthtechSyncingEnabled = r0
            com.oculus.os.PreferencesManager r1 = r3.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_notifications_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L52
            java.lang.Object r0 = r1.second
            boolean r1 = X.AnonymousClass000.A1V(r0)
            r0 = 1
            if (r1 != 0) goto L53
        L52:
            r0 = 0
        L53:
            r3.mNotificationsEnabled = r0
            com.oculus.fitnesstracker.FitnessToaster.sNotificationsEnabled = r0
            com.oculus.os.PreferencesManager r1 = r3.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_overlay_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L72
            java.lang.Object r0 = r1.second
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L72
        L6f:
            r3.mOverlayEnabled = r2
            return
        L72:
            r2 = 0
            goto L6f
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects.updatePreferences():void");
    }

    public void destroy() {
        C01120Az c01120Az = this.mScreenOnBroadcastReceiver;
        if (c01120Az != null) {
            this.mContext.unregisterReceiver(c01120Az);
        }
        C01120Az c01120Az2 = this.mScreenOffBroadcastReceiver;
        if (c01120Az2 != null) {
            this.mContext.unregisterReceiver(c01120Az2);
        }
        PreferencesManager preferencesManager = this.mPreferencesManager;
        if (preferencesManager != null) {
            preferencesManager.clearListener();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x006f, code lost:
    
        if (r1 == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0077, code lost:
    
        if (r0 == false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x007f, code lost:
    
        if (r22 == false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0087, code lost:
    
        if (r26 == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0025, code lost:
    
        if (r0 != 0.0d) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0032, code lost:
    
        if (r12 < 1.0d) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onData(java.lang.String r31, double r32, double r34, double r36, com.oculus.fitnesstracker.database.FitnessMoveData.DailySummaryData r38) {
        /*
            Method dump skipped, instructions count: 237
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects.onData(java.lang.String, double, double, double, com.oculus.fitnesstracker.database.FitnessMoveData$DailySummaryData):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0030, code lost:
    
        if (r1 == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FitnessDataProviderSideEffects(android.content.Context r7) {
        /*
            r6 = this;
            r6.<init>()
            r0 = 0
            r6.mDataSyncingEnabled = r0
            r6.mHealthtechSyncingEnabled = r0
            r6.mNotificationsEnabled = r0
            r6.mOverlayEnabled = r0
            r6.mOverlayQuickToggleEnabled = r0
            r6.mOverlayQuickToggleIntroSafetySwitch = r0
            r0 = 0
            r6.mLastPeriodicDataUploadTime = r0
            r0 = 0
            r6.mRunningPackageName = r0
            r6.mContext = r7
            com.oculus.deviceconfigclient.DeviceConfigClient r1 = com.oculus.deviceconfigclient.DeviceConfigHolder.getInstanceWithDefaultSubscribe(r7)
            java.lang.String r0 = "oculus_fitness_tracker:overlay_toggle_intro_safety_switch"
            boolean r0 = r1.internalGetBoolean(r0)
            r6.mOverlayQuickToggleIntroSafetySwitch = r0
            java.lang.String r0 = "oculus_fitness_tracker:oculus_fitness_quick_settings_toggle"
            boolean r1 = r1.internalGetBoolean(r0)
            boolean r0 = r6.mOverlayQuickToggleIntroSafetySwitch
            if (r0 == 0) goto L32
            r0 = 1
            if (r1 != 0) goto L33
        L32:
            r0 = 0
        L33:
            r6.mOverlayQuickToggleEnabled = r0
            com.oculus.os.PreferencesManager r5 = new com.oculus.os.PreferencesManager
            r5.<init>()
            r6.mPreferencesManager = r5
            com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$1 r4 = new com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$1
            r4.<init>()
            java.lang.String r3 = "fitness_tracking_data_syncing_enabled"
            java.lang.String r2 = "fitness_tracking_healthtech_syncing_enabled"
            java.lang.String r1 = "fitness_tracking_notifications_enabled"
            java.lang.String r0 = "fitness_tracking_overlay_enabled"
            java.lang.String[] r0 = new java.lang.String[]{r3, r2, r1, r0}
            r5.setListener(r4, r0)
            r6.updatePreferences()
            com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$2 r0 = new com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$2
            r0.<init>()
            java.lang.String r2 = "android.intent.action.SCREEN_ON"
            X.0Az r1 = new X.0Az
            r1.<init>(r2, r0)
            r6.mScreenOnBroadcastReceiver = r1
            android.content.IntentFilter r0 = new android.content.IntentFilter
            r0.<init>(r2)
            r7.registerReceiver(r1, r0)
            com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$3 r0 = new com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects$3
            r0.<init>()
            java.lang.String r2 = "android.intent.action.SCREEN_OFF"
            X.0Az r1 = new X.0Az
            r1.<init>(r2, r0)
            r6.mScreenOffBroadcastReceiver = r1
            android.content.IntentFilter r0 = new android.content.IntentFilter
            r0.<init>(r2)
            r7.registerReceiver(r1, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects.<init>(android.content.Context):void");
    }

    private void handleAchievementsLogging(List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            FitnessAchievementDefinition fitnessAchievementDefinition = (FitnessAchievementDefinition) it.next();
            try {
                JSONObject A0T = AnonymousClass001.A0T();
                A0T.put("achievement_type", fitnessAchievementDefinition.getCountIncrementType());
                FitnessLogger.log(this.mContext, FitnessLogger.EventType.achievement_complete, A0T);
            } catch (JSONException e) {
                C0H2.A03(TAG, "Failed to log achievement completion event", e);
            }
        }
    }

    private void handleAchievementsNotif(List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            final FitnessAchievement fitnessAchievement = (FitnessAchievement) it.next();
            FitnessNetworkRequest.getInstance(this.mContext).getGraphQLExecutor().fetch(new AchievementDefinitionUnlockedImageQueryImpl.Builder().setAchievementDefinitionID(fitnessAchievement.definitionId).setSize("60x60").build(), new C0Xw() { // from class: com.oculus.fitnesstracker.provider.FitnessDataProviderSideEffects.4
                @Override // X.C0Xw
                public void onFailure(Throwable th) {
                    C0H2.A03(FitnessDataProviderSideEffects.TAG, "Failed to fetch achievement definition unlocked image", th);
                }

                @Override // X.C0Xw
                public void onSuccess(C1ZR c1zr) {
                    String str;
                    Object obj;
                    if (c1zr != null && (obj = ((C1W2) c1zr).A00) != null) {
                        AchievementDefinitionUnlockedImageResponse achievementDefinitionUnlockedImageResponse = (AchievementDefinitionUnlockedImageResponse) obj;
                        if (achievementDefinitionUnlockedImageResponse.getAchievementDefinition() != null && achievementDefinitionUnlockedImageResponse.getAchievementDefinition().asInlineAchievementDefinition() != null && achievementDefinitionUnlockedImageResponse.getAchievementDefinition().asInlineAchievementDefinition().getUnlockedImage() != null && achievementDefinitionUnlockedImageResponse.getAchievementDefinition().asInlineAchievementDefinition().getUnlockedImage().getDownloadableUri() != null) {
                            str = achievementDefinitionUnlockedImageResponse.getAchievementDefinition().asInlineAchievementDefinition().getUnlockedImage().getDownloadableUri();
                            FitnessToaster.sendSmartToast(new FitnessToast(FitnessDataProviderSideEffects.this.mContext, FitnessToast.ToastType.achievement_unlocked, str, FitnessDataProviderSideEffects.this.mContext.getResources().getString(R.string.toast_achievement_unlocked_title), FitnessDataProviderSideEffects.this.mContext.getResources().getString(R.string.toast_achievement_unlocked_message, fitnessAchievement.title)));
                        }
                    }
                    C0H2.A01(FitnessDataProviderSideEffects.TAG, "Null response for achievement definition unlocked image");
                    str = null;
                    FitnessToaster.sendSmartToast(new FitnessToast(FitnessDataProviderSideEffects.this.mContext, FitnessToast.ToastType.achievement_unlocked, str, FitnessDataProviderSideEffects.this.mContext.getResources().getString(R.string.toast_achievement_unlocked_title), FitnessDataProviderSideEffects.this.mContext.getResources().getString(R.string.toast_achievement_unlocked_message, fitnessAchievement.title)));
                }
            });
        }
    }

    private void handleLogging(boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10) {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            C06920gn.A0m(Boolean.valueOf(this.mNotificationsEnabled), "notifications_enabled", A0T);
            C06920gn.A0m(Boolean.valueOf(this.mOverlayEnabled), "overlay_enabled", A0T);
            if (z) {
                FitnessLogger.log(this.mContext, FitnessLogger.EventType.fitness_tracking_start, A0T);
            }
            if (!z5) {
                if (z10) {
                    FitnessLogger.log(this.mContext, FitnessLogger.EventType.weekly_goal_complete, A0T);
                }
                if (z9) {
                    FitnessLogger.log(this.mContext, FitnessLogger.EventType.daily_goal_complete, A0T);
                }
            }
            if (!z4 && z8) {
                FitnessLogger.log(this.mContext, FitnessLogger.EventType.daily_goal_half_complete, A0T);
            }
            if (!z2 && z6) {
                FitnessLogger.log(this.mContext, FitnessLogger.EventType.active_time_goal_complete, A0T);
            }
            if (z3 || !z7) {
                return;
            }
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.calories_goal_complete, A0T);
        } catch (JSONException e) {
            C0H2.A03(TAG, "Failed to log event", e);
        }
    }

    private void handlePeriodicDataUpload(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        long j = this.mLastPeriodicDataUploadTime;
        boolean z = true;
        boolean A1P = AnonymousClass000.A1P(((currentTimeMillis - (currentTimeMillis % 300000)) > (j - (j % 300000)) ? 1 : ((currentTimeMillis - (currentTimeMillis % 300000)) == (j - (j % 300000)) ? 0 : -1)));
        String str2 = this.mRunningPackageName;
        if (str2 == null || str2.equals(SHELLENV_PACKAGE_NAME) || (str != null && !str.equals(SHELLENV_PACKAGE_NAME))) {
            z = false;
        }
        if (A1P || z) {
            scheduleDataUpload();
            this.mLastPeriodicDataUploadTime = currentTimeMillis;
        }
    }

    private void onScreenOff() {
        scheduleDataUpload();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void scheduleDataUpload() {
        ArrayList A0i = AnonymousClass000.A0i();
        A0i.add(C1OF.A01(FitnessDataSharingWorker.class));
        if (this.mDataSyncingEnabled) {
            A0i.add(C1OF.A01(FitnessDataSyncWorker.class));
        }
        if (this.mHealthtechSyncingEnabled) {
            A0i.add(C1OF.A01(HealthtechFitnessActivityUploadWorker.class));
        }
        C1N6 A00 = C1N6.A00(this.mContext);
        List singletonList = Collections.singletonList(C1OF.A01(FitnessE2EEPublicKeyDownloadWorker.class));
        if (singletonList.isEmpty()) {
            throw AnonymousClass000.A0E("beginWith needs at least one OneTimeWorkRequest.");
        }
        Integer num = AnonymousClass003.A01;
        C16581Nk c16581Nk = new C16581Nk(A00, num, null, singletonList, null);
        if (!A0i.isEmpty()) {
            c16581Nk = new C16581Nk(c16581Nk.A02, num, null, A0i, Collections.singletonList(c16581Nk));
        }
        c16581Nk.A02();
    }
}
