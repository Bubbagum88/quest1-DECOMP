package X;

import android.text.TextUtils;
import com.google.common.collect.ImmutableMap;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.http.core.common.Authorization;
import java.util.Map;
import okhttp3.FormBody;
import okhttp3.Headers;
import okhttp3.OkHttpClient;
import okhttp3.Request;

/* renamed from: X.1J0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1J0 implements C0I9 {
    public OkHttpClient A00;
    public final C1LJ A01;

    @Override // X.C1LX
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C1KK newGraphQLCall(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        new Request.Builder();
        OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1 = (OculusSchemaOkHttpNetworker.AnonymousClass1) this.A01;
        String str = anonymousClass1.val$url;
        Request.Builder builder = new Request.Builder();
        builder.url(str);
        Headers.Builder builder2 = new Headers.Builder();
        if (!TextUtils.isEmpty(anonymousClass1.val$userToken)) {
            builder2.set(Authorization.HEADER, C000200j.A0E("OAuth ", anonymousClass1.val$userToken));
        }
        if (!TextUtils.isEmpty(anonymousClass1.val$userAgent)) {
            builder2.set("User-Agent", anonymousClass1.val$userAgent);
        }
        C0Y8 it = immutableMap2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(it);
            builder2.set(AnonymousClass000.A0U(A0p), (String) A0p.getValue());
        }
        if ((new Headers(builder2).namesAndValues.length >> 1) > 0) {
            builder.headers(new Headers(builder2));
        }
        FormBody.Builder builder3 = new FormBody.Builder(null);
        if (!TextUtils.isEmpty(anonymousClass1.val$appToken) && TextUtils.isEmpty(anonymousClass1.val$userToken)) {
            builder3.add("access_token", anonymousClass1.val$appToken);
        }
        C0Y8 it2 = immutableMap.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0p2 = AnonymousClass000.A0p(it2);
            builder3.add(AnonymousClass000.A0U(A0p2), (String) A0p2.getValue());
        }
        builder.post(builder3.build());
        return new C1KK(this, builder.build());
    }

    public C1J0(OkHttpClient okHttpClient, C1LJ c1lj) {
        this.A00 = okHttpClient;
        this.A01 = c1lj;
    }
}
