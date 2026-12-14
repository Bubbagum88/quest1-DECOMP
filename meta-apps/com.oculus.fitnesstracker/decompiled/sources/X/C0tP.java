package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tP, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0tP extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void getActiveYears(Promise promise);

    @ReactMethod
    public abstract void insertOrUpdateUserInfo(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void insertUserGoals(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void insertUserMetrics(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void needsNudge(Promise promise);

    @ReactMethod
    public abstract void readAllTimeSummaryData(double d, double d2, ReadableMap readableMap, double d3, Promise promise);

    @ReactMethod
    public abstract void readDailyFitnessData(double d, double d2, Promise promise);

    @ReactMethod
    public abstract void readDailyProgress(double d, double d2, Promise promise);

    @ReactMethod
    public abstract void readDailySummaryData(double d, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void readMonthlyFitnessData(double d, double d2, double d3, Promise promise);

    @ReactMethod
    public abstract void readMonthlySummaryData(double d, double d2, ReadableMap readableMap, double d3, Promise promise);

    @ReactMethod
    public abstract void readUserGoals(double d, Promise promise);

    @ReactMethod
    public abstract void readUserInfo(Promise promise);

    @ReactMethod
    public abstract void readUserMetrics(double d, Promise promise);

    @ReactMethod
    public abstract void readWeeklyFitnessData(double d, double d2, Promise promise);

    @ReactMethod
    public abstract void readWeeklySummaryData(double d, double d2, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void readWeeklyUpdateData(double d, double d2, Promise promise);

    @ReactMethod
    public abstract void readYearlyFitnessData(double d, double d2, Promise promise);

    @ReactMethod
    public abstract void readYearlySummaryData(double d, double d2, ReadableMap readableMap, double d3, Promise promise);

    @ReactMethod
    public abstract void resetNudges(Promise promise);

    @ReactMethod
    public abstract void wipeAllData(Promise promise);

    @ReactMethod
    public abstract void wipeNudges(Promise promise);

    public C0tP(C0QP c0qp) {
        super(c0qp);
    }
}
