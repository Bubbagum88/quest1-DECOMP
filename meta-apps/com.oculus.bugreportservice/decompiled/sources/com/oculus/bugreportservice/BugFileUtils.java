package com.oculus.bugreportservice;

import android.content.Context;
import java.io.File;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.UUID;

/* loaded from: classes.dex */
public class BugFileUtils {
    private static final String s = File.separator;
    private Context mContext;

    public BugFileUtils(Context context) {
        this.mContext = context;
    }

    public String rootPath() {
        return this.mContext.getFilesDir() + s + "reports";
    }

    public String newReportId() {
        Date date = new Date();
        return new SimpleDateFormat("yyyyMMddHHmmss", Locale.US).format(date) + UUID.randomUUID().toString();
    }

    protected String sanitizeFilename(String str) {
        return str.replaceAll("^(/|\\\\)+|(/|\\\\)+$", "").replaceAll("\\.\\.?(/|\\\\)", "").replaceAll("[^a-zA-Z0-9_\\-\\.]", "").replaceAll("\\.\\.+", ".").replaceAll("^[^a-zA-Z0-9]+$", "invalid_filename");
    }

    public String reportDirname(String str) {
        return rootPath() + s + sanitizeFilename(str);
    }

    public String reportFilename(String str, String str2) {
        return reportDirname(str) + s + sanitizeFilename(str2);
    }

    public int reportSize(String str) {
        return dirSize(new File(reportDirname(str)));
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0028  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected static int dirSize(java.io.File r8) {
        /*
            java.util.Stack r0 = new java.util.Stack
            r0.<init>()
            r0.clear()
            boolean r1 = r8.exists()
            r2 = 0
            if (r1 == 0) goto L21
            boolean r1 = r8.isDirectory()
            if (r1 == 0) goto L19
            r0.push(r8)
            goto L21
        L19:
            long r3 = (long) r2
            long r5 = r8.length()
            long r3 = r3 + r5
            int r8 = (int) r3
            goto L22
        L21:
            r8 = r2
        L22:
            boolean r1 = r0.isEmpty()
            if (r1 != 0) goto L4f
            java.lang.Object r1 = r0.pop()
            java.io.File r1 = (java.io.File) r1
            java.io.File[] r1 = r1.listFiles()
            int r3 = r1.length
            r4 = r8
            r8 = r2
        L35:
            if (r8 >= r3) goto L4d
            r5 = r1[r8]
            boolean r6 = r5.isDirectory()
            if (r6 == 0) goto L43
            r0.push(r5)
            goto L4a
        L43:
            long r6 = (long) r4
            long r4 = r5.length()
            long r6 = r6 + r4
            int r4 = (int) r6
        L4a:
            int r8 = r8 + 1
            goto L35
        L4d:
            r8 = r4
            goto L22
        L4f:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.bugreportservice.BugFileUtils.dirSize(java.io.File):int");
    }
}
