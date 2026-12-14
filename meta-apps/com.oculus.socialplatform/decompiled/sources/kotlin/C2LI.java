package kotlin;

import com.facebook.msys.mci.DataTaskListener;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NetworkUtils;
import com.facebook.msys.mci.UrlRequest;
import com.facebook.msys.mci.UrlResponse;
import java.io.ByteArrayOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

/* renamed from: X.2LI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2LI {
    public int A00;
    public final File A02;
    public final String A03;
    public final Map<String, C2LM> A04 = Collections.synchronizedMap(AnonymousClass001.A0p());
    public final ExecutorService A05 = Executors.newFixedThreadPool(6, new ThreadFactory() { // from class: X.1y5
        public AtomicInteger A00 = new AtomicInteger();

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, C03K.A03("Default network thread ", this.A00.getAndIncrement()));
        }
    });
    public final DataTaskListener A01 = new C2LK(this);

    public C2LI(String str, File file) {
        this.A03 = str;
        this.A02 = file;
    }

    public static UrlResponse A00(final NetworkSession networkSession, UrlRequest urlRequest, final C2LI c2li, FileInputStream fileInputStream, OutputStream outputStream, final String str, @Nullable boolean z, boolean z2) throws IOException {
        final int read;
        final byte[] httpBody = urlRequest.getHttpBody();
        HttpURLConnection A01 = A01(urlRequest, c2li, fileInputStream, httpBody);
        try {
            if (A01.getDoOutput()) {
                try {
                    DataOutputStream dataOutputStream = new DataOutputStream(A01.getOutputStream());
                    final int i = 0;
                    try {
                        if (fileInputStream != null) {
                            final int available = fileInputStream.available();
                            int min = Math.min(10240, available);
                            byte[] bArr = new byte[min];
                            do {
                                read = fileInputStream.read(bArr, 0, min);
                                dataOutputStream.write(bArr, 0, read);
                                int available2 = fileInputStream.available();
                                min = Math.min(10240, available2);
                                final int i2 = available - available2;
                                if (z) {
                                    Execution.executeAsync(new C1l3() { // from class: X.2LT
                                        public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$5";

                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            networkSession.updateDataTaskUploadProgress(str, read, i2, available);
                                        }

                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                        {
                                            super("updateDataTaskUploadProgressCallback");
                                        }
                                    }, 3);
                                }
                            } while (read > 0);
                        } else {
                            int length = httpBody.length;
                            while (i < length) {
                                final int min2 = Math.min(10240, length);
                                dataOutputStream.write(httpBody, i, min2);
                                length -= min2;
                                i += min2;
                                if (z) {
                                    Execution.executeAsync(new C1l3() { // from class: X.2LS
                                        public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$6";

                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            networkSession.updateDataTaskUploadProgress(str, min2, i, httpBody.length);
                                        }

                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                        {
                                            super("updateDataTaskUploadProgressCallback");
                                        }
                                    }, 3);
                                }
                            }
                        }
                        dataOutputStream.close();
                    } catch (Throwable th) {
                        try {
                            dataOutputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IllegalArgumentException | IndexOutOfBoundsException e) {
                    throw new IOException("Failed to setup connection", e);
                }
            }
            A02(networkSession, c2li, outputStream, str, A01, z2);
            UrlResponse urlResponse = new UrlResponse(urlRequest, A01.getResponseCode(), NetworkUtils.flattenHeaders(A01.getHeaderFields()));
            A01.getResponseCode();
            return urlResponse;
        } finally {
            A01.disconnect();
        }
    }

    public static HttpURLConnection A01(UrlRequest urlRequest, @Nullable C2LI c2li, @Nullable FileInputStream fileInputStream, byte[] bArr) throws IOException {
        HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(urlRequest.getUrl()).openConnection();
        Map<String, String> httpHeaders = urlRequest.getHttpHeaders();
        httpURLConnection.setDoInput(true);
        httpURLConnection.setRequestMethod(urlRequest.getHttpMethod());
        httpURLConnection.setRequestProperty("User-Agent", c2li.A03);
        int i = c2li.A00;
        if (i > 0) {
            httpURLConnection.setConnectTimeout(i);
            httpURLConnection.setReadTimeout(c2li.A00);
        }
        if (bArr != null || fileInputStream != null) {
            httpURLConnection.setDoOutput(true);
            httpURLConnection.setFixedLengthStreamingMode(fileInputStream != null ? fileInputStream.available() : bArr.length);
        }
        Iterator A0t = AnonymousClass001.A0t(httpHeaders);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            httpURLConnection.setRequestProperty(AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w));
        }
        return httpURLConnection;
    }

    public static void A02(final NetworkSession networkSession, final C2LI c2li, OutputStream outputStream, final String str, HttpURLConnection httpURLConnection, boolean z) throws IOException {
        try {
            try {
                InputStream inputStream = httpURLConnection.getInputStream();
                try {
                    final int contentLength = httpURLConnection.getContentLength();
                    byte[] bArr = new byte[10240];
                    final int i = 0;
                    while (true) {
                        final int read = inputStream.read(bArr);
                        if (read == -1) {
                            inputStream.close();
                            return;
                        }
                        outputStream.write(bArr, 0, read);
                        i += read;
                        if (z) {
                            Execution.executeAsync(new C1l3() { // from class: X.2LU
                                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$4";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    networkSession.updateDataTaskDownloadProgress(str, read, i, contentLength);
                                }

                                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                {
                                    super("updateDataTaskDownloadProgressCallback");
                                }
                            }, 3);
                        }
                    }
                } catch (Throwable th) {
                    if (inputStream != null) {
                        try {
                            inputStream.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            } catch (IllegalArgumentException | IndexOutOfBoundsException e) {
                throw new IOException("Malformed Http Response", e);
            }
        } catch (IOException unused2) {
            int responseCode = httpURLConnection.getResponseCode();
            if (responseCode < 400 || responseCode > 500) {
                return;
            }
            InputStream errorStream = httpURLConnection.getErrorStream();
            String format = String.format(null, "[HTTP status=%d] Error Content = ", AnonymousClass001.A1a(responseCode));
            if (errorStream != null) {
                try {
                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                    byte[] bArr2 = new byte[1024];
                    int i2 = 0;
                    do {
                        int read2 = errorStream.read(bArr2);
                        if (read2 == -1) {
                            break;
                        }
                        i2 += read2;
                        byteArrayOutputStream.write(bArr2, 0, read2);
                    } while (i2 < 16384);
                    format = C03K.A05(format, byteArrayOutputStream.toString());
                } catch (IOException unused3) {
                } catch (Throwable th2) {
                    errorStream.close();
                    throw th2;
                }
            }
            errorStream.close();
            throw AnonymousClass001.A0J(format);
        }
    }
}
