package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0H2;
import X.C0QP;
import X.C0tP;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.FitnessDataModule;
import com.facebook.redex.IDxFunctionShape15S0100000;
import com.oculus.fitnesstracker.FitnessNudgesManager;
import com.oculus.fitnesstracker.database.FitnessDatabaseAPI;
import com.oculus.fitnesstracker.database.FitnessMoveDataAPI;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.database.FitnessUserDataAPI;
import com.oculus.fitnesstracker.database.FitnessUserGoals;
import com.oculus.fitnesstracker.database.FitnessUserInfo;
import com.oculus.fitnesstracker.database.FitnessUserMetrics;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.List;
import java.util.function.Function;

@ReactModule(name = "FitnessDataModule")
/* loaded from: classes.dex */
public final class FitnessDataModule extends C0tP {
    public static FitnessNudgesManager A00;
    public static FitnessDatabaseAPI A01;
    public static FitnessMoveDataAPI A02;
    public static FitnessUserDataAPI A03;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessDataModule";
    }

    public static /* synthetic */ void A0D(double d, double d2, double d3, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readMonthlyFitnessData(A00(d), A00(d2), Double.valueOf(d3).intValue()).stream(), 11);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0E(double d, double d2, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readDailyFitnessData(A00(d), A00(d2)).stream(), 10);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0F(double d, double d2, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readDailyProgress(A00(d), A00(d2)).stream(), 9);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error reading progress data: ", e);
            promise.reject(e);
        }
    }

    public static /* synthetic */ void A0G(double d, double d2, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readWeeklyFitnessData(A00(d), A00(d2)).stream(), 5);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0H(double d, double d2, Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeMap(A02.readWeeklyUpdateData(A00(d), A00(d2)).toMap()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting weekly update data: ", e);
            promise.reject(e);
        }
    }

    public static /* synthetic */ void A0I(double d, double d2, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readYearlyFitnessData(A00(d), A00(d2)).stream(), 7);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0J(double d, double d2, ReadableMap readableMap, double d3, Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeMap(A02.readAllTimeSummaryData(A00(d), A00(d2), (List) AbstractC01330Di.A07(readableMap.getArray("packageNameList").toArrayList().stream(), 13), Double.valueOf(d3).intValue()).toMap()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting all time summary data: ", e);
            promise.reject(e);
        }
    }

    public static /* synthetic */ void A0K(double d, double d2, ReadableMap readableMap, double d3, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readMonthlySummaryData(A00(d), A00(d2), (List) AbstractC01330Di.A07(readableMap.getArray("packageNameList").toArrayList().stream(), 15), Double.valueOf(d3).intValue()).stream(), 12);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0L(double d, double d2, ReadableMap readableMap, double d3, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readYearlySummaryData(A00(d), A00(d2), (List) AbstractC01330Di.A07(readableMap.getArray("packageNameList").toArrayList().stream(), 17), Double.valueOf(d3).intValue()).stream(), 8);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0M(double d, double d2, ReadableMap readableMap, Promise promise) {
        try {
            AbstractC01330Di.A08(promise, A02.readWeeklySummaryData(A00(d), A00(d2), (List) AbstractC01330Di.A07(readableMap.getArray("packageNameList").toArrayList().stream(), 16)).stream(), 6);
        } catch (Exception e) {
            A0S(promise, e);
        }
    }

    public static /* synthetic */ void A0N(double d, ReadableMap readableMap, Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeMap(A02.readDailySummaryData(A00(d), (List) AbstractC01330Di.A07(readableMap.getArray("packageNameList").toArrayList().stream(), 14)).toMap()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting daily summary data: ", e);
            promise.reject(e);
        }
    }

    public static /* synthetic */ void A0O(Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeArray(A02.getActiveYears()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error checking data existence: ", e);
            promise.reject(e);
        }
    }

    public static /* synthetic */ void A0P(Promise promise) {
        try {
            A00.resetNudges();
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error resetting nudges:", e);
        }
    }

    public static /* synthetic */ void A0Q(Promise promise) {
        try {
            A01.wipeAllData();
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error erasing all data:", e);
        }
    }

    public static /* synthetic */ void A0R(Promise promise) {
        try {
            A00.wipeNudges();
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error wiping nudges:", e);
        }
    }

    public static void A0S(Promise promise, Throwable th) {
        C0H2.A03("FitnessDataModule", "Error getting fitness data: ", th);
        promise.reject(th);
    }

    @Override // X.C0tP
    public final void insertOrUpdateUserInfo(ReadableMap readableMap, Promise promise) {
        try {
            FitnessUserInfo fitnessUserInfo = new FitnessUserInfo();
            String str = (String) A0C(readableMap, FitnessUserContract.User.SEX, new IDxFunctionShape15S0100000(readableMap, 0));
            String str2 = (String) A0C(readableMap, FitnessUserContract.User.DATE_OF_BIRTH, new IDxFunctionShape15S0100000(readableMap, 0));
            String str3 = (String) A0C(readableMap, FitnessUserContract.User.HEIGHT_UNIT, new IDxFunctionShape15S0100000(readableMap, 0));
            String str4 = (String) A0C(readableMap, FitnessUserContract.User.WEIGHT_UNIT, new IDxFunctionShape15S0100000(readableMap, 0));
            String str5 = (String) A0C(readableMap, FitnessUserContract.User.CALORIES_UNIT, new IDxFunctionShape15S0100000(readableMap, 0));
            fitnessUserInfo.sex = str;
            fitnessUserInfo.dateOfBirth = str2;
            fitnessUserInfo.heightUnit = str3 == null ? null : FitnessUserInfo.HeightUnitType.valueOf(str3);
            fitnessUserInfo.weightUnit = str4 == null ? null : FitnessUserInfo.WeightUnitType.valueOf(str4);
            fitnessUserInfo.caloriesUnit = str5 == null ? null : FitnessUserInfo.CaloriesUnitType.valueOf(str5);
            A03.insertOrUpdateUserInfo(fitnessUserInfo);
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error writing userInfo data:", e);
            promise.reject(e);
        }
    }

    @Override // X.C0tP
    public final void insertUserGoals(ReadableMap readableMap, Promise promise) {
        try {
            FitnessUserGoals fitnessUserGoals = new FitnessUserGoals();
            fitnessUserGoals.activeTimeGoal = (Double) A0C(readableMap, FitnessUserContract.Goals.ACTIVE_TIME_GOAL, new IDxFunctionShape15S0100000(readableMap, 1));
            fitnessUserGoals.caloriesGoal = (Double) A0C(readableMap, FitnessUserContract.Goals.CALORIES_GOAL, new IDxFunctionShape15S0100000(readableMap, 1));
            fitnessUserGoals.weeklyGoal = (Double) A0C(readableMap, FitnessUserContract.Goals.WEEKLY_GOAL, new IDxFunctionShape15S0100000(readableMap, 1));
            A03.insertUserGoals(fitnessUserGoals);
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error writing userGoals data:", e);
            promise.reject(e);
        }
    }

    @Override // X.C0tP
    public final void insertUserMetrics(ReadableMap readableMap, Promise promise) {
        try {
            FitnessUserMetrics fitnessUserMetrics = new FitnessUserMetrics();
            fitnessUserMetrics.height = (Double) A0C(readableMap, "height", new IDxFunctionShape15S0100000(readableMap, 1));
            fitnessUserMetrics.weight = (Double) A0C(readableMap, FitnessUserContract.Metrics.WEIGHT, new IDxFunctionShape15S0100000(readableMap, 1));
            A03.insertUserMetrics(fitnessUserMetrics);
            promise.resolve(null);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error writing userMetrics data:", e);
            promise.reject(e);
        }
    }

    @Override // X.C0tP
    public final void needsNudge(Promise promise) {
        String str;
        Integer num;
        try {
            FitnessNudgesManager.NudgeTypes needsNudge = A00.needsNudge();
            if (needsNudge == null) {
                str = null;
            } else {
                String name = needsNudge.name();
                str = "decreaseGoals";
                if (name.equals("decreaseGoals")) {
                    num = AnonymousClass003.A00;
                } else {
                    if (!name.equals("increaseGoals")) {
                        throw AnonymousClass000.A0E(name);
                    }
                    num = AnonymousClass003.A01;
                }
                if (num.intValue() != 0) {
                    str = "increaseGoals";
                }
            }
            promise.resolve(str);
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting nudge data:", e);
        }
    }

    @Override // X.C0tP
    public final void readUserGoals(double d, Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeMap(A03.readUserGoals(A00(d)).toMap()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting userGoals data:", e);
            promise.reject(e);
        }
    }

    @Override // X.C0tP
    public final void readUserInfo(Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeMap(A03.readUserInfo().toMap()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting userInfo info:", e);
            promise.reject(e);
        }
    }

    @Override // X.C0tP
    public final void readUserMetrics(double d, Promise promise) {
        try {
            promise.resolve(Arguments.makeNativeMap(A03.readUserMetrics(A00(d)).toMap()));
        } catch (Exception e) {
            C0H2.A03("FitnessDataModule", "Error getting userMetrics data:", e);
            promise.reject(e);
        }
    }

    public FitnessDataModule(C0QP c0qp) {
        super(c0qp);
        A01 = FitnessDatabaseAPI.getInstance(c0qp);
        A00 = FitnessNudgesManager.getInstance(c0qp);
        A02 = FitnessMoveDataAPI.getInstance(c0qp);
        A03 = FitnessUserDataAPI.getInstance(c0qp);
    }

    public static long A00(double d) {
        return Double.valueOf(d).longValue();
    }

    public static Object A0C(ReadableMap readableMap, String str, Function function) {
        if (!readableMap.hasKey(str) || readableMap.isNull(str)) {
            return null;
        }
        return function.apply(str);
    }

    @Override // X.C0tP
    public final void getActiveYears(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0SH
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda11";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0O(Promise.this);
            }
        });
    }

    @Override // X.C0tP
    public final void readAllTimeSummaryData(final double d, final double d2, final ReadableMap readableMap, final double d3, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0On
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda6";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0J(d, d2, readableMap, d3, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readDailyFitnessData(final double d, final double d2, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Rm
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0E(d, d2, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readDailyProgress(final double d, final double d2, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0PH
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0F(d, d2, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readDailySummaryData(final double d, final ReadableMap readableMap, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Sq
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda10";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0N(d, readableMap, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readMonthlyFitnessData(final double d, final double d2, final double d3, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0T3
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0D(d, d2, d3, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readMonthlySummaryData(final double d, final double d2, final ReadableMap readableMap, final double d3, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Om
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda7";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0K(d, d2, readableMap, d3, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readWeeklyFitnessData(final double d, final double d2, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Oq
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0G(d, d2, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readWeeklySummaryData(final double d, final double d2, final ReadableMap readableMap, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Ok
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda9";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0M(d, d2, readableMap, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readWeeklyUpdateData(final double d, final double d2, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Op
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda4";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0H(d, d2, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readYearlyFitnessData(final double d, final double d2, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Oo
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda5";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0I(d, d2, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void readYearlySummaryData(final double d, final double d2, final ReadableMap readableMap, final double d3, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Ol
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda8";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0L(d, d2, readableMap, d3, promise);
            }
        });
    }

    @Override // X.C0tP
    public final void resetNudges(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0SG
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda12";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0P(Promise.this);
            }
        });
    }

    @Override // X.C0tP
    public final void wipeAllData(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0SF
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda13";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0Q(Promise.this);
            }
        });
    }

    @Override // X.C0tP
    public final void wipeNudges(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0SD
            public static final String __redex_internal_original_name = "FitnessDataModule$$ExternalSyntheticLambda14";

            @Override // java.lang.Runnable
            public final void run() {
                FitnessDataModule.A0R(Promise.this);
            }
        });
    }
}
