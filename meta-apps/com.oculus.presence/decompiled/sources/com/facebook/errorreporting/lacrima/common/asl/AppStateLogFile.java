package com.facebook.errorreporting.lacrima.common.asl;

import X.C0HW;
import java.io.File;

/* loaded from: classes.dex */
public interface AppStateLogFile {
    File asFile();

    void markOnPauseExecutedHookSetupSuccessState(boolean z, String str);

    void markOnPauseReceivedHookSetupSuccessState(boolean z, String str);

    void mlockBuffer();

    void setFirstActivityTransitionTime(long j, boolean z);

    void updateApplicationThreadProcessState(int i);

    void updateAttributionId(String str);

    void updateColdStartMode(char c);

    void updateContentProviderDied(String str, long j, boolean z);

    void updateEndPoint(String str);

    void updateFinishCallbackState(int i, int i2);

    void updateForegroundInfo(C0HW c0hw, char c, char c2, boolean z, int i, Integer num);

    void updateHomeOrTaskSwitcherPressed(boolean z);

    void updateLastOnPauseRequestExecuteStartTime(long j, long j2, boolean z);

    void updateLastOnPauseRequestReceivedTime(long j, long j2, boolean z);

    void updateLastUpdateTimeMs(long j);

    void updateNavigationModule(String str);

    void updateScreenLocked(Boolean bool);

    void updateStatus(LogFileState logFileState);

    void updateSystemBinderDied(boolean z);
}
