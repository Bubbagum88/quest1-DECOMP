package com.oculus.profilo.uploader;

import com.facebook.debug.log.BLog;
import com.facebook.profilo.core.BackgroundUploadService;
import java.io.File;
import java.io.IOException;
import java.util.List;
import java.util.concurrent.Executors;
import javax.inject.Provider;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;

/* loaded from: classes.dex */
public class OculusProfiloUploader implements BackgroundUploadService {
    public static final String FB_GRAPH_API_URL = "https://graph.facebook.com/me/traces";
    public static final String OC_GRAPH_API_URL = "https://graph.oculus.com/me/traces";
    private static final String TAG = "OculusProfiloUploader";
    private final OkHttpClient mClient;
    private final String mDeviceId;
    private final String mGraphApiUrl;
    private final Provider<String> mTokenProvider;

    public boolean canUpload() {
        return true;
    }

    public OculusProfiloUploader(OkHttpClient okHttpClient, Provider<String> provider, String str, boolean z) {
        this.mClient = okHttpClient;
        this.mTokenProvider = provider;
        this.mDeviceId = str;
        this.mGraphApiUrl = z ? FB_GRAPH_API_URL : OC_GRAPH_API_URL;
    }

    public OculusProfiloUploader(OkHttpClient okHttpClient, Provider<String> provider, String str) {
        this(okHttpClient, provider, str, false);
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService
    public void uploadInBackground(final List<File> list, final List<File> list2, final BackgroundUploadService.BackgroundUploadListener backgroundUploadListener) {
        Executors.newSingleThreadExecutor().execute(new Runnable() { // from class: com.oculus.profilo.uploader.OculusProfiloUploader.1
            @Override // java.lang.Runnable
            public void run() {
                OculusProfiloUploader.this.uploadFiles(list2, backgroundUploadListener);
                OculusProfiloUploader.this.uploadFiles(list, backgroundUploadListener);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void uploadFiles(List<File> list, BackgroundUploadService.BackgroundUploadListener backgroundUploadListener) {
        BLog.w(TAG, "UploadInBackground: %d", Integer.valueOf(list.size()));
        for (File file : list) {
            BLog.w(TAG, "File: %s", file.getName());
            String name = file.getName();
            MultipartBody multipartBodyBuild = new MultipartBody.Builder().setType(MultipartBody.FORM).addFormDataPart("file", file.getName(), RequestBody.create(MediaType.parse((name.endsWith(".zip") || name.endsWith(".log")) ? "application/zip" : "application/x-gzip"), file)).build();
            HttpUrl.Builder builderNewBuilder = HttpUrl.parse(this.mGraphApiUrl).newBuilder();
            builderNewBuilder.addQueryParameter("type", "loom").addQueryParameter("device_id", this.mDeviceId).addQueryParameter("access_token", this.mTokenProvider.get());
            try {
                Response responseExecute = this.mClient.newCall(new Request.Builder().url(builderNewBuilder.build().toString()).post(multipartBodyBuild).build()).execute();
                if (responseExecute.code() == 200) {
                    backgroundUploadListener.onUploadSuccessful(file);
                } else {
                    backgroundUploadListener.onUploadFailed(file, responseExecute.code());
                }
            } catch (IOException e) {
                BLog.w(TAG, e, "Failed to upload");
            }
        }
    }
}
