package com.facebook.videolite.networking.okhttp;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import okhttp3.MediaType;
import okhttp3.RequestBody;
import okio.BufferedSink;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OkHttp3RequestBody extends RequestBody {
    private static final Class<?> TAG = OkHttp3RequestBody.class;
    private final HttpRequestExecutor.RequestBody mRequestBody;
    private final HttpRequestExecutor.HttpRequestResponseHandler mResponseHandler;

    @Nullable
    public static OkHttp3RequestBody build(@Nullable HttpRequestExecutor.RequestBody requestBody, HttpRequestExecutor.HttpRequestResponseHandler httpRequestResponseHandler) {
        if (requestBody == null) {
            return null;
        }
        return new OkHttp3RequestBody(requestBody, httpRequestResponseHandler);
    }

    private OkHttp3RequestBody(HttpRequestExecutor.RequestBody requestBody, HttpRequestExecutor.HttpRequestResponseHandler httpRequestResponseHandler) {
        this.mRequestBody = requestBody;
        this.mResponseHandler = httpRequestResponseHandler;
    }

    @Override // okhttp3.RequestBody
    public MediaType contentType() {
        return MediaType.parse(this.mRequestBody.mContent.mMimeType);
    }

    @Override // okhttp3.RequestBody
    public long contentLength() {
        return this.mRequestBody.mContent.mContentLength - this.mRequestBody.mOffset;
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) throws IOException {
        InputStream inputStream;
        File file = this.mRequestBody.mContent.mFile;
        long j = this.mRequestBody.mOffset;
        InputStream inputStream2 = null;
        try {
            if (file != null) {
                if (j == file.length()) {
                    BLog.i(TAG, "Offset %,d equals file size, nothing to write", Long.valueOf(j));
                    return;
                }
                inputStream = new FileInputStream(file);
            } else if (this.mRequestBody.mContent.mStream == null) {
                return;
            } else {
                inputStream = this.mRequestBody.mContent.mStream;
            }
            if (inputStream != null) {
                if (inputStream.skip(j) != j) {
                    throw new IOException(StringFormatUtil.formatStrLocaleSafe("Failed to skip %d bytes", Long.valueOf(j)));
                }
                byte[] bArr = new byte[4096];
                for (int read = inputStream.read(bArr); read != -1; read = inputStream.read(bArr)) {
                    bufferedSink.write(bArr, 0, read);
                    this.mResponseHandler.onProgress(read);
                }
            }
            if (inputStream != null) {
                inputStream.close();
            }
        } catch (Throwable th) {
            if (0 != 0) {
                inputStream2.close();
            }
            throw th;
        }
    }
}
