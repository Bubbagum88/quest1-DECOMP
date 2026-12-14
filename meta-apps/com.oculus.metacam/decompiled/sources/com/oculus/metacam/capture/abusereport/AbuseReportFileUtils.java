package com.oculus.metacam.capture.abusereport;

import java.io.File;
import java.io.IOException;

/* loaded from: classes.dex */
public class AbuseReportFileUtils {
    public static final String RECORDING_PATH;
    public static final String STAGING_PATH;
    public static final String UPLOADING_PATH;

    static {
        StringBuilder sb = new StringBuilder();
        sb.append("reports");
        String str = File.separator;
        sb.append(str);
        sb.append("rec");
        RECORDING_PATH = sb.toString();
        STAGING_PATH = "reports" + str + "stage";
        UPLOADING_PATH = "reports" + str + "upload";
    }

    public static void ensureDirectoryExists(File file) throws IOException {
        if (file.exists() || file.mkdirs()) {
            return;
        }
        throw new IOException("Failed to create directory: " + file.getAbsolutePath());
    }
}
