package com.oculus.bugreportservice;

/* loaded from: classes.dex */
public class Constants {
    public static final int UPLOADER_JOB_ID = BugReportUploaderJobService.class.hashCode();
    public static final int CLEANUP_JOB_ID = BugReportCleanupJobService.class.hashCode();

    public enum BugReportRequestType {
        CREATE_REPORT,
        SUBMIT_REPORT,
        CANCEL_REPORT,
        DELETE_REPORT,
        UPLOAD_REPORT,
        COLLECT_LOGS
    }
}
