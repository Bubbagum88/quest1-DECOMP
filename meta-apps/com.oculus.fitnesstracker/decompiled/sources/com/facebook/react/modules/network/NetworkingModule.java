package com.facebook.react.modules.network;

import X.AbstractC01330Di;
import X.AbstractC11710tL;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C04320aR;
import X.C04630aw;
import X.C04790bO;
import X.C05040bp;
import X.C06650ft;
import X.C0GF;
import X.C0PS;
import X.C0QP;
import X.C0d0;
import X.InterfaceC04640ax;
import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.net.Uri;
import android.os.Bundle;
import android.util.Base64;
import android.webkit.CookieManager;
import android.webkit.ValueCallback;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.vrshell.panels.DataUri;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.URL;
import java.nio.channels.Channels;
import java.nio.channels.ReadableByteChannel;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.zip.GZIPOutputStream;
import okhttp3.Headers;
import okhttp3.JavaNetCookieJar;
import okhttp3.MediaType;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.RequestBody;
import okhttp3.internal.Util;
import okio.BufferedSink;
import okio.ByteString;
import okio.Okio;
import okio.Source;

@ReactModule(name = "Networking")
/* loaded from: classes.dex */
public final class NetworkingModule extends AbstractC11710tL {
    public boolean A00;
    public final Set A01;
    public final C0d0 A02;
    public final C05040bp A03;
    public final String A04;
    public final List A05;
    public final List A06;
    public final List A07;
    public final OkHttpClient A08;

    private Headers A05(ReadableArray readableArray, ReadableMap readableMap) {
        String str;
        if (readableArray != null) {
            Headers.Builder builder = new Headers.Builder();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableArray array = readableArray.getArray(i);
                if (array != null && array.size() == 2) {
                    String string = array.getString(0);
                    int length = string.length();
                    StringBuilder A0N = AnonymousClass001.A0N(length);
                    boolean z = false;
                    for (int i2 = 0; i2 < length; i2++) {
                        char charAt = string.charAt(i2);
                        if (charAt <= ' ' || charAt >= 127) {
                            z = true;
                        } else {
                            A0N.append(charAt);
                        }
                    }
                    if (z) {
                        string = A0N.toString();
                    }
                    String string2 = array.getString(1);
                    int length2 = string2.length();
                    StringBuilder A0N2 = AnonymousClass001.A0N(length2);
                    boolean z2 = false;
                    for (int i3 = 0; i3 < length2; i3++) {
                        char charAt2 = string2.charAt(i3);
                        if (charAt2 <= 31 ? charAt2 != '\t' : charAt2 >= 127) {
                            z2 = true;
                        } else {
                            A0N2.append(charAt2);
                        }
                    }
                    if (z2) {
                        string2 = A0N2.toString();
                    }
                    if (string != null && string2 != null) {
                        builder.add(string, string2);
                    }
                }
            }
            if (builder.get("user-agent") == null && (str = this.A04) != null) {
                builder.add("user-agent", str);
            }
            if (readableMap == null || !readableMap.hasKey(Constants.STRING_TYPE_JSON_VALUE)) {
                builder.removeAll("content-encoding");
            }
            return builder.build();
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:50:0x0163 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0G(com.facebook.react.bridge.ReadableArray r16, com.facebook.react.bridge.ReadableMap r17, java.lang.String r18, java.lang.String r19, final java.lang.String r20, final int r21, int r22, final boolean r23, boolean r24) {
        /*
            Method dump skipped, instructions count: 407
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.network.NetworkingModule.A0G(com.facebook.react.bridge.ReadableArray, com.facebook.react.bridge.ReadableMap, java.lang.String, java.lang.String, java.lang.String, int, int, boolean, boolean):void");
    }

    public static /* synthetic */ void A0J(NetworkingModule networkingModule, int i) {
        synchronized (networkingModule) {
            networkingModule.A01.remove(Integer.valueOf(i));
        }
    }

    @Override // X.AbstractC11710tL
    public final void abortRequest(double d) {
        int i = (int) d;
        new C0PS(AbstractC01330Di.A06(this), this, i).execute(new Void[0]);
        synchronized (this) {
            this.A01.remove(Integer.valueOf(i));
        }
    }

    @Override // X.AbstractC11710tL
    public final void addListener(String str) {
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "Networking";
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        this.A00 = true;
        synchronized (this) {
            Set set = this.A01;
            Iterator it = set.iterator();
            while (it.hasNext()) {
                new C0PS(AbstractC01330Di.A06(this), this, ((Integer) it.next()).intValue()).execute(new Void[0]);
            }
            set.clear();
        }
        this.A02.A74();
        this.A05.clear();
        this.A06.clear();
        this.A07.clear();
    }

    @Override // X.AbstractC11710tL
    public final void removeListeners(double d) {
    }

    public static WritableMap A00(Headers headers) {
        Bundle bundle = new Bundle();
        for (int i = 0; i < headers.size(); i++) {
            String name = headers.name(i);
            bundle.putString(name, bundle.containsKey(name) ? C000200j.A0H(bundle.getString(name), ", ", headers.value(i)) : headers.value(i));
        }
        return Arguments.fromBundle(bundle);
    }

    public static C04630aw A02(InterfaceC04640ax interfaceC04640ax, RequestBody requestBody) {
        return new C04630aw(interfaceC04640ax, requestBody);
    }

    private RequestBody A0C(final DeviceEventManagerModule.RCTDeviceEventEmitter rCTDeviceEventEmitter, RequestBody requestBody, final int i) {
        if (requestBody == null) {
            return null;
        }
        return A02(new InterfaceC04640ax() { // from class: X.0PT
            public long A00 = System.nanoTime();

            @Override // X.InterfaceC04640ax
            public final void A61(long j, long j2, boolean z) {
                long nanoTime = System.nanoTime();
                if (z || this.A00 + 100000000 < nanoTime) {
                    DeviceEventManagerModule.RCTDeviceEventEmitter rCTDeviceEventEmitter2 = rCTDeviceEventEmitter;
                    WritableNativeArray A09 = AnonymousClass001.A09(i);
                    A09.pushInt((int) j);
                    A09.pushInt((int) j2);
                    if (rCTDeviceEventEmitter2 != null) {
                        rCTDeviceEventEmitter2.emit("didSendNetworkData", A09);
                    }
                    this.A00 = nanoTime;
                }
            }
        }, requestBody);
    }

    public static RequestBody A0D(final InputStream inputStream, final MediaType mediaType) {
        return new RequestBody() { // from class: X.0ap
            @Override // okhttp3.RequestBody
            public final void writeTo(BufferedSink bufferedSink) {
                Source source = null;
                try {
                    source = Okio.source(inputStream);
                    bufferedSink.writeAll(source);
                } finally {
                    Util.closeQuietly(source);
                }
            }

            @Override // okhttp3.RequestBody
            public final long contentLength() {
                try {
                    return inputStream.available();
                } catch (IOException unused) {
                    return 0L;
                }
            }

            @Override // okhttp3.RequestBody
            public final MediaType contentType() {
                return mediaType;
            }
        };
    }

    public static RequestBody A0E(String str) {
        if (str.equals("POST") || str.equals("PUT") || str.equals("PATCH")) {
            return RequestBody.create((MediaType) null, ByteString.EMPTY);
        }
        return null;
    }

    public static RequestBody A0F(MediaType mediaType, String str) {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        try {
            GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(byteArrayOutputStream);
            gZIPOutputStream.write(str.getBytes());
            gZIPOutputStream.close();
            return RequestBody.create(mediaType, byteArrayOutputStream.toByteArray());
        } catch (IOException unused) {
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x009b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0033 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0H(com.facebook.react.modules.core.DeviceEventManagerModule.RCTDeviceEventEmitter r16, okhttp3.ResponseBody r17, int r18) {
        /*
            r3 = -1
            r0 = r17
            X.0ar r0 = (X.C04580ar) r0     // Catch: java.lang.ClassCastException -> Lf
            long r1 = r0.A05()     // Catch: java.lang.ClassCastException -> Lf
            long r3 = r0.contentLength()     // Catch: java.lang.ClassCastException -> L11
            goto L11
        Lf:
            r1 = -1
        L11:
            okhttp3.MediaType r0 = r17.contentType()
            if (r0 != 0) goto L26
            java.nio.charset.Charset r0 = X.C04940bf.A03
        L19:
            r15 = 0
            r6 = r15
            java.nio.charset.CharsetDecoder r9 = r0.newDecoder()
            java.io.InputStream r8 = r17.byteStream()
            r0 = 8192(0x2000, float:1.148E-41)
            goto L31
        L26:
            okhttp3.MediaType r5 = r17.contentType()
            java.nio.charset.Charset r0 = X.C04940bf.A03
            java.nio.charset.Charset r0 = r5.charset(r0)
            goto L19
        L31:
            byte[] r10 = new byte[r0]     // Catch: java.lang.Throwable -> La5
        L33:
            int r14 = r8.read(r10)     // Catch: java.lang.Throwable -> La5
            r0 = -1
            if (r14 == r0) goto La1
            r13 = r10
            r11 = 0
            if (r6 == 0) goto L4c
            int r5 = r6.length     // Catch: java.lang.Throwable -> La5
            int r0 = r5 + r14
            byte[] r13 = new byte[r0]     // Catch: java.lang.Throwable -> La5
            java.lang.System.arraycopy(r6, r11, r13, r11, r5)     // Catch: java.lang.Throwable -> La5
            int r0 = r6.length     // Catch: java.lang.Throwable -> La5
            java.lang.System.arraycopy(r10, r11, r13, r0, r14)     // Catch: java.lang.Throwable -> La5
            int r0 = r6.length     // Catch: java.lang.Throwable -> La5
            int r14 = r14 + r0
        L4c:
            java.nio.ByteBuffer r6 = java.nio.ByteBuffer.wrap(r13, r11, r14)     // Catch: java.lang.Throwable -> La5
            r12 = r15
            r7 = 0
            r5 = 0
        L53:
            java.nio.CharBuffer r12 = r9.decode(r6)     // Catch: java.nio.charset.CharacterCodingException -> L5b java.lang.Throwable -> La5
            r7 = 1
            if (r5 <= 0) goto L67
            goto L6b
        L5b:
            int r5 = r5 + 1
            int r0 = r14 - r5
            java.nio.ByteBuffer r6 = java.nio.ByteBuffer.wrap(r13, r11, r0)     // Catch: java.lang.Throwable -> La5
            r0 = 4
            if (r5 >= r0) goto L67
            goto L53
        L67:
            r6 = r15
            if (r7 != 0) goto L71
            goto L7f
        L6b:
            byte[] r6 = new byte[r5]     // Catch: java.lang.Throwable -> La5
            int r14 = r14 - r5
            java.lang.System.arraycopy(r13, r14, r6, r11, r5)     // Catch: java.lang.Throwable -> La5
        L71:
            char[] r5 = r12.array()     // Catch: java.lang.Throwable -> La5
            int r0 = r12.length()     // Catch: java.lang.Throwable -> La5
            java.lang.String r7 = new java.lang.String     // Catch: java.lang.Throwable -> La5
            r7.<init>(r5, r11, r0)     // Catch: java.lang.Throwable -> La5
            goto L88
        L7f:
            java.lang.String r5 = "ReactNative"
            java.lang.String r0 = "failed to decode string from byte array"
            X.C0GF.A06(r5, r0)     // Catch: java.lang.Throwable -> La5
            java.lang.String r7 = ""
        L88:
            com.facebook.react.bridge.WritableNativeArray r5 = X.AnonymousClass001.A09(r18)     // Catch: java.lang.Throwable -> La5
            r5.pushString(r7)     // Catch: java.lang.Throwable -> La5
            int r0 = (int) r1     // Catch: java.lang.Throwable -> La5
            r5.pushInt(r0)     // Catch: java.lang.Throwable -> La5
            int r0 = (int) r3     // Catch: java.lang.Throwable -> La5
            r5.pushInt(r0)     // Catch: java.lang.Throwable -> La5
            r7 = r16
            if (r16 == 0) goto L33
            java.lang.String r0 = "didReceiveNetworkIncrementalData"
            r7.emit(r0, r5)     // Catch: java.lang.Throwable -> La5
            goto L33
        La1:
            r8.close()
            return
        La5:
            r0 = move-exception
            r8.close()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.network.NetworkingModule.A0H(com.facebook.react.modules.core.DeviceEventManagerModule$RCTDeviceEventEmitter, okhttp3.ResponseBody, int):void");
    }

    @Override // X.AbstractC11710tL
    @ReactMethod
    public void clearCookies(final Callback callback) {
        final C05040bp c05040bp = this.A03;
        CookieManager cookieManager = c05040bp.A00;
        if (cookieManager == null) {
            try {
                cookieManager = CookieManager.getInstance();
                c05040bp.A00 = cookieManager;
            } catch (IllegalArgumentException | Exception unused) {
                return;
            }
        }
        if (cookieManager != null) {
            cookieManager.removeAllCookies(new ValueCallback() { // from class: X.0cu
                @Override // android.webkit.ValueCallback
                public final /* bridge */ /* synthetic */ void onReceiveValue(Object obj) {
                    AnonymousClass001.A0W(callback, obj);
                }
            });
        }
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void initialize() {
        this.A02.A7S(new JavaNetCookieJar(this.A03));
    }

    @Override // X.AbstractC11710tL
    public final void sendRequest(String str, String str2, double d, ReadableArray readableArray, ReadableMap readableMap, String str3, boolean z, double d2, boolean z2) {
        DeviceEventManagerModule.RCTDeviceEventEmitter A00;
        int i = (int) d;
        try {
            A0G(readableArray, readableMap, str, str2, str3, i, (int) d2, z, z2);
        } catch (Throwable th) {
            C0GF.A07("NetworkingModule", AnonymousClass000.A0P(str2, AnonymousClass000.A0g("Failed to send url request: ")), th);
            if (getReactApplicationContextIfActiveOrWarn() == null || (A00 = C06650ft.A00(AbstractC01330Di.A06(this))) == null) {
                return;
            }
            C04320aR.A00(A00, th.getMessage(), th, i);
        }
    }

    public NetworkingModule(C0QP c0qp, String str, OkHttpClient okHttpClient, List list) {
        super(c0qp);
        this.A05 = AnonymousClass000.A0i();
        this.A07 = AnonymousClass000.A0i();
        this.A06 = AnonymousClass000.A0i();
        if (list != null) {
            OkHttpClient.Builder newBuilder = okHttpClient.newBuilder();
            Iterator it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0I("create");
            }
            okHttpClient = newBuilder.build();
        }
        this.A08 = okHttpClient;
        this.A03 = new C05040bp(c0qp);
        this.A02 = (C0d0) okHttpClient.cookieJar();
        this.A00 = false;
        this.A04 = str;
        this.A01 = AnonymousClass001.A0R();
    }

    public static InputStream A03(Context context, String str) {
        try {
            Uri parse = Uri.parse(str);
            if (!parse.getScheme().startsWith("http")) {
                if (!str.startsWith(DataUri.DATA_URI_PREFIX)) {
                    return context.getContentResolver().openInputStream(parse);
                }
                byte[] decode = Base64.decode(str.split(",")[1], 0);
                Bitmap decodeByteArray = BitmapFactory.decodeByteArray(decode, 0, decode.length);
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                decodeByteArray.compress(Bitmap.CompressFormat.PNG, 0, byteArrayOutputStream);
                return new ByteArrayInputStream(byteArrayOutputStream.toByteArray());
            }
            File createTempFile = File.createTempFile("RequestBodyUtil", "temp", context.getApplicationContext().getCacheDir());
            createTempFile.deleteOnExit();
            InputStream openStream = new URL(parse.toString()).openStream();
            try {
                ReadableByteChannel newChannel = Channels.newChannel(openStream);
                try {
                    FileOutputStream fileOutputStream = new FileOutputStream(createTempFile);
                    try {
                        fileOutputStream.getChannel().transferFrom(newChannel, 0L, RecyclerView.FOREVER_NS);
                        return new FileInputStream(createTempFile);
                    } finally {
                        fileOutputStream.close();
                    }
                } finally {
                    newChannel.close();
                }
            } finally {
                openStream.close();
            }
        } catch (Exception e) {
            C0GF.A07("ReactNative", AnonymousClass000.A0P(str, AnonymousClass000.A0g("Could not retrieve file for contentUri ")), e);
            return null;
        }
    }

    private MultipartBody.Builder A09(ReadableArray readableArray, String str, int i) {
        String str2;
        MediaType mediaType;
        RequestBody A0D;
        DeviceEventManagerModule.RCTDeviceEventEmitter A00 = getReactApplicationContextIfActiveOrWarn() != null ? C06650ft.A00(AbstractC01330Di.A06(this)) : null;
        MultipartBody.Builder builder = new MultipartBody.Builder();
        builder.setType(MediaType.parse(str));
        int size = readableArray.size();
        for (int i2 = 0; i2 < size; i2++) {
            ReadableMap map = readableArray.getMap(i2);
            Headers A05 = A05(map.getArray("headers"), null);
            if (A05 == null) {
                str2 = "Missing or invalid header format for FormData part.";
            } else {
                String str3 = A05.get("content-type");
                if (str3 != null) {
                    mediaType = MediaType.parse(str3);
                    Headers.Builder newBuilder = A05.newBuilder();
                    newBuilder.removeAll("content-type");
                    A05 = newBuilder.build();
                } else {
                    mediaType = null;
                }
                if (map.hasKey(Constants.STRING_TYPE_JSON_VALUE)) {
                    A0D = RequestBody.create(mediaType, map.getString(Constants.STRING_TYPE_JSON_VALUE));
                } else if (!map.hasKey("uri")) {
                    C04320aR.A00(A00, "Unrecognized FormData part.", null, i);
                } else if (mediaType == null) {
                    str2 = "Binary FormData part needs a content-type header.";
                } else {
                    String string = map.getString("uri");
                    InputStream A03 = A03(AbstractC01330Di.A06(this), string);
                    if (A03 == null) {
                        str2 = AnonymousClass000.A0P(string, AnonymousClass000.A0g("Could not retrieve file for uri "));
                    } else {
                        A0D = A0D(A03, mediaType);
                    }
                }
                builder.addPart(A05, A0D);
            }
            C04320aR.A00(A00, str2, null, i);
            return null;
        }
        return builder;
    }

    public static OkHttpClient A0A(Context context) {
        return C04790bO.A01(context).build();
    }

    public NetworkingModule(C0QP c0qp, String str) {
        this(c0qp, str, A0A(c0qp), null);
    }

    public NetworkingModule(C0QP c0qp, List list) {
        this(c0qp, null, A0A(c0qp), list);
    }

    public NetworkingModule(C0QP c0qp) {
        this(c0qp, null, A0A(c0qp), null);
    }
}
