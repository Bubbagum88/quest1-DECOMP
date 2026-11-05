package com.oculus.panelapp.bugreporter.util;

import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.IOException;
import java.io.InputStream;
import java.nio.file.Paths;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okio.BufferedSink;
import okio.Okio;

/* loaded from: classes2.dex */
public class VrsRewindUploader {
    private static final String FAKE_CONCAT_CHUNKS_CONTENT = "wut";
    private static final long MAX_ATTEMPT_COUNT = 3;
    private static final long MAX_CHUNK_SIZE = 26214400;
    private static final String TAG = LoggingUtil.tag(VrsRewindUploader.class);
    private static final String UPLOAD_SERVICE_BACKEND_URL = "https://rupload.facebook.com/machine_perception";
    private OkHttpClient mClient;

    public static class VrsRewindUploadingException extends Exception {
        public VrsRewindUploadingException(String str) {
            super(str);
        }
    }

    public VrsRewindUploader(OkHttpClient okHttpClient) {
        this.mClient = okHttpClient;
    }

    public void uploadVrsRecording(String str, long j, VrsRewindStreamSupplier vrsRewindStreamSupplier) throws VrsRewindUploadingException {
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Uploading vrs recording %s", vrsRewindStreamSupplier.getDestinationFilename()));
        long j2 = ((j + MAX_CHUNK_SIZE) - 1) / MAX_CHUNK_SIZE;
        int i = 0;
        while (true) {
            long j3 = i;
            if (j3 < j2) {
                long j4 = j3 * MAX_CHUNK_SIZE;
                uploadChunk(str, vrsRewindStreamSupplier, j2, j3, j4, Math.min(MAX_CHUNK_SIZE, j - j4));
                i++;
            } else {
                concatChunks(str, vrsRewindStreamSupplier, j2);
                Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Successfully uploaded vrs recording %s", vrsRewindStreamSupplier.getDestinationFilename()));
                return;
            }
        }
    }

    private void uploadChunk(String str, final VrsRewindStreamSupplier vrsRewindStreamSupplier, long j, long j2, final long j3, final long j4) throws VrsRewindUploadingException {
        RequestBody requestBody = new RequestBody() { // from class: com.oculus.panelapp.bugreporter.util.VrsRewindUploader.1
            @Override // okhttp3.RequestBody
            public MediaType contentType() {
                return MediaType.parse("application/octet-stream");
            }

            @Override // okhttp3.RequestBody
            public long contentLength() {
                return j4;
            }

            @Override // okhttp3.RequestBody
            public void writeTo(BufferedSink bufferedSink) throws IOException {
                InputStream inputStream = vrsRewindStreamSupplier.get();
                inputStream.skip(j3);
                bufferedSink.write(Okio.source(inputStream), j4);
            }
        };
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s.chunk.%d", vrsRewindStreamSupplier.getDestinationFilename(), Long.valueOf(j2));
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Uploading chunk %d/%d", Long.valueOf(1 + j2), Long.valueOf(j)));
        sendRequest(new Request.Builder().url(buildUrl(strLocaleSafe)).header("Authorization", StringFormatUtil.formatStrLocaleSafe("OAuth %s", str)).header("offset", "0").header("X-Entity-Length", String.valueOf(j4)).header("X-Entity-Name", Paths.get(strLocaleSafe, new String[0]).getFileName().toString()).header("X-Entity-Type", "").header("X-FUSB-Client-Type", "vrs_rewind_bug_reporter_uploader").post(requestBody).build());
    }

    private void concatChunks(String str, VrsRewindStreamSupplier vrsRewindStreamSupplier, long j) throws VrsRewindUploadingException {
        String destinationFilename = vrsRewindStreamSupplier.getDestinationFilename();
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s.concat_chunks", destinationFilename);
        Log.d(TAG, "Concatenating chunks");
        sendRequest(new Request.Builder().url(buildUrl(strLocaleSafe)).header("Authorization", StringFormatUtil.formatStrLocaleSafe("OAuth %s", str)).header("offset", "0").header("X-Entity-Length", String.valueOf(3)).header("X-Entity-Name", Paths.get(destinationFilename, new String[0]).getFileName().toString()).header("X-Entity-Type", "").header("X-FUSB-Client-Type", "vrs_rewind_bug_reporter_uploader").header("concat_chunks", String.valueOf(j)).post(RequestBody.create(MediaType.parse("application/octet-stream"), FAKE_CONCAT_CHUNKS_CONTENT)).build());
    }

    private void sendRequest(Request request) throws VrsRewindUploadingException {
        int i = 0;
        while (i < MAX_ATTEMPT_COUNT) {
            try {
                trySendRequest(request);
                return;
            } catch (VrsRewindUploadingException e) {
                i++;
                if (i == MAX_ATTEMPT_COUNT) {
                    throw e;
                }
                Log.w(TAG, StringFormatUtil.formatStrLocaleSafe("Sending request attempt %d/%d failed, retrying", Integer.valueOf(i), Long.valueOf(MAX_ATTEMPT_COUNT)), e);
            }
        }
    }

    private void trySendRequest(Request request) throws VrsRewindUploadingException {
        try {
            Response responseExecute = this.mClient.newCall(request).execute();
            try {
                if (!responseExecute.isSuccessful()) {
                    throw new VrsRewindUploadingException(StringFormatUtil.formatStrLocaleSafe("Failed to execute request: %s (%s)", responseExecute.toString(), responseExecute.body().string()));
                }
                responseExecute.close();
            } catch (Throwable th) {
                if (responseExecute != null) {
                    try {
                        responseExecute.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException e) {
            throw new VrsRewindUploadingException(StringFormatUtil.formatStrLocaleSafe("Failed to communicate with VRS Rewind backend: %s", e.toString()));
        }
    }

    private static String buildUrl(String str) {
        return StringFormatUtil.formatStrLocaleSafe("%s/0/0/%s", UPLOAD_SERVICE_BACKEND_URL, str);
    }
}
