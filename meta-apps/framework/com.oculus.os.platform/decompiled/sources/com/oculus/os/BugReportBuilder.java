package com.oculus.os;

import android.graphics.Bitmap;
import android.text.TextUtils;
import java.util.List;

/* loaded from: classes.dex */
public class BugReportBuilder {
    private static final String TAG = "BugReportBuilder";
    private String appId;
    private boolean attachLogs;
    private String categoryId;
    private String description;
    private boolean earlyCollectLogs;
    private String entrySource;
    private String errorDescription;
    private String extraMedia;
    private String extraTextFiles;
    private boolean extraTextFilesHasUserConsent;
    private String id;
    private Bitmap screenshot;
    private String sessionId;
    private String sourceApp;
    private String vrsRecordingId;

    public BugReportBuilder setId(String str) {
        this.id = str;
        return this;
    }

    public BugReportBuilder setEarlyCollectLogs(boolean z) {
        this.earlyCollectLogs = z;
        return this;
    }

    public BugReportBuilder setAttachLogs(boolean z) {
        this.attachLogs = z;
        return this;
    }

    public BugReportBuilder setEntrySource(String str) {
        this.entrySource = str;
        return this;
    }

    public BugReportBuilder setSourceApp(String str) {
        this.sourceApp = str;
        return this;
    }

    public BugReportBuilder setAppId(String str) {
        this.appId = str;
        return this;
    }

    public BugReportBuilder setCategoryId(String str) {
        this.categoryId = str;
        return this;
    }

    public BugReportBuilder setSessionId(String str) {
        this.sessionId = str;
        return this;
    }

    public BugReportBuilder setDescription(String str) {
        this.description = str;
        return this;
    }

    public BugReportBuilder setScreenshot(Bitmap bitmap) {
        Bitmap createAshmemBitmap;
        this.screenshot = null;
        if (bitmap != null && (createAshmemBitmap = bitmap.createAshmemBitmap()) != null) {
            this.screenshot = createAshmemBitmap;
        }
        return this;
    }

    public BugReportBuilder setExtraMedia(List<String> list) {
        this.extraMedia = convertToString(list);
        return this;
    }

    public BugReportBuilder setErrorDescription(String str) {
        this.errorDescription = str;
        return this;
    }

    public BugReportBuilder setVrsRecordingId(String str) {
        this.vrsRecordingId = str;
        return this;
    }

    public BugReportBuilder setExtraTextFiles(List<String> list) {
        this.extraTextFiles = convertToString(list);
        return this;
    }

    public BugReportBuilder setExtraTextFilesHasUserConsent(boolean z) {
        this.extraTextFilesHasUserConsent = z;
        return this;
    }

    public BugReport build() {
        return new BugReport(this.id, this.earlyCollectLogs, this.attachLogs, this.entrySource, this.sourceApp, this.appId, this.categoryId, this.sessionId, this.description, this.screenshot, this.extraMedia, this.errorDescription, this.vrsRecordingId, this.extraTextFiles, this.extraTextFilesHasUserConsent);
    }

    private static String convertToString(List<String> list) {
        if (list == null) {
            return VrAccountManager.TOKEN_TYPE_DEFAULT;
        }
        return TextUtils.join(",", list);
    }
}
