package com.oculus.appsafety;

import android.util.Base64;
import com.google.gson.Gson;
import com.google.gson.JsonParser;
import com.google.gson.annotations.SerializedName;
import com.oculus.appsafety.PackagePartUploader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.CompletionStage;
import java.util.concurrent.Future;
import java.util.function.BiFunction;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import oculus.internal.functional.CancellableProcess;
import oculus.internal.gson.HexString;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okio.BufferedSink;
import okio.Okio;
import okio.Source;

/* loaded from: classes.dex */
public class PackagePartUploader {
    private static final String BASE_URL = "https://rupload.facebook.com/oculus_package_parts";
    private final String authToken;
    private final HttpUrl baseUrl;
    private final OkHttpClient client;
    private final Gson gson;
    private final MessageDigest sha256;
    private final String telemetryDeviceIdentifier;

    private static class InterruptiblePartStream extends InputStream {
        private final Future cancellable;
        private final InputStream is;

        InterruptiblePartStream(InputStream inputStream, Future future) {
            this.is = inputStream;
            this.cancellable = future;
        }

        @Override // java.io.InputStream
        public int read() throws IOException {
            if (this.cancellable.isCancelled()) {
                Thread.currentThread().interrupt();
            }
            return this.is.read();
        }

        @Override // java.io.InputStream
        public int read(byte[] bArr, int i, int i2) throws IOException {
            if (this.cancellable.isCancelled()) {
                Thread.currentThread().interrupt();
            }
            return this.is.read(bArr, i, i2);
        }

        @Override // java.io.InputStream
        public int read(byte[] bArr) throws IOException {
            return read(bArr, 0, bArr.length);
        }

        @Override // java.io.InputStream
        public int available() throws IOException {
            return this.is.available();
        }

        @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.is.close();
        }

        @Override // java.io.InputStream
        public void mark(int i) {
            this.is.mark(i);
        }

        @Override // java.io.InputStream
        public boolean markSupported() {
            return this.is.markSupported();
        }

        @Override // java.io.InputStream
        public void reset() throws IOException {
            this.is.reset();
        }

        @Override // java.io.InputStream
        public long skip(long j) throws IOException {
            return this.is.skip(j);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class UploadServiceSessionResponse {
        boolean duplicate;
        long offset;

        private UploadServiceSessionResponse() {
        }
    }

    public static class UploadServiceResponse {

        @SerializedName("server_id")
        final String serverId;

        UploadServiceResponse(String str) {
            this.serverId = str;
        }
    }

    PackagePartUploader(OkHttpClient okHttpClient, String str, MessageDigest messageDigest, Gson gson, String str2) {
        this(okHttpClient, str, messageDigest, gson, str2, HttpUrl.parse(BASE_URL));
    }

    PackagePartUploader(OkHttpClient okHttpClient, String str, MessageDigest messageDigest, Gson gson, String str2, HttpUrl httpUrl) {
        this.client = okHttpClient;
        this.authToken = str;
        this.sha256 = messageDigest;
        this.gson = gson;
        this.telemetryDeviceIdentifier = str2;
        this.baseUrl = httpUrl;
    }

    public CompletableFuture<UploadServiceResponse> upload(final PackagePart packagePart) {
        final CancellableProcess cancellableProcess = new CancellableProcess();
        CompletableFuture supplyAsync = CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartUploader$RYEpe22VZUUOqunb7NSMJP0Ey6w
            @Override // java.util.function.Supplier
            public final Object get() {
                return PackagePartUploader.this.lambda$upload$0$PackagePartUploader(packagePart, cancellableProcess);
            }
        });
        cancellableProcess.setUpstream(supplyAsync);
        supplyAsync.thenCombine((CompletionStage) supplyAsync.thenCompose(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartUploader$eZyAHKf_DrYhSSpCfKjT-pyk0II
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackagePartUploader.this.lambda$upload$1$PackagePartUploader(packagePart, (byte[]) obj);
            }
        }), new BiFunction() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartUploader$wTbrSnNcuDYgvzl2Ukmf4mgW29w
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return PackagePartUploader.this.lambda$upload$2$PackagePartUploader(packagePart, cancellableProcess, (byte[]) obj, (PackagePartUploader.UploadServiceSessionResponse) obj2);
            }
        }).thenCompose((Function) new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartUploader$UpNz9l0iS6xAwe3vyKU6-BpriDI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (CompletableFuture) obj;
            }
        }).thenAccept(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartUploader$2P2rGtKHoatGR2UeGo3BXh_TYJ4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                cancellableProcess.complete((PackagePartUploader.UploadServiceResponse) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartUploader$GUonhpf0R36jLqMmqGhQVo-cokY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackagePartUploader.lambda$upload$5(cancellableProcess, (Throwable) obj);
            }
        });
        return cancellableProcess;
    }

    public /* synthetic */ byte[] lambda$upload$0$PackagePartUploader(PackagePart packagePart, CancellableProcess cancellableProcess) {
        try {
            return getDigest(packagePart, cancellableProcess);
        } catch (Exception e) {
            throw new CompletionException(e);
        }
    }

    public /* synthetic */ CompletionStage lambda$upload$1$PackagePartUploader(PackagePart packagePart, byte[] bArr) {
        String encode = HexString.encode(bArr);
        String str = "sha256 " + Base64.encodeToString(bArr, 2);
        Request.Builder builder = new Request.Builder();
        HttpUrl.Builder newBuilder = this.baseUrl.newBuilder();
        newBuilder.addPathSegment(encode);
        builder.url(newBuilder.build());
        builder.get();
        builder.header("Authorization", "OAuth " + this.authToken);
        builder.header("X-Entity-Name", packagePart.getPackageIdentifier() + "/" + packagePart.getName());
        builder.header("X-Entity-Type", packagePart.getMimeType());
        builder.header("X-Entity-Digest", str);
        builder.header("X-Entity-Length", String.format("%d", Long.valueOf(packagePart.getLength())));
        builder.header("X-Oculus-Part-Digest", str);
        String str2 = this.telemetryDeviceIdentifier;
        if (str2 != null) {
            builder.header("X-Telemetry-Device-Identifier", str2);
        }
        Request build = builder.build();
        final CompletableFuture completableFuture = new CompletableFuture();
        this.client.newCall(build).enqueue(new Callback() { // from class: com.oculus.appsafety.PackagePartUploader.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                completableFuture.completeExceptionally(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                InputStreamReader inputStreamReader = new InputStreamReader(response.body().byteStream(), StandardCharsets.UTF_8);
                if (response.isSuccessful()) {
                    completableFuture.complete((UploadServiceSessionResponse) PackagePartUploader.this.gson.fromJson((Reader) inputStreamReader, UploadServiceSessionResponse.class));
                    return;
                }
                completableFuture.completeExceptionally(new RuntimeException("Failed to upload part: " + PackagePartUploader.this.parseErrorMessage(inputStreamReader)));
            }
        });
        return completableFuture;
    }

    public /* synthetic */ CompletableFuture lambda$upload$2$PackagePartUploader(final PackagePart packagePart, final CancellableProcess cancellableProcess, byte[] bArr, final UploadServiceSessionResponse uploadServiceSessionResponse) {
        String encode = HexString.encode(bArr);
        String str = "sha256 " + Base64.encodeToString(bArr, 2);
        Request.Builder builder = new Request.Builder();
        HttpUrl.Builder newBuilder = this.baseUrl.newBuilder();
        newBuilder.addPathSegment(encode);
        builder.url(newBuilder.build());
        builder.header("Authorization", "OAuth " + this.authToken);
        builder.header("X-Entity-Name", packagePart.getPackageIdentifier() + "/" + packagePart.getName());
        builder.header("X-Entity-Type", packagePart.getMimeType());
        builder.header("X-Entity-Length", String.format("%d", Long.valueOf(packagePart.getLength())));
        builder.header("X-Oculus-Part-Digest", str);
        builder.header("X-Telemetry-Device-Identifier", this.telemetryDeviceIdentifier);
        if (uploadServiceSessionResponse.duplicate) {
            RequestBody create = RequestBody.create(MediaType.parse("application/octet-stream"), new byte[0]);
            builder.header("Offset", String.format("%d", Long.valueOf(packagePart.getLength())));
            builder.header("X-Entity-Digest", str);
            builder.post(create);
        } else {
            RequestBody requestBody = new RequestBody() { // from class: com.oculus.appsafety.PackagePartUploader.2
                @Override // okhttp3.RequestBody
                public MediaType contentType() {
                    return MediaType.parse(packagePart.getMimeType());
                }

                @Override // okhttp3.RequestBody
                public long contentLength() {
                    return packagePart.getLength() - uploadServiceSessionResponse.offset;
                }

                @Override // okhttp3.RequestBody
                public void writeTo(BufferedSink bufferedSink) throws IOException {
                    InputStream stream = packagePart.getStream();
                    stream.skip(uploadServiceSessionResponse.offset);
                    Source source = Okio.source(new InterruptiblePartStream(stream, cancellableProcess));
                    try {
                        bufferedSink.writeAll(source);
                        source.close();
                        if (source != null) {
                            source.close();
                        }
                    } catch (Throwable th) {
                        try {
                            throw th;
                        } catch (Throwable th2) {
                            if (source != null) {
                                try {
                                    source.close();
                                } catch (Throwable th3) {
                                    th.addSuppressed(th3);
                                }
                            }
                            throw th2;
                        }
                    }
                }
            };
            builder.header("Offset", String.format("%d", Long.valueOf(uploadServiceSessionResponse.offset)));
            builder.post(requestBody);
        }
        Request build = builder.build();
        final CompletableFuture completableFuture = new CompletableFuture();
        this.client.newCall(build).enqueue(new Callback() { // from class: com.oculus.appsafety.PackagePartUploader.3
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                completableFuture.completeExceptionally(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                InputStreamReader inputStreamReader = new InputStreamReader(response.body().byteStream(), StandardCharsets.UTF_8);
                if (response.isSuccessful()) {
                    completableFuture.complete((UploadServiceResponse) PackagePartUploader.this.gson.fromJson((Reader) inputStreamReader, UploadServiceResponse.class));
                    return;
                }
                completableFuture.completeExceptionally(new RuntimeException("Failed to upload part: " + PackagePartUploader.this.parseErrorMessage(inputStreamReader)));
            }
        });
        return completableFuture;
    }

    static /* synthetic */ Void lambda$upload$5(CancellableProcess cancellableProcess, Throwable th) {
        cancellableProcess.completeExceptionally(th);
        return null;
    }

    private byte[] getDigest(PackagePart packagePart, Future future) throws IOException, CloneNotSupportedException {
        byte[] sha256 = packagePart.getSHA256();
        if (sha256 != null) {
            return sha256;
        }
        MessageDigest messageDigest = (MessageDigest) this.sha256.clone();
        byte[] bArr = new byte[1024];
        InputStream stream = packagePart.getStream();
        do {
            int read = stream.read(bArr);
            if (read < 0) {
                break;
            }
            messageDigest.update(bArr, 0, read);
        } while (!future.isCancelled());
        if (future.isCancelled()) {
            return null;
        }
        return messageDigest.digest();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String parseErrorMessage(Reader reader) {
        try {
            return new JsonParser().parse(reader).getAsJsonObject().getAsJsonObject("debug_info").getAsJsonPrimitive("message").getAsString();
        } catch (Exception unused) {
            return null;
        }
    }
}
