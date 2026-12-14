package com.facebook.onecamera.components.logging.appspecific.dummy;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.logging.FbCameraLogger;
import com.facebook.onecamera.components.logging.bugreport.BugReportLoggerImpl;
import com.facebook.onecamera.corecomponents.base.BaseCoreComponent;
import com.facebook.onecamera.services.dummy.DummyComponentHost;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DummyOneCameraLogger extends BaseCoreComponent implements FbCameraLogger {
    public final BugReportLoggerImpl mBugReportLogger;
    public final AnonymousClass1 mCameraWaterfallStateManager;
    public final AnonymousClass4 mOneCameraARXLogger;
    public final AnonymousClass3 mPerformanceLoggerManager;
    public final AnonymousClass2 mSessionManager;

    @Override // com.facebook.onecamera.components.logging.FbCameraLogger
    public void logRecordingError(String str, String str2, long j, String str3, OneCameraException oneCameraException, String str4, String str5) {
    }

    @Override // com.facebook.onecamera.components.logging.FbCameraLogger
    public void logRecordingEvent(String str, String str2, long j, String str3, @Nullable Map<String, String> map) {
    }

    @Override // com.facebook.onecamera.components.logging.FbCameraLogger
    public void onEventFailed(int i) {
    }

    @Override // com.facebook.onecamera.components.logging.FbCameraLogger
    public void onEventFinished(int i) {
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger$1] */
    /* JADX WARN: Type inference failed for: r0v2, types: [com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger$2] */
    /* JADX WARN: Type inference failed for: r0v3, types: [com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger$3] */
    /* JADX WARN: Type inference failed for: r0v4, types: [com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger$4] */
    @Deprecated
    public DummyOneCameraLogger() {
        super(new DummyComponentHost());
        this.mCameraWaterfallStateManager = new Object() { // from class: com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger.1
        };
        this.mSessionManager = new Object() { // from class: com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger.2
        };
        this.mPerformanceLoggerManager = new Object() { // from class: com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger.3
        };
        this.mOneCameraARXLogger = new Object() { // from class: com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger.4
        };
        this.mBugReportLogger = new BugReportLoggerImpl() { // from class: com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger.5
        };
    }
}
