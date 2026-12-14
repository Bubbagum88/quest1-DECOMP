package com.facebook.errorreporting.lacrima.common.asl;

import X.AnonymousClass000;
import X.C0HW;

/* loaded from: classes.dex */
public class AslHelper {
    public static final String ANR_NATIVE_FILENAME = "anr_state.txt";
    public static final String ASL_FILENAME = "state.txt";
    public static final String ASL_NATIVE_FILENAME = "native_state.txt";
    public static final String STATIC_PROPERTIES_FILE_EXTENSION = "_static";

    public static char getCombinedState(char c, char c2, char c3) {
        char symbol = LogFileState.NO_STATUS.getSymbol();
        if (c2 == symbol || c2 == LogFileState.INITIAL.getSymbol()) {
            if (c3 != symbol && c3 != LogFileState.INITIAL.getSymbol()) {
                return c3;
            }
        } else if (c2 != LogFileState.SELF_SIGKILL.getSymbol() || c != LogFileState.JAVA_CRASH.getSymbol()) {
            return ((c == LogFileState.ANR_AM_CONFIRMED.getSymbol() || c == LogFileState.ANR_AM_CONFIRMED_MT_UNBLOCKED.getSymbol() || c == LogFileState.ANR.getSymbol() || c == LogFileState.ANR_RECOVERED.getSymbol() || c == LogFileState.ANR_MT_UNBLOCKED.getSymbol() || c == LogFileState.ANR_SIGQUIT.getSymbol() || c == LogFileState.ANR_AM_EXPIRED.getSymbol() || c == LogFileState.JAVA_CRASH.getSymbol()) && c2 == LogFileState.ANR_SIGQUIT_NATIVE.getSymbol()) ? c : c2;
        }
        return c;
    }

    public static boolean hasBeenForegroundAppState(char c) {
        return (c == C0HW.INITIAL_STATE.mLogSymbol || c == C0HW.BYTE_NOT_USED.mLogSymbol || c == C0HW.BYTE_NOT_PRESENT.mLogSymbol) ? false : true;
    }

    public static boolean isANRAppDeath(char c, char c2, char c3) {
        CrashType crashType = CrashType.ANR;
        return (isOfCrashType(c, crashType) && !isOfCrashType(c2, CrashType.NATIVE)) || isOfCrashType(c3, crashType);
    }

    public static boolean isForegroundAppState(char c) {
        return C0HW.ACTIVITY_RESUMED.mLogSymbol == c || C0HW.ACTIVITY_CREATED.mLogSymbol == c || C0HW.ACTIVITY_STARTED.mLogSymbol == c || C0HW.ACTIVITY_PAUSED.mLogSymbol == c || C0HW.IN_FOREGROUND.mLogSymbol == c;
    }

    public static boolean isNonActivityForegroundState(char c) {
        return AnonymousClass000.A1V(c, C0HW.IN_FOREGROUND.mLogSymbol);
    }

    public static boolean isUnexplainedAppDeath(char c, char c2, char c3) {
        if (!isOfCrashType(c, CrashType.JAVA)) {
            CrashType crashType = CrashType.ANR;
            if (!isOfCrashType(c, crashType) && !isOfCrashType(c2, CrashType.NATIVE) && !isOfCrashType(c3, crashType)) {
                return true;
            }
        }
        return false;
    }

    public static boolean isJavaCrash(char c, char c2, char c3) {
        return isOfCrashType(getCombinedState(c, c2, c3), CrashType.JAVA);
    }

    public static boolean isNativeCrash(char c, char c2, char c3) {
        return isOfCrashType(getCombinedState(c, c2, c3), CrashType.NATIVE);
    }

    public static boolean isOfCrashType(char c, CrashType crashType) {
        for (LogFileState logFileState : LogFileState.values()) {
            if (logFileState.getSymbol() == c) {
                return logFileState.getCrashType() == crashType;
            }
        }
        return false;
    }

    public static boolean isUFad(char c, char c2, char c3, char c4) {
        return isForegroundAppState(c2) && isUnexplainedAppDeath(c, c3, c4);
    }
}
