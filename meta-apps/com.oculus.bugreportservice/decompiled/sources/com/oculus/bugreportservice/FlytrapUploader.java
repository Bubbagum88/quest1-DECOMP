package com.oculus.bugreportservice;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.oculus.bugreportservice.Constants;
import java.io.File;
import java.util.concurrent.TimeUnit;
import oculus.internal.AuthManager2;
import oculus.internal.FileUtils;
import okhttp3.MediaType;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;

/* loaded from: classes.dex */
public class FlytrapUploader {
    private final Context mContext;
    private final BugReportTelemetry mTelemetry;

    public FlytrapUploader(Context context) {
        this.mContext = context;
        this.mTelemetry = new BugReportTelemetry(this.mContext);
    }

    public boolean upload(BugReport bugReport) {
        long j;
        long currentTimeMillis = System.currentTimeMillis();
        try {
            String accessTokenBlocking = createAuthManager().getAccessTokenBlocking(false);
            if (accessTokenBlocking == null) {
                Log.w("FlytrapUploader", "Couldn't get auth token");
                this.mTelemetry.reportEvent(bugReport.id, Constants.BugReportRequestType.UPLOAD_REPORT, false, currentTimeMillis, "Auth token unavailable");
                return false;
            }
            BugFileUtils bugFileUtils = new BugFileUtils(this.mContext);
            SystemInfoUtils systemInfoUtils = new SystemInfoUtils(this.mContext);
            OkHttpClient.Builder builder = new OkHttpClient.Builder();
            builder.connectTimeout(1L, TimeUnit.MINUTES);
            builder.readTimeout(2L, TimeUnit.MINUTES);
            builder.writeTimeout(2L, TimeUnit.MINUTES);
            builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
            OkHttpClient build = builder.build();
            Request.Builder builder2 = new Request.Builder();
            builder2.url("https://graph.oculus.com/report_bug");
            builder2.addHeader("Authorization", "Bearer " + accessTokenBlocking);
            MultipartBody.Builder builder3 = new MultipartBody.Builder();
            builder3.addFormDataPart("app_id", bugReport.appId);
            builder3.addFormDataPart("category_id", bugReport.categoryId);
            builder3.addFormDataPart("session_id", bugReport.sessionId);
            builder3.addFormDataPart("description", bugReport.description);
            builder3.setType(MultipartBody.FORM);
            Log.d("FlytrapUploader", "category id " + bugReport.categoryId);
            Extradata readFromFile = Extradata.readFromFile(new File(bugFileUtils.reportFilename(bugReport.id, "extradata.json")));
            if (bugReport.screenshot != null && readFromFile != null && readFromFile.shouldUploadScreenshot) {
                builder3.addFormDataPart("screenshot", bugReport.screenshot.getName(), RequestBody.create(MediaType.parse("image/png"), bugReport.screenshot));
            }
            if (bugReport.pastAudioData != null && readFromFile != null && readFromFile.shouldUploadPastAudioData) {
                builder3.addFormDataPart("pastAudioData", bugReport.pastAudioData.getName(), RequestBody.create(MediaType.parse("application/zip"), bugReport.pastAudioData));
            }
            if (readFromFile != null && readFromFile.errorDescription != null) {
                builder3.addFormDataPart("error_description", readFromFile.errorDescription);
            }
            if (readFromFile != null && readFromFile.vrsRecordingId != null) {
                builder3.addFormDataPart("vrs_recording_id", readFromFile.vrsRecordingId);
            }
            if (readFromFile != null && readFromFile.source != null) {
                builder3.addFormDataPart("entry_source", readFromFile.source);
            }
            if (readFromFile != null && readFromFile.sourceApp != null) {
                builder3.addFormDataPart("source_app", readFromFile.sourceApp);
            }
            String systemDetails = systemInfoUtils.getSystemDetails();
            String packagesInfo = systemInfoUtils.getPackagesInfo();
            File file = new File(bugFileUtils.reportFilename(bugReport.id, "details.txt"));
            j = currentTimeMillis;
            try {
                File file2 = new File(bugFileUtils.reportFilename(bugReport.id, "package.txt"));
                if (FileUtils.writeAllText(file2, packagesInfo)) {
                    builder3.addFormDataPart("packages", "oculus-packages.txt", RequestBody.create(MediaType.parse("text/plain"), file2));
                }
                if (FileUtils.writeAllText(file, systemDetails)) {
                    builder3.addFormDataPart("details", "oculus-details.txt", RequestBody.create(MediaType.parse("text/plain"), file));
                }
                if (bugReport.logs != null && readFromFile != null && readFromFile.shouldUploadLogs) {
                    builder3.addFormDataPart("logs", bugReport.logs.getName(), RequestBody.create(MediaType.parse("application/zip"), bugReport.logs));
                }
                File file3 = new File(bugFileUtils.reportFilename(bugReport.id, "description.mp4"));
                if (file3.exists() && file3.length() > 0) {
                    builder3.addFormDataPart("descriptionRecording", file3.getName(), RequestBody.create(MediaType.parse("audio/mp4"), file3));
                }
                if (bugReport.extraMedia != null) {
                    for (int i = 0; i < bugReport.extraMedia.size(); i++) {
                        File file4 = bugReport.extraMedia.get(i);
                        MediaType parseExtension = parseExtension(file4);
                        if (parseExtension == null) {
                            Log.e("FlytrapUploader", "Unable to parse file type for " + file4.getName());
                        } else {
                            builder3.addFormDataPart("extra_media_" + i, file4.getName(), RequestBody.create(parseExtension, file4));
                        }
                    }
                }
                if (bugReport.extraTextFiles != null && readFromFile != null && readFromFile.shouldUploadExtraTextFiles) {
                    for (int i2 = 0; i2 < bugReport.extraTextFiles.size(); i2++) {
                        File file5 = bugReport.extraTextFiles.get(i2);
                        builder3.addFormDataPart("extra_text_file_" + i2, file5.getName(), RequestBody.create(MediaType.parse("text/plain"), file5));
                    }
                }
                builder2.post(builder3.build());
                Log.d("FlytrapUploader", "Flytrap response: " + executeOkHttpClient(build, builder2));
                this.mTelemetry.reportEvent(bugReport.id, Constants.BugReportRequestType.UPLOAD_REPORT, true, j, null);
                return true;
            } catch (Exception e) {
                e = e;
                Log.w("FlytrapUploader", "Couldn't upload to flytrap", e);
                this.mTelemetry.reportEvent(bugReport.id, Constants.BugReportRequestType.UPLOAD_REPORT, false, j, e.getMessage());
                return false;
            }
        } catch (Exception e2) {
            e = e2;
            j = currentTimeMillis;
        }
    }

    public AuthManager2 createAuthManager() {
        return AuthManager2.getInstance(this.mContext);
    }

    public Response executeOkHttpClient(OkHttpClient okHttpClient, Request.Builder builder) throws Exception {
        return okHttpClient.newCall(builder.build()).execute();
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    protected static MediaType parseExtension(File file) {
        try {
            String name = file.getName();
            String substring = name.substring(name.lastIndexOf("."));
            char c = 65535;
            switch (substring.hashCode()) {
                case 1472726:
                    if (substring.equals(".gif")) {
                        c = 3;
                        break;
                    }
                    break;
                case 1475827:
                    if (substring.equals(".jpg")) {
                        c = 2;
                        break;
                    }
                    break;
                case 1478659:
                    if (substring.equals(".mp4")) {
                        c = 5;
                        break;
                    }
                    break;
                case 1481531:
                    if (substring.equals(".png")) {
                        c = 0;
                        break;
                    }
                    break;
                case 1487870:
                    if (substring.equals(".wav")) {
                        c = 4;
                        break;
                    }
                    break;
                case 45750678:
                    if (substring.equals(".jpeg")) {
                        c = 1;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                return MediaType.parse("image/png");
            }
            if (c == 1 || c == 2) {
                return MediaType.parse("image/jpeg");
            }
            if (c == 3) {
                return MediaType.parse("image/gif");
            }
            if (c == 4) {
                return MediaType.parse("audio/wav");
            }
            if (c == 5) {
                return MediaType.parse("video/mp4");
            }
            Log.e("FlytrapUploader", "Unable to parse extra media extension: " + substring);
            return null;
        } catch (Exception unused) {
            Log.w("FlytrapUploader", "Unable to parse extra media");
            return null;
        }
    }
}
