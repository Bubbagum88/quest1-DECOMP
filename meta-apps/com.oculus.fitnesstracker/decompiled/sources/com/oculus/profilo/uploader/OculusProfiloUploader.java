package com.oculus.profilo.uploader;

import X.AnonymousClass000;
import X.C0H2;
import X.InterfaceC02240Kl;
import X.InterfaceC02250Km;
import java.io.File;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executors;
import javax.inject.Provider;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;

/* loaded from: classes2.dex */
public class OculusProfiloUploader implements InterfaceC02250Km {
    public static final String FB_GRAPH_API_URL = "https://graph.facebook.com/me/traces";
    public static final String OC_GRAPH_API_URL = "https://graph.oculus.com/me/traces";
    public static final String TAG = "OculusProfiloUploader";
    public final OkHttpClient mClient;
    public final String mDeviceId;
    public final String mGraphApiUrl;
    public final Provider mTokenProvider;

    public boolean canUpload() {
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void uploadFiles(List list, InterfaceC02240Kl interfaceC02240Kl) {
        MediaType mediaType;
        HttpUrl httpUrl;
        String str = TAG;
        C0H2.A09(str, "UploadInBackground: %d", AnonymousClass000.A1b(list.size()));
        Iterator it = list.iterator();
        while (it.hasNext()) {
            File file = (File) it.next();
            C0H2.A09(str, "File: %s", file.getName());
            String name = file.getName();
            String str2 = (name.endsWith(".zip") || name.endsWith(".log")) ? "application/zip" : "application/x-gzip";
            MultipartBody.Builder builder = new MultipartBody.Builder();
            builder.setType(MultipartBody.FORM);
            String name2 = file.getName();
            try {
                mediaType = MediaType.get(str2);
            } catch (IllegalArgumentException unused) {
                mediaType = null;
            }
            builder.addFormDataPart("file", name2, new RequestBody.AnonymousClass3(mediaType, file));
            MultipartBody build = builder.build();
            try {
                httpUrl = HttpUrl.get(this.mGraphApiUrl);
            } catch (IllegalArgumentException unused2) {
                httpUrl = null;
            }
            HttpUrl.Builder newBuilder = httpUrl.newBuilder();
            newBuilder.addQueryParameter("type", "loom");
            newBuilder.addQueryParameter("device_id", this.mDeviceId);
            newBuilder.addQueryParameter("access_token", (String) this.mTokenProvider.get());
            String obj = newBuilder.build().toString();
            Request.Builder builder2 = new Request.Builder();
            builder2.url(obj);
            builder2.post(build);
            try {
                int i = this.mClient.newCall(builder2.build()).execute().code;
                if (i == 200) {
                    interfaceC02240Kl.A6c(file);
                } else {
                    interfaceC02240Kl.A6b(file, i);
                }
            } catch (IOException e) {
                C0H2.A05(str, "Failed to upload", e);
            }
        }
    }

    public OculusProfiloUploader(OkHttpClient okHttpClient, Provider provider, String str, boolean z) {
        this.mClient = okHttpClient;
        this.mTokenProvider = provider;
        this.mDeviceId = str;
        this.mGraphApiUrl = z ? FB_GRAPH_API_URL : OC_GRAPH_API_URL;
    }

    @Override // X.InterfaceC02250Km
    public void uploadInBackground(final List list, final List list2, final InterfaceC02240Kl interfaceC02240Kl) {
        Executors.newSingleThreadExecutor().execute(new Runnable() { // from class: com.oculus.profilo.uploader.OculusProfiloUploader.1
            @Override // java.lang.Runnable
            public void run() {
                OculusProfiloUploader.this.uploadFiles(list2, interfaceC02240Kl);
                OculusProfiloUploader.this.uploadFiles(list, interfaceC02240Kl);
            }
        });
    }

    public OculusProfiloUploader(OkHttpClient okHttpClient, Provider provider, String str) {
        this(okHttpClient, provider, str, false);
    }
}
