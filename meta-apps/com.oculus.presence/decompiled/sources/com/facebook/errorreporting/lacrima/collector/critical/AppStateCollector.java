package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0HV;
import X.C0Ki;
import X.C0LJ;
import X.C0LL;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;

/* loaded from: classes.dex */
public class AppStateCollector implements Collector {
    public static final String TAG = "lacrima";
    public final C0HV mForegroundEntityMapper;
    public final File mSessionDir;
    public final SessionManager mSessionManager;

    public static void OnPauseExecutedHookSetupSuccessState(CollectorData collectorData, AppStateParser.SuccessState successState) {
        if (successState != null) {
            collectorData.put(ReportField.ON_PAUSE_EXEC_HOOK_SETUP_DID_SUCCEED, successState.success);
            String str = successState.errMsg;
            if (str == null || str.length() <= 0) {
                return;
            }
            collectorData.put(ReportField.ON_PAUSE_EXEC_HOOK_SETUP_ERRMSG, str);
        }
    }

    public static void addLastOnPauseRequestExecute(CollectorData collectorData, AppStateParser.RelAndAbsTimestamp relAndAbsTimestamp) {
        if (relAndAbsTimestamp == null || relAndAbsTimestamp.wasNotSet) {
            return;
        }
        if (relAndAbsTimestamp.isValid) {
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_EXEC_REL_TIME_MS, relAndAbsTimestamp.relTimeMs);
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_EXEC_ABS_TIME_MS, relAndAbsTimestamp.absTimeMs);
        } else {
            C0Ki.A0C("lacrima", "Timestamp value %s for base key \"last_on_pause_request_exec\" is not valid", relAndAbsTimestamp);
            collectorData.put(ReportField.LAST_ON_PAUSE_REQUEST_EXEC_WAS_ERROR, true);
        }
    }

    public static void addLastOnPauseRequestReceived(CollectorData collectorData, AppStateParser.RelAndAbsTimestamp relAndAbsTimestamp) {
        if (relAndAbsTimestamp == null || relAndAbsTimestamp.wasNotSet) {
            return;
        }
        if (relAndAbsTimestamp.isValid) {
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_RECV_REL_TIME_MS, relAndAbsTimestamp.relTimeMs);
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_RECV_ABS_TIME_MS, relAndAbsTimestamp.absTimeMs);
        } else {
            C0Ki.A0C("lacrima", "Timestamp value %s for base key last_on_pause_request_recv is not valid", relAndAbsTimestamp);
            collectorData.put(ReportField.LAST_ON_PAUSE_REQUEST_RECV_WAS_ERROR, true);
        }
    }

    public static void addLastOnPauseRequestToLeaveAppExecute(CollectorData collectorData, AppStateParser.RelAndAbsTimestamp relAndAbsTimestamp) {
        if (relAndAbsTimestamp == null || relAndAbsTimestamp.wasNotSet) {
            return;
        }
        if (relAndAbsTimestamp.isValid) {
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_EXEC_REL_TIME_MS, relAndAbsTimestamp.relTimeMs);
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_EXEC_ABS_TIME_MS, relAndAbsTimestamp.absTimeMs);
        } else {
            C0Ki.A0C("lacrima", "Timestamp value %s for base key \"last_on_pause_request_to_leave_app_exec\" is not valid", relAndAbsTimestamp);
            collectorData.put(ReportField.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_EXEC_WAS_ERROR, true);
        }
    }

    public static void addLastOnPauseRequestToLeaveAppReceived(CollectorData collectorData, AppStateParser.RelAndAbsTimestamp relAndAbsTimestamp) {
        if (relAndAbsTimestamp == null || relAndAbsTimestamp.wasNotSet) {
            return;
        }
        if (relAndAbsTimestamp.isValid) {
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECV_REL_TIME_MS, relAndAbsTimestamp.relTimeMs);
            AnonymousClass001.A1H(collectorData, ReportField.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECV_ABS_TIME_MS, relAndAbsTimestamp.absTimeMs);
        } else {
            C0Ki.A0C("lacrima", "Timestamp value %s for base key \"last_on_pause_request_to_leave_app_recv\" is not valid", relAndAbsTimestamp);
            collectorData.put(ReportField.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECV_WAS_ERROR, true);
        }
    }

    public static void addOnPauseExecutedHookSetupSuccessState(CollectorData collectorData, AppStateParser.SuccessState successState) {
        if (successState != null) {
            collectorData.put(ReportField.ON_PAUSE_RECV_HOOK_SETUP_DID_SUCCEED, successState.success);
            String str = successState.errMsg;
            if (str == null || str.length() <= 0) {
                return;
            }
            collectorData.put(ReportField.ON_PAUSE_RECV_HOOK_SETUP_ERRMSG, str);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        File A0g = AnonymousClass001.A0g(this.mSessionDir, "state.txt");
        if (A0g.exists()) {
            AppStateParser appStateParser = new AppStateParser(A0g);
            boolean isForegroundAppState = AslHelper.isForegroundAppState(appStateParser.readForegroundStateSymbol());
            String foregroundEntityName = appStateParser.getForegroundEntityName(this.mForegroundEntityMapper);
            collectorData.put(ReportField.ASL_SESSION_DIR, this.mSessionDir.getName());
            AnonymousClass001.A1H(collectorData, ReportField.SESSION_COUNT, SessionManager.getSessionCount("", this.mSessionDir));
            collectorData.put(ReportField.ASL_APP_IN_FOREGROUND, isForegroundAppState);
            collectorData.put(ReportField.ASL_ACTIVITY_STATE, String.valueOf(appStateParser.readForegroundStateSymbol()));
            collectorData.put(ReportField.ASL_FOREGROUND_ENTITY, foregroundEntityName);
            AnonymousClass001.A1H(collectorData, ReportField.ASL_FILE_LAST_MODIFIED_MS, appStateParser.readLastTimeUpdateMs());
            collectorData.put(ReportField.ASL_ACTIVITY_CALLBACK_STAGE, String.valueOf(appStateParser.readActivityCallbackStageSymbol()));
            collectorData.put(ReportField.ASL_ACTIVITY_FINISHING, appStateParser.readActivityFinishing());
            collectorData.put(ReportField.ASL_ACTIVITY_FINISH_CALLBACK_STATE, appStateParser.readActivityCallbackState());
            collectorData.put(ReportField.ASL_NUMBER_STOPPED_ACTIVITIES, appStateParser.readNumberActivities(false));
            collectorData.put(ReportField.ASL_NUMBER_STARTED_ACTIVITIES, appStateParser.readNumberActivities(true));
            collectorData.put(ReportField.ASL_HOME_TASK_SWITCHER_PRESSED, appStateParser.readHomeTaskSwitcherPressed());
            ReportFieldLong reportFieldLong = ReportField.TIME_TO_APP_DEATH_REPORTING_READY_MS;
            SessionManager sessionManager = this.mSessionManager;
            AnonymousClass001.A1H(collectorData, reportFieldLong, sessionManager.mAppDeathReportingReadyMs - sessionManager.mAppStartTickTimeMs);
            collectorData.put(ReportField.NAVIGATION_MODULE, appStateParser.readNavigationModule());
            collectorData.put(ReportField.ENDPOINT, appStateParser.readEndPoint());
            collectorData.put(ReportField.ATTRIBUTION_ID, appStateParser.readAttributionId());
            char A00 = AnonymousClass000.A00(this.mSessionDir, AslHelper.ASL_NATIVE_FILENAME);
            char A002 = AnonymousClass000.A00(this.mSessionDir, AslHelper.ANR_NATIVE_FILENAME);
            collectorData.put(ReportField.ASL_MAIN_APP_STATUS, String.valueOf(appStateParser.readStatusSymbol()));
            collectorData.put(ReportField.ASL_NATIVE_APP_STATUS, String.valueOf(A00));
            collectorData.put(ReportField.ASL_ANR_APP_STATUS, String.valueOf(A002));
            collectorData.put(ReportField.ASL_APP_STATUS, String.valueOf(AslHelper.getCombinedState(appStateParser.readStatusSymbol(), A00, A002)));
            collectorData.put(ReportField.DEVICE_IS_SHUTTING_DOWN, String.valueOf(AnonymousClass001.A0g(this.mSessionDir, SessionManager.IS_SHUTTING_DOWN_FILE).exists()));
            collectorData.put(ReportField.COLD_START_MODE, String.valueOf(appStateParser.readColdStartModeSymbol()));
            AnonymousClass001.A1H(collectorData, ReportField.TIME_TO_FIRST_ACTIVITY_TRANSITION_MS, appStateParser.readTimeToFirstActivityTransition());
            collectorData.put(ReportField.FOREGROUND_UNTIL_FIRST_ACTIVITY_TRANSITION, String.valueOf(appStateParser.readForegroundUntilFirstActivityTransition()));
            Boolean readScreenLocked = appStateParser.readScreenLocked();
            if (readScreenLocked != null) {
                collectorData.put(ReportField.SCREEN_LOCKED, readScreenLocked.booleanValue());
            }
            collectorData.put(ReportField.SYSTEM_BINDER_DIED, String.valueOf(appStateParser.readSystemBinderDiedEvent()));
            addAllOnPauseData(collectorData, appStateParser);
            boolean readContentProviderDiedEvent = appStateParser.readContentProviderDiedEvent();
            collectorData.put(ReportField.CONTENT_PROVIDER_DIED, String.valueOf(readContentProviderDiedEvent));
            if (readContentProviderDiedEvent) {
                collectorData.put(ReportField.CONTENT_PROVIDER_DIED_TIME, String.valueOf(appStateParser.readContentProviderDiedTime()));
                collectorData.put(ReportField.CONTENT_PROVIDER_DIED_NAME, String.valueOf(appStateParser.readContentProviderDiedName()));
            }
            int readApplicationThreadProcessState = appStateParser.readApplicationThreadProcessState();
            if (readApplicationThreadProcessState > 0) {
                collectorData.put(ReportField.APPLICATION_THREAD_PROCESS_STATE, readApplicationThreadProcessState);
            }
            C0LJ c0lj = C0LL.A04;
            if (c0lj != null) {
                collectorData.put(ReportField.STICKY_BIT_ENABLED, ((StartupConfig.AppStateImpl) c0lj).mStickyState);
            }
        }
    }

    public AppStateCollector(File file, SessionManager sessionManager, C0HV c0hv) {
        this.mSessionDir = file;
        this.mSessionManager = sessionManager;
        this.mForegroundEntityMapper = c0hv;
    }

    public static void addAllOnPauseData(CollectorData collectorData, AppStateParser appStateParser) {
        addOnPauseExecutedHookSetupSuccessState(collectorData, appStateParser.readOnPauseReceivedHookSetupSuccessState());
        addLastOnPauseRequestReceived(collectorData, appStateParser.readLastOnPauseRequestReceivedTimeMs());
        addLastOnPauseRequestToLeaveAppReceived(collectorData, appStateParser.readLastOnPauseRequestToLeaveAppReceivedTimeMs());
        OnPauseExecutedHookSetupSuccessState(collectorData, appStateParser.readOnPauseExecutedHookSetupSuccessState());
        addLastOnPauseRequestExecute(collectorData, appStateParser.readLastOnPauseRequestExecuteTimeMs());
        addLastOnPauseRequestToLeaveAppExecute(collectorData, appStateParser.readLastOnPauseRequestToLeaveAppExecuteTimeMs());
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.APP_STATE;
    }
}
