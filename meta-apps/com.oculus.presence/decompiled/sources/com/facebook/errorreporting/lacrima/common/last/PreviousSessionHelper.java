package com.facebook.errorreporting.lacrima.common.last;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0Ki;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.BufferedInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Properties;

/* loaded from: classes.dex */
public class PreviousSessionHelper {
    public static final Long LOW_BATTERY_LEVEL = 1L;
    public static final String TAG = "lacrima";
    public static PreviousSessionHelper sInstance;
    public SessionManager mSessionManager;

    public boolean didAppCrash(String str) {
        if (str == null || str.endsWith(StringFormatUtil.NULL_STRING)) {
            return false;
        }
        return str.endsWith("java") || str.endsWith("anr") || str.endsWith("oom") || str.endsWith("native") || str.endsWith("fg_unexplained");
    }

    public static PreviousSessionHelper getInstance() {
        PreviousSessionHelper previousSessionHelper = sInstance;
        if (previousSessionHelper != null) {
            return previousSessionHelper;
        }
        throw AnonymousClass000.A0Z("Did you call PreviousSessionHelper.init?");
    }

    public static void init(SessionManager sessionManager) {
        if (sInstance == null) {
            sInstance = new PreviousSessionHelper(sessionManager);
        }
    }

    public static boolean isInitialized() {
        return AnonymousClass000.A1X(sInstance);
    }

    public int getPreviousPid() {
        File previousSessionDir;
        SessionManager sessionManager = this.mSessionManager;
        if (sessionManager != null && (previousSessionDir = sessionManager.getPreviousSessionDir(sessionManager.mProcessName)) != null) {
            File A0g = AnonymousClass001.A0g(previousSessionDir, "critical_suppl_startup_prop.txt");
            Properties properties = new Properties();
            try {
                BufferedInputStream bufferedInputStream = new BufferedInputStream(AnonymousClass003.A0K(A0g));
                try {
                    properties.load(bufferedInputStream);
                    String property = properties.getProperty("pid");
                    int parseInt = property != null ? Integer.parseInt(property) : 0;
                    bufferedInputStream.close();
                    return parseInt;
                } catch (Throwable th) {
                    try {
                        bufferedInputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException | NumberFormatException e) {
                C0Ki.A06("lacrima", "Error getting previous process id", e);
            }
        }
        return 0;
    }

    public String getPreviousSessionAppDeath(Long l) {
        SessionManager sessionManager = this.mSessionManager;
        return sessionManager == null ? "sm_null" : getSessionAppDeathFromDir(sessionManager.getPreviousSessionDir(sessionManager.mProcessName), l);
    }

    public String getSessionAppDeathFromDir(File file, Long l) {
        StringBuilder A0z;
        String str;
        if (file == null) {
            return "psd_null";
        }
        AppStateParser appStateParser = new AppStateParser(AnonymousClass001.A0g(file, "state.txt"));
        boolean isForegroundAppState = AslHelper.isForegroundAppState(appStateParser.readForegroundStateSymbol());
        char readStatusSymbol = appStateParser.readStatusSymbol();
        char A00 = AnonymousClass000.A00(file, AslHelper.ASL_NATIVE_FILENAME);
        char A002 = AnonymousClass000.A00(file, AslHelper.ANR_NATIVE_FILENAME);
        if (l != null) {
            long longValue = l.longValue();
            if (longValue >= 0 && longValue <= LOW_BATTERY_LEVEL.longValue()) {
                A0z = AnonymousClass001.A0z();
                A0z.append(isForegroundAppState ? "fg_" : "bg_");
                str = "battery_death";
                return AnonymousClass000.A0k(str, A0z);
            }
        }
        if (AslHelper.isJavaCrash(readStatusSymbol, A00, A002)) {
            File A0g = AnonymousClass001.A0g(file, "critical_suppl_java_detect_prop.txt");
            if (A0g.exists()) {
                Properties properties = new Properties();
                try {
                    FileInputStream A0K = AnonymousClass003.A0K(A0g);
                    try {
                        properties.load(A0K);
                        String property = properties.getProperty("java_cause");
                        if (property != null && property.contains("OutOfMemoryError")) {
                            String A0k = AnonymousClass000.A0k("oom", AnonymousClass000.A0n(isForegroundAppState ? "fg_" : "bg_"));
                            A0K.close();
                            return A0k;
                        }
                        A0K.close();
                    } catch (Throwable th) {
                        try {
                            A0K.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException unused2) {
                }
            }
            A0z = AnonymousClass001.A0z();
            A0z.append(isForegroundAppState ? "fg_" : "bg_");
            str = "java";
        } else if (AslHelper.isANRAppDeath(readStatusSymbol, A00, A002)) {
            A0z = AnonymousClass001.A0z();
            A0z.append(isForegroundAppState ? "fg_" : "bg_");
            str = "anr";
        } else if (AslHelper.isNativeCrash(readStatusSymbol, A00, A002)) {
            A0z = AnonymousClass001.A0z();
            A0z.append(isForegroundAppState ? "fg_" : "bg_");
            str = "native";
        } else {
            boolean isUnexplainedAppDeath = AslHelper.isUnexplainedAppDeath(readStatusSymbol, A00, A002);
            A0z = AnonymousClass001.A0z();
            if (isUnexplainedAppDeath) {
                A0z.append(isForegroundAppState ? "fg_" : "bg_");
                str = "unexplained";
            } else {
                A0z.append(readStatusSymbol);
                A0z.append(SessionManager.SEPARATOR);
                A0z.append(A00);
                A0z.append(SessionManager.SEPARATOR);
                A0z.append(A002);
                str = "_null";
            }
        }
        return AnonymousClass000.A0k(str, A0z);
    }

    public boolean isFadV2() {
        File previousSessionDir;
        SessionManager sessionManager = this.mSessionManager;
        if (sessionManager == null || (previousSessionDir = sessionManager.getPreviousSessionDir("")) == null) {
            return false;
        }
        AppStateParser appStateParser = new AppStateParser(AnonymousClass001.A0g(previousSessionDir, "state.txt"));
        char readForegroundStateSymbol = appStateParser.readForegroundStateSymbol();
        char readStatusSymbol = appStateParser.readStatusSymbol();
        if (readForegroundStateSymbol == 'c' || readForegroundStateSymbol == 's' || readForegroundStateSymbol == 'r' || ((readForegroundStateSymbol == 'f' || readForegroundStateSymbol == 'p') && readStatusSymbol != 'i')) {
            return true;
        }
        File A0g = AnonymousClass001.A0g(previousSessionDir, CollectorManager.getDetectorCollectorFileName(DetectorName.ANR, ReportCategory.CRITICAL_REPORT, 0, "_prop.txt"));
        if (A0g.exists()) {
            Properties properties = new Properties();
            try {
                properties.load(AnonymousClass003.A0K(A0g));
                if ("true".equals(properties.getProperty(ErrorReportingConstants.ANR_STARTED_IN_FOREGROUND_V2, "false"))) {
                    return true;
                }
            } catch (IOException unused) {
            }
        }
        return false;
    }

    public boolean wasAppInForeground(String str) {
        if (str == null || str.endsWith(StringFormatUtil.NULL_STRING)) {
            return false;
        }
        return str.contains("fg_");
    }

    public PreviousSessionHelper(SessionManager sessionManager) {
        this.mSessionManager = sessionManager;
    }
}
