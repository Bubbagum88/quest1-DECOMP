package kotlin;

import android.text.TextUtils;
import com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Map;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.Headers;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2CE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CE implements InterfaceC02520an<OkHttpNetworkTransport.RequestImpl, OkHttpNetworkTransport.RequestBuilderImpl, OkHttpNetworkTransport.RequestBodyBuilderImpl, OkHttpNetworkTransport.HeadersBuilderImpl, C2CI> {
    public OkHttpClient A00;
    public final C2CN A01;

    /* JADX WARN: Type inference failed for: r0v17, types: [X.2CI] */
    @Override // kotlin.C2Cc
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C2CI newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        new Headers.Builder();
        C2CN c2cn = this.A01;
        String endpointUrl = c2cn.getEndpointUrl();
        Request.Builder builder = new Request.Builder();
        builder.url(endpointUrl);
        Headers.Builder builder2 = new Headers.Builder();
        if (!TextUtils.isEmpty(c2cn.getUserToken())) {
            builder2.set("Authorization", C03K.A05("OAuth ", c2cn.getUserToken()));
        }
        if (!TextUtils.isEmpty(c2cn.getUserAgent())) {
            builder2.set("User-Agent", c2cn.getUserAgent());
        }
        C06O<Map.Entry<String, String>> it = immutableMap2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            builder2.set(AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w));
        }
        if ((new Headers(builder2).namesAndValues.length >> 1) > 0) {
            builder.headers(new Headers(builder2));
        }
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        if (!TextUtils.isEmpty(c2cn.getAppToken()) && TextUtils.isEmpty(c2cn.getUserToken())) {
            String appToken = c2cn.getAppToken();
            C1Ge.A1P("access_token", A0m);
            C1Ge.A1P(appToken, A0m2);
        }
        C06O<Map.Entry<String, String>> it2 = immutableMap.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0w2 = AnonymousClass001.A0w(it2);
            String A0f = AnonymousClass001.A0f(A0w2);
            String A0o = C1Ge.A0o(A0w2);
            C1Ge.A1P(A0f, A0m);
            C1Ge.A1P(A0o, A0m2);
        }
        builder.post(new FormBody(A0m, A0m2));
        final Request build = builder.build();
        return new C2Ev(build) { // from class: X.2CI
            public final Call A00;

            {
                this.A00 = C2CE.this.A00.newCall(build);
            }

            @Override // kotlin.C2Ev
            public final void cancel() {
                this.A00.cancel();
            }

            @Override // kotlin.C2Ev
            public final void enqueue(final C2CQ c2cq) {
                this.A00.enqueue(new Callback() { // from class: X.2CR
                    @Override // okhttp3.Callback
                    public final void onFailure(Call call, IOException iOException) {
                        C2CS c2cs = (C2CS) c2cq;
                        c2cs.A00.executeCallback(c2cs.A02, c2cs.A03, null, C0Oy.NO_DATA, iOException);
                    }

                    @Override // okhttp3.Callback
                    public final void onResponse(Call call, Response response) throws IOException {
                        C2CS c2cs = (C2CS) c2cq;
                        try {
                            c2cs.A00.executeCallback(c2cs.A02, c2cs.A03, C08682Er.parseResponseBody(response.body.string(), c2cs.A01), C0Oy.FROM_SERVER, null);
                        } catch (C2Eq | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                            c2cs.A00.executeCallback(c2cs.A02, c2cs.A03, null, C0Oy.NO_DATA, e);
                        }
                    }
                });
            }
        };
    }

    public C2CE(OkHttpClient okHttpClient, C2CN c2cn) {
        this.A00 = okHttpClient;
        this.A01 = c2cn;
    }
}
