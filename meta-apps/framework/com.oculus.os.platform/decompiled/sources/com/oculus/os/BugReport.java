package com.oculus.os;

import android.graphics.Bitmap;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class BugReport implements Parcelable {
    public static final Parcelable.Creator<BugReport> CREATOR = new Parcelable.Creator<BugReport>() { // from class: com.oculus.os.BugReport.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BugReport createFromParcel(Parcel parcel) {
            return new BugReport(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BugReport[] newArray(int i) {
            return new BugReport[i];
        }
    };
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
    String id;
    private Bitmap screenshot;
    private String sessionId;
    private String sourceApp;
    private String vrsRecordingId;

    BugReport() {
        this.earlyCollectLogs = false;
        this.attachLogs = false;
        this.extraTextFilesHasUserConsent = false;
    }

    BugReport(String str, boolean z, boolean z2, String str2, String str3, String str4, String str5, String str6, String str7, Bitmap bitmap, String str8, String str9, String str10, String str11, boolean z3) {
        this.id = str;
        this.earlyCollectLogs = z;
        this.attachLogs = z2;
        this.entrySource = str2;
        this.sourceApp = str3;
        this.appId = str4;
        this.categoryId = str5;
        this.sessionId = str6;
        this.description = str7;
        this.screenshot = bitmap;
        this.extraMedia = str8;
        this.errorDescription = str9;
        this.vrsRecordingId = str10;
        this.extraTextFiles = str11;
        this.extraTextFilesHasUserConsent = z3;
    }

    public BugReportBuilder toBuilder() {
        return new BugReportBuilder().setEarlyCollectLogs(this.earlyCollectLogs).setAttachLogs(this.attachLogs).setEntrySource(this.entrySource).setSourceApp(this.sourceApp).setAppId(this.appId).setCategoryId(this.categoryId).setSessionId(this.sessionId).setDescription(this.description).setScreenshot(this.screenshot).setExtraMedia(convertToList(this.extraMedia)).setErrorDescription(this.errorDescription).setVrsRecordingId(this.vrsRecordingId).setExtraTextFiles(convertToList(this.extraTextFiles));
    }

    private static List<String> convertToList(String str) {
        if (str == null || str.isEmpty()) {
            return Collections.emptyList();
        }
        return Arrays.asList(str.split(","));
    }

    private BugReport(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.id);
        parcel.writeBoolean(this.earlyCollectLogs);
        parcel.writeBoolean(this.attachLogs);
        parcel.writeString(this.entrySource);
        parcel.writeString(this.sourceApp);
        parcel.writeString(this.appId);
        parcel.writeString(this.categoryId);
        parcel.writeString(this.sessionId);
        parcel.writeString(this.description);
        parcel.writeValue(this.screenshot);
        parcel.writeString(this.extraMedia);
        parcel.writeString(this.errorDescription);
        parcel.writeString(this.vrsRecordingId);
        parcel.writeString(this.extraTextFiles);
        parcel.writeBoolean(this.extraTextFilesHasUserConsent);
    }

    public void readFromParcel(Parcel parcel) {
        this.id = parcel.readString();
        this.earlyCollectLogs = parcel.readBoolean();
        this.attachLogs = parcel.readBoolean();
        this.entrySource = parcel.readString();
        this.sourceApp = parcel.readString();
        this.appId = parcel.readString();
        this.categoryId = parcel.readString();
        this.sessionId = parcel.readString();
        this.description = parcel.readString();
        this.screenshot = (Bitmap) parcel.readValue(ClassLoader.getSystemClassLoader());
        this.extraMedia = parcel.readString();
        this.errorDescription = parcel.readString();
        this.vrsRecordingId = parcel.readString();
        this.extraTextFiles = parcel.readString();
        this.extraTextFilesHasUserConsent = parcel.readBoolean();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String getId() {
        return this.id;
    }

    public boolean getEarlyCollectLogs() {
        return this.earlyCollectLogs;
    }

    public boolean getAttachLogs() {
        return this.attachLogs;
    }

    public String getEntrySource() {
        return this.entrySource;
    }

    public String getSourceApp() {
        return this.sourceApp;
    }

    public String getAppId() {
        return this.appId;
    }

    public String getCategoryId() {
        return this.categoryId;
    }

    public String getSessionId() {
        return this.sessionId;
    }

    public String getDescription() {
        return this.description;
    }

    public Bitmap getScreenshot() {
        return this.screenshot;
    }

    public String getExtraMedia() {
        return this.extraMedia;
    }

    public String getErrorDescription() {
        return this.errorDescription;
    }

    public String getVrsRecordingId() {
        return this.vrsRecordingId;
    }

    public String getExtraTextFiles() {
        return this.extraTextFiles;
    }

    public boolean getExtraTextFilesHasUserConsent() {
        return this.extraTextFilesHasUserConsent;
    }
}
