package oculus.internal.yadi;

import android.net.Network;
import android.os.Build;
import android.os.Bundle;
import android.os.ParcelFileDescriptor;
import android.security.net.config.ApplicationConfig;
import android.system.OsConstants;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.os.yadi.RemoteResource;
import com.oculus.os.yadi.YadiStatus;
import java.io.File;
import java.io.FileDescriptor;
import java.io.IOException;
import java.io.InputStream;
import java.io.InterruptedIOException;
import java.net.HttpURLConnection;
import java.net.ProtocolException;
import java.net.URL;
import java.security.GeneralSecurityException;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import oculus.internal.yadi.IDownloadProtocol;

/* loaded from: classes.dex */
class HttpDownloadProtocol implements IDownloadProtocol {
    private static final Pattern CONTENT_RANGE_PATTERN = Pattern.compile("(\\w+) ((?:(\\d+)-(\\d+))|\\*)/(\\d+|\\*)");
    private static final String USER_AGENT;

    @FunctionalInterface
    interface IOFunction<T, R> {
        R apply(T t) throws IOException;
    }

    HttpDownloadProtocol() {
    }

    static {
        StringBuilder sb = new StringBuilder();
        sb.append("YADI");
        if (!TextUtils.isEmpty(Build.VERSION.RELEASE)) {
            sb.append("/");
            sb.append(Build.VERSION.RELEASE);
        }
        sb.append(" (Linux; U; Android");
        if (!TextUtils.isEmpty(Build.VERSION.RELEASE)) {
            sb.append(" ");
            sb.append(Build.VERSION.RELEASE);
        }
        if (!TextUtils.isEmpty(Build.MODEL)) {
            sb.append(";");
            sb.append(Build.MODEL);
        }
        if (!TextUtils.isEmpty(Build.ID)) {
            sb.append(" ");
            sb.append(Build.ID);
        }
        sb.append(")");
        USER_AGENT = sb.toString();
    }

    @Override // oculus.internal.yadi.IDownloadProtocol
    public void download(Network network, ApplicationConfig applicationConfig, RemoteResource remoteResource, File file, Bundle bundle, IDownloadProtocol.ProgressFunc progressFunc) throws IOException {
        ParcelFileDescriptor open = ParcelFileDescriptor.open(file, 939524096);
        try {
            httpGet(network, applicationConfig, remoteResource, open, bundle, progressFunc);
        } finally {
            open.close();
        }
    }

    private void httpGet(final Network network, final ApplicationConfig applicationConfig, final RemoteResource remoteResource, ParcelFileDescriptor parcelFileDescriptor, final Bundle bundle, IDownloadProtocol.ProgressFunc progressFunc) throws IOException {
        final FileDescriptor fileDescriptor = parcelFileDescriptor.getFileDescriptor();
        HttpURLConnection redirector = redirector(Utils.uriToUrl(remoteResource.downloadUri), new IOFunction() { // from class: oculus.internal.yadi.-$$Lambda$HttpDownloadProtocol$Xn7oJdXHN5G9IExAD2XNg6bMhX0
            @Override // oculus.internal.yadi.HttpDownloadProtocol.IOFunction
            public final Object apply(Object obj) {
                return HttpDownloadProtocol.lambda$httpGet$0(network, applicationConfig, remoteResource, fileDescriptor, bundle, (URL) obj);
            }
        });
        try {
            handleGetResponse(redirector, parcelFileDescriptor, fileDescriptor, progressFunc);
        } finally {
            redirector.disconnect();
        }
    }

    static /* synthetic */ HttpURLConnection lambda$httpGet$0(Network network, ApplicationConfig applicationConfig, RemoteResource remoteResource, FileDescriptor fileDescriptor, Bundle bundle, URL url) throws IOException {
        HttpURLConnection httpURLConnection;
        try {
            httpURLConnection = Utils.createConnection(network, applicationConfig, url);
            configure(httpURLConnection, remoteResource);
        } catch (GeneralSecurityException e) {
            e = e;
            httpURLConnection = null;
        }
        try {
            httpURLConnection.setRequestMethod("GET");
        } catch (GeneralSecurityException e2) {
            e = e2;
            Log.e("YadiDownload-HTTP", "Unable to load SSLContext", e);
            configureResume(httpURLConnection, Os.fstat(fileDescriptor).st_size, bundle);
            return httpURLConnection;
        }
        configureResume(httpURLConnection, Os.fstat(fileDescriptor).st_size, bundle);
        return httpURLConnection;
    }

    private static void handleGetResponse(HttpURLConnection httpURLConnection, ParcelFileDescriptor parcelFileDescriptor, FileDescriptor fileDescriptor, IDownloadProtocol.ProgressFunc progressFunc) throws IOException {
        long headerFieldLong;
        long j;
        ParcelFileDescriptor.AutoCloseOutputStream autoCloseOutputStream;
        Throwable th;
        InputStream inputStream;
        Throwable th2;
        ParcelFileDescriptor.AutoCloseOutputStream autoCloseOutputStream2;
        Throwable th3;
        byte[] bArr;
        int responseCode = httpURLConnection.getResponseCode();
        if (responseCode >= 500) {
            throw DownloadException.Server("" + responseCode);
        }
        if (responseCode >= 400) {
            throw DownloadException.Client("" + responseCode);
        }
        if (!isFiniteResult(httpURLConnection)) {
            throw DownloadException.Server("Infinite result");
        }
        long j2 = 0;
        if (responseCode == 206) {
            Matcher matchContentRange = matchContentRange(httpURLConnection);
            long rangeStart = rangeStart(matchContentRange);
            long rangeEnd = rangeEnd(matchContentRange);
            long entitySize = entitySize(matchContentRange);
            if (rangeStart > rangeEnd || (entitySize != -1 && rangeEnd >= entitySize)) {
                throw DownloadException.Server("Invalid Content-Range");
            }
            headerFieldLong = entitySize;
            j = rangeStart;
        } else if (responseCode == 200) {
            headerFieldLong = httpURLConnection.getHeaderFieldLong("Content-Length", -1L);
            j = 0;
        } else {
            throw DownloadException.Server("Unexpected response: " + responseCode);
        }
        if (Os.lseek(fileDescriptor, j, OsConstants.SEEK_SET) != j) {
            throw new IOException("Failed to seek to correct byte offset");
        }
        sendUpdate(progressFunc, httpURLConnection, j, 0L, headerFieldLong);
        try {
            ParcelFileDescriptor.AutoCloseOutputStream autoCloseOutputStream3 = new ParcelFileDescriptor.AutoCloseOutputStream(parcelFileDescriptor);
            try {
                InputStream inputStream2 = httpURLConnection.getInputStream();
                try {
                    byte[] bArr2 = new byte[16384];
                    int read = inputStream2.read(bArr2);
                    while (read != -1) {
                        try {
                            autoCloseOutputStream3.write(bArr2, 0, read);
                            j2 += read;
                            bArr = bArr2;
                            autoCloseOutputStream2 = autoCloseOutputStream3;
                            inputStream = inputStream2;
                        } catch (Throwable th4) {
                            inputStream = inputStream2;
                            th2 = th4;
                            autoCloseOutputStream = autoCloseOutputStream3;
                            try {
                                throw th2;
                            } catch (Throwable th5) {
                                if (inputStream == null) {
                                    throw th5;
                                }
                                try {
                                    $closeResource(th2, inputStream);
                                    throw th5;
                                } catch (Throwable th6) {
                                    th = th6;
                                    th = th;
                                    try {
                                        throw th;
                                    } catch (Throwable th7) {
                                        $closeResource(th, autoCloseOutputStream);
                                        throw th7;
                                    }
                                }
                            }
                        }
                        try {
                            sendUpdate(progressFunc, httpURLConnection, j, j2, headerFieldLong);
                            read = inputStream.read(bArr);
                            autoCloseOutputStream3 = autoCloseOutputStream2;
                            bArr2 = bArr;
                            inputStream2 = inputStream;
                        } catch (Throwable th8) {
                            th = th8;
                            autoCloseOutputStream = autoCloseOutputStream2;
                            th2 = th;
                            throw th2;
                        }
                    }
                    autoCloseOutputStream2 = autoCloseOutputStream3;
                    inputStream = inputStream2;
                    fileDescriptor.sync();
                    Os.ftruncate(fileDescriptor, j + j2);
                    if (inputStream != null) {
                        th3 = null;
                        try {
                            $closeResource(null, inputStream);
                        } catch (Throwable th9) {
                            th = th9;
                            autoCloseOutputStream = autoCloseOutputStream2;
                            th = th;
                            throw th;
                        }
                    } else {
                        th3 = null;
                    }
                    $closeResource(th3, autoCloseOutputStream2);
                } catch (Throwable th10) {
                    th = th10;
                    autoCloseOutputStream = autoCloseOutputStream3;
                    inputStream = inputStream2;
                }
            } catch (Throwable th11) {
                th = th11;
                autoCloseOutputStream = autoCloseOutputStream3;
            }
        } catch (InterruptedIOException | ProtocolException unused) {
            throwReschedule(httpURLConnection);
            throw null;
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    private static void throwReschedule(HttpURLConnection httpURLConnection) throws DownloadException {
        if ("bytes".equalsIgnoreCase(getHeaderField(httpURLConnection, "Accept-Ranges"))) {
            Bundle bundle = new Bundle();
            String headerField = getHeaderField(httpURLConnection, "ETag");
            String headerField2 = getHeaderField(httpURLConnection, "Last-Modified");
            if (!headerField.isEmpty()) {
                bundle.putString("ETag", headerField);
            }
            if (!headerField2.isEmpty()) {
                bundle.putString("Last-Modified", headerField2);
            }
            throw DownloadException.ResumableReschedule(bundle);
        }
        throw DownloadException.Reschedule();
    }

    /* renamed from: oculus.internal.yadi.HttpDownloadProtocol$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$yadi$YadiStatus = new int[YadiStatus.values().length];

        static {
            try {
                $SwitchMap$com$oculus$os$yadi$YadiStatus[YadiStatus.Paused.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$os$yadi$YadiStatus[YadiStatus.Terminated.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private static void sendUpdate(IDownloadProtocol.ProgressFunc progressFunc, HttpURLConnection httpURLConnection, long j, long j2, long j3) throws DownloadException {
        int i = AnonymousClass1.$SwitchMap$com$oculus$os$yadi$YadiStatus[progressFunc.update(j + j2, j3).ordinal()];
        if (i == 1) {
            throwReschedule(httpURLConnection);
            throw null;
        }
        if (i == 2) {
            throw DownloadException.Client("Canceled");
        }
    }

    static Matcher matchContentRange(HttpURLConnection httpURLConnection) throws DownloadException {
        return matchContentRange(getHeaderField(httpURLConnection, "Content-Range"));
    }

    static Matcher matchContentRange(String str) throws DownloadException {
        Matcher matcher = CONTENT_RANGE_PATTERN.matcher(str);
        if (!matcher.matches()) {
            throw DownloadException.Server("Expected Content-Range");
        }
        if (!"bytes".equalsIgnoreCase(matcher.group(1))) {
            throw DownloadException.Client("Unsupported Content-Range");
        }
        if ("*".equals(matcher.group(2))) {
            throw DownloadException.Client("Unsatisfiable Content-Range");
        }
        return matcher;
    }

    static long rangeStart(Matcher matcher) throws DownloadException {
        try {
            return Long.parseLong(matcher.group(3));
        } catch (NumberFormatException unused) {
            throw DownloadException.Server("Invalid Content-Range");
        }
    }

    static long rangeEnd(Matcher matcher) throws DownloadException {
        try {
            return Long.parseLong(matcher.group(4));
        } catch (NumberFormatException unused) {
            throw DownloadException.Server("Invalid Content-Range");
        }
    }

    static long entitySize(Matcher matcher) throws DownloadException {
        String group = matcher.group(5);
        if ("*".equals(group)) {
            return -1L;
        }
        try {
            return Long.parseLong(group);
        } catch (NumberFormatException unused) {
            throw DownloadException.Server("Invalid Content-Range");
        }
    }

    static String getHeaderField(HttpURLConnection httpURLConnection, String str) {
        String headerField = httpURLConnection.getHeaderField(str);
        return headerField == null ? "" : headerField;
    }

    static boolean isFiniteResult(HttpURLConnection httpURLConnection) {
        return "close".equalsIgnoreCase(httpURLConnection.getHeaderField("Connection")) || "chunked".equalsIgnoreCase(httpURLConnection.getHeaderField("Transfer-Encoding")) || -1 != httpURLConnection.getHeaderFieldLong("Content-Length", -1L);
    }

    private static HttpURLConnection configureResume(HttpURLConnection httpURLConnection, long j, Bundle bundle) {
        String string = bundle.getString("ETag", "");
        String string2 = bundle.getString("Last-Modified", "");
        boolean z = !string.isEmpty();
        boolean z2 = !string2.isEmpty();
        if (j != 0 && httpURLConnection != null) {
            httpURLConnection.setRequestProperty("Range", String.format("bytes=%d-", Long.valueOf(j)));
            if (z) {
                httpURLConnection.setRequestProperty("If-Range", string);
            } else if (z2) {
                httpURLConnection.setRequestProperty("If-Range", string2);
            }
        }
        return httpURLConnection;
    }

    @Override // oculus.internal.yadi.IDownloadProtocol
    public long sizeOf(final Network network, final ApplicationConfig applicationConfig, final RemoteResource remoteResource) throws IOException {
        HttpURLConnection redirector = redirector(Utils.uriToUrl(remoteResource.downloadUri), new IOFunction() { // from class: oculus.internal.yadi.-$$Lambda$HttpDownloadProtocol$jUa2ld3lh-Z_vPGy6qhGZp8yLfk
            @Override // oculus.internal.yadi.HttpDownloadProtocol.IOFunction
            public final Object apply(Object obj) {
                return HttpDownloadProtocol.lambda$sizeOf$1(network, applicationConfig, remoteResource, (URL) obj);
            }
        });
        try {
            int responseCode = redirector.getResponseCode();
            int i = responseCode / 100;
            if (i == 2) {
                return redirector.getHeaderFieldLong("Content-Length", -1L);
            }
            if (i == 4) {
                throw DownloadException.Client(Integer.toString(responseCode));
            }
            throw DownloadException.Server(Integer.toString(responseCode));
        } finally {
            redirector.disconnect();
        }
    }

    static /* synthetic */ HttpURLConnection lambda$sizeOf$1(Network network, ApplicationConfig applicationConfig, RemoteResource remoteResource, URL url) throws IOException {
        HttpURLConnection httpURLConnection;
        try {
            httpURLConnection = Utils.createConnection(network, applicationConfig, url);
            configure(httpURLConnection, remoteResource);
        } catch (GeneralSecurityException e) {
            e = e;
            httpURLConnection = null;
        }
        try {
            httpURLConnection.setRequestMethod("HEAD");
        } catch (GeneralSecurityException e2) {
            e = e2;
            Log.e("YadiDownload-HTTP", "Unable to load SSLContext", e);
            return httpURLConnection;
        }
        return httpURLConnection;
    }

    private static HttpURLConnection configure(HttpURLConnection httpURLConnection, RemoteResource remoteResource) {
        httpURLConnection.setRequestProperty("User-Agent", USER_AGENT);
        httpURLConnection.setRequestProperty("Accept-Encoding", "identity");
        httpURLConnection.setRequestProperty("Connection", "close");
        httpURLConnection.setConnectTimeout(20000);
        httpURLConnection.setReadTimeout(20000);
        for (Map.Entry entry : remoteResource.headers.entrySet()) {
            httpURLConnection.setRequestProperty((String) entry.getKey(), (String) entry.getValue());
        }
        return httpURLConnection;
    }

    private static HttpURLConnection redirector(URL url, IOFunction<URL, HttpURLConnection> iOFunction) throws IOException {
        URL url2 = url;
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (i <= 5) {
                HttpURLConnection apply = iOFunction.apply(url2);
                if (apply == null) {
                    throw DownloadException.InternalError();
                }
                apply.setInstanceFollowRedirects(false);
                int responseCode = apply.getResponseCode();
                if (responseCode != 307) {
                    switch (responseCode) {
                        case 301:
                        case 302:
                        case 303:
                            break;
                        default:
                            return apply;
                    }
                }
                URL url3 = new URL(url2, getHeaderField(apply, "Location"));
                apply.disconnect();
                i = i2;
                url2 = url3;
            } else {
                throw DownloadException.Server("Too many redirects");
            }
        }
    }
}
