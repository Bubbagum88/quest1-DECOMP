package com.facebook.errorreporting.lacrima.common.check;

import X.AnonymousClass001;
import X.C0LO;
import com.facebook.errorreporting.lacrima.common.ReportField;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class DirectReports {
    public static final Map NO_EXTRAS = null;
    public static final String NO_PROCESS_NAME = null;
    public static final String NO_USER_ID = null;

    public static void sendDirectSoftErrorReport(String str, String str2) {
        sendDirectSoftErrorReport(NO_USER_ID, NO_PROCESS_NAME, NO_EXTRAS, str, str2);
    }

    public static void sendDirectSoftErrorReportWithException(Throwable th, String str, String str2) {
        sendDirectSoftErrorReportWithException(NO_USER_ID, NO_PROCESS_NAME, NO_EXTRAS, th, str, str2);
    }

    public static void sendDirectSoftErrorReportWithLogcat(String str, String str2) {
        sendDirectSoftErrorReportWithLogcat(NO_USER_ID, NO_PROCESS_NAME, NO_EXTRAS, str, str2);
    }

    public static void sendDirectAnrErrorReport(String str, String str2, Map map, String str3) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateAnrData(str3, A11);
        DirectReportInternal.populateLogcatData(A11);
        DirectReportInternal.getInstance().sendInternalReport("android_large_anr", A11);
    }

    public static void sendDirectJavaErrorReports(String str, String str2, Map map, Throwable th) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateJavaData(th, A11);
        DirectReportInternal.getInstance().sendInternalReport("android_critical_java", A11);
        DirectReportInternal.populateLogcatData(A11);
        DirectReportInternal.getInstance().sendInternalReport("android_large_java", A11);
    }

    public static void sendDirectUnexplainedErrorReports(String str, String str2, Map map) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateUnexplainedData(A11);
        DirectReportInternal.getInstance().sendInternalReport("android_critical_unexplained", A11);
        DirectReportInternal.populateLogcatData(A11);
        DirectReportInternal.getInstance().sendInternalReport("android_large_unexplained", A11);
    }

    public static void sendLogTypeDirectReport(String str, String str2, String str3, Map map) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str2, str3, A11);
        DirectReportInternal.getInstance().sendInternalReport(str, A11);
    }

    public static void sendDirectSoftErrorReport(String str, String str2, Map map, String str3, String str4) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateSoftErrorData(str3, str4, A11);
        DirectReportInternal.getInstance().sendInternalReport("android_large_soft_error", A11);
    }

    public static void sendDirectSoftErrorReportWithException(String str, String str2, Map map, Throwable th, String str3, String str4) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.putIfNotSetInternal(ReportField.CAUSE, C0LO.A00(th), A11);
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateSoftErrorData(str3, str4, A11);
        DirectReportInternal.getInstance().sendInternalReport("android_large_soft_error", A11);
    }

    public static void sendDirectSoftErrorReportWithLogcat(String str, String str2, Map map, String str3, String str4) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateSoftErrorData(str3, str4, A11);
        DirectReportInternal.populateLogcatData(A11);
        DirectReportInternal.getInstance().sendInternalReport("android_large_soft_error", A11);
    }
}
