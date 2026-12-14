package com.facebook.tigon.oktigon;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequest;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import com.facebook.tigon.javaservice.JavaBackedTigonService;
import com.facebook.tigon.oktigon.OkTigonRequestToken;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass178;
import kotlin.C1m7;
import kotlin.C28W;
import kotlin.C2PO;
import kotlin.Metadata;
import okhttp3.Call;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okio.BufferedSink;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\u0018\u0000 \b2\u00020\u0001:\u0001\bB\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0002\u0010\u0007¨\u0006\t"}, d2 = {"Lcom/facebook/tigon/oktigon/OkTigonService;", "Lcom/facebook/tigon/oktigon/AbstractOkTigonService;", "okHttpClient", "Lokhttp3/OkHttpClient;", "accessToken", "", "userAgent", "(Lokhttp3/OkHttpClient;Ljava/lang/String;Ljava/lang/String;)V", "Companion", "fbandroid.java.com.facebook.tigon.oktigon3.oktigon3_no_di"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OkTigonService extends C28W {

    @NotNull
    public static final C1m7 Companion = new Object() { // from class: X.1m7
    };

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OkTigonService(@NotNull final OkHttpClient okHttpClient, @Nullable String str, @NotNull final String str2) {
        new JavaBackedTigonService(okHttpClient, str2) { // from class: X.28W
            public String A00;
            public final OkHttpClient A01;

            @DoNotStrip
            public void setUserAgent(String str3) {
                this.A00 = str3;
            }

            @Override // com.facebook.tigon.javaservice.JavaBackedTigonService
            @DoNotStrip
            public void submitHttpRequest(AbstractRequestToken abstractRequestToken, TigonRequest tigonRequest, final byte[] bArr) throws IOException {
                OkTigonRequestToken okTigonRequestToken = (OkTigonRequestToken) abstractRequestToken;
                Request.Builder builder = new Request.Builder();
                builder.url(tigonRequest.url());
                boolean z = false;
                Iterator A0t = AnonymousClass001.A0t(tigonRequest.headers());
                final String str3 = null;
                while (A0t.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t);
                    String A0f = AnonymousClass001.A0f(A0w);
                    String A0o = C1Ge.A0o(A0w);
                    if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(A0f)) {
                        str3 = A0o;
                    } else {
                        builder.header(A0f, A0o);
                    }
                    if ("User-Agent".equalsIgnoreCase(A0f)) {
                        z = true;
                    }
                }
                builder.method(tigonRequest.method(), bArr != null ? new RequestBody(bArr, str3) { // from class: X.2Av
                    public static final MediaType A02 = MediaType.parse("application/octet-stream");
                    public final MediaType A00;
                    public final byte[] A01;

                    @Override // okhttp3.RequestBody
                    public final long contentLength() {
                        return this.A01.length;
                    }

                    @Override // okhttp3.RequestBody
                    public final MediaType contentType() {
                        return this.A00;
                    }

                    @Override // okhttp3.RequestBody
                    public final void writeTo(BufferedSink bufferedSink) throws IOException {
                        bufferedSink.write(this.A01);
                    }

                    {
                        this.A01 = bArr;
                        this.A00 = str3 != null ? MediaType.parse(str3) : A02;
                    }
                } : null);
                if (!z) {
                    builder.addHeader("User-Agent", this.A00);
                }
                Call newCall = this.A01.newCall(builder.build());
                okTigonRequestToken.mActiveCall = newCall;
                newCall.enqueue(okTigonRequestToken);
            }

            {
                this.A01 = okHttpClient;
                this.A00 = str2;
            }
        };
        C2PO.A0K(str2, 3);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1m7] */
    static {
        AnonymousClass178.A02("oktigon");
    }
}
