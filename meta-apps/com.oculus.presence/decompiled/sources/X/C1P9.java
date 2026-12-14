package X;

import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.msys.mci.DataTaskListener;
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

/* renamed from: X.1P9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1P9 implements C0Rl {
    public int A00;
    public final File A02;
    public final String A03;
    public final Map A04 = Collections.synchronizedMap(AnonymousClass001.A11());
    public final ExecutorService A05 = Executors.newFixedThreadPool(6, new ThreadFactory() { // from class: X.1CK
        public AtomicInteger A00 = new AtomicInteger();

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            return new Thread(runnable, C00170Hu.A05("Default network thread ", this.A00.getAndIncrement()));
        }
    });
    public final DataTaskListener A01 = new C1PD(this);

    public C1P9(String str, File file) {
        this.A03 = str;
        this.A02 = file;
    }

    public static UrlResponse A00(final NetworkSession networkSession, UrlRequest urlRequest, final C1P9 c1p9, FileInputStream fileInputStream, OutputStream outputStream, final String str, boolean z, boolean z2) {
        final int read;
        final byte[] httpBody = urlRequest.getHttpBody();
        HttpURLConnection A01 = A01(urlRequest, c1p9, fileInputStream, httpBody);
        try {
            if (A01.getDoOutput()) {
                try {
                    DataOutputStream dataOutputStream = new DataOutputStream(A01.getOutputStream());
                    final int i = 0;
                    try {
                        if (fileInputStream != null) {
                            final int available = fileInputStream.available();
                            int min = Math.min(LacrimaConfig.MIN_DISK_SPACE_BYTES, available);
                            byte[] bArr = new byte[min];
                            do {
                                read = fileInputStream.read(bArr, 0, min);
                                dataOutputStream.write(bArr, 0, read);
                                int available2 = fileInputStream.available();
                                min = Math.min(LacrimaConfig.MIN_DISK_SPACE_BYTES, available2);
                                final int i2 = available - available2;
                                if (z) {
                                    networkSession.executeInNetworkContext(new C0SO() { // from class: X.1PB
                                        public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$5";

                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                        {
                                            super("updateDataTaskUploadProgressCallback");
                                        }

                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            networkSession.updateDataTaskUploadProgress(str, read, i2, available);
                                        }
                                    });
                                }
                            } while (read > 0);
                        } else {
                            int length = httpBody.length;
                            int i3 = length;
                            while (i < length) {
                                final int min2 = Math.min(LacrimaConfig.MIN_DISK_SPACE_BYTES, i3);
                                dataOutputStream.write(httpBody, i, min2);
                                i3 -= min2;
                                i += min2;
                                if (z) {
                                    networkSession.executeInNetworkContext(new C0SO() { // from class: X.1PA
                                        public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$6";

                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                        {
                                            super("updateDataTaskUploadProgressCallback");
                                        }

                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            networkSession.updateDataTaskUploadProgress(str, min2, i, httpBody.length);
                                        }
                                    });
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
            A02(networkSession, c1p9, outputStream, str, A01, z2);
            UrlResponse urlResponse = new UrlResponse(urlRequest, A01.getResponseCode(), NetworkUtils.flattenHeaders(A01.getHeaderFields()));
            A01.getResponseCode();
            return urlResponse;
        } finally {
            A01.disconnect();
        }
    }

    @Override // X.C0Rl
    public final DataTaskListener A2H() {
        return this.A01;
    }

    public static HttpURLConnection A01(UrlRequest urlRequest, C1P9 c1p9, FileInputStream fileInputStream, byte[] bArr) {
        int length;
        HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(urlRequest.getUrl()).openConnection();
        Map httpHeaders = urlRequest.getHttpHeaders();
        httpURLConnection.setDoInput(true);
        httpURLConnection.setRequestMethod(urlRequest.getHttpMethod());
        httpURLConnection.setRequestProperty("User-Agent", c1p9.A03);
        int i = c1p9.A00;
        if (i > 0) {
            httpURLConnection.setConnectTimeout(i);
            httpURLConnection.setReadTimeout(c1p9.A00);
        }
        if (bArr != null || fileInputStream != null) {
            httpURLConnection.setDoOutput(true);
            if (fileInputStream != null) {
                length = fileInputStream.available();
            } else {
                if (bArr == null) {
                    throw null;
                }
                length = bArr.length;
            }
            httpURLConnection.setFixedLengthStreamingMode(length);
        }
        Iterator A12 = AnonymousClass000.A12(httpHeaders);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            httpURLConnection.setRequestProperty(AnonymousClass003.A0T(A17), (String) A17.getValue());
        }
        return httpURLConnection;
    }

    public static void A02(final NetworkSession networkSession, final C1P9 c1p9, OutputStream outputStream, final String str, HttpURLConnection httpURLConnection, boolean z) {
        try {
            try {
                InputStream inputStream = httpURLConnection.getInputStream();
                try {
                    final int contentLength = httpURLConnection.getContentLength();
                    byte[] bArr = new byte[LacrimaConfig.MIN_DISK_SPACE_BYTES];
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
                            networkSession.executeInNetworkContext(new C0SO() { // from class: X.1PC
                                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$4";

                                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                {
                                    super("updateDataTaskDownloadProgressCallback");
                                }

                                @Override // java.lang.Runnable
                                public final void run() {
                                    networkSession.updateDataTaskDownloadProgress(str, read, i, contentLength);
                                }
                            });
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
            String format = String.format(null, "[HTTP status=%d] Error Content = ", AnonymousClass001.A1b(responseCode));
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
                    format = C00170Hu.A08(format, byteArrayOutputStream.toString());
                } catch (IOException unused3) {
                } catch (Throwable th2) {
                    errorStream.close();
                    throw th2;
                }
            }
            errorStream.close();
            throw new IOException(format);
        }
    }

    @Override // X.C0Rl
    public final void A6D(int i) {
        this.A00 = i;
    }
}
