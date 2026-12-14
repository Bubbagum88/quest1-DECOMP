package X;

import com.facebook.redex.IDxCallbackShape16S0100000_1;
import com.oculus.http.core.common.Authorization;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;

/* renamed from: X.1Ci, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15651Ci {
    public final C1DC A00;
    public final String A01;
    public final String A02;
    public final OkHttpClient A03;

    public final void A00(InterfaceC15631Cc interfaceC15631Cc) {
        String str;
        Headers.Builder builder = new Headers.Builder();
        String str2 = this.A01;
        builder.add("access_token", str2);
        builder.add(Authorization.HEADER, C000200j.A0E("Bearer ", str2));
        builder.add("fb_api_caller_class", "PublicKeyDownloaderImpl");
        Headers headers = new Headers(builder);
        switch (this.A00) {
            case FACEBOOK:
                str = "https://graph.facebook.com/me/wearable_public_keys";
                break;
            case OCULUS:
                str = "https://graph.oculus.com/me/e2ee_device_public_keys";
                break;
            default:
                throw new C12780y3();
        }
        try {
            HttpUrl httpUrl = HttpUrl.get(C000200j.A0E(str, "?fields=device_uuid,base64_encoded_public_key,version,creation_time_on_device,key_type&date_format=U"));
            if (httpUrl != null) {
                HttpUrl.Builder newBuilder = httpUrl.newBuilder();
                newBuilder.addQueryParameter("product_use_case", this.A02);
                HttpUrl build = newBuilder.build();
                Request.Builder builder2 = new Request.Builder();
                builder2.url(build);
                builder2.tag("PublicKeyDownloaderImpl");
                builder2.headers(headers);
                this.A03.newCall(builder2.build()).enqueue(new IDxCallbackShape16S0100000_1(interfaceC15631Cc, 0));
                return;
            }
        } catch (IllegalArgumentException unused) {
        }
        interfaceC15631Cc.onFailure(new Throwable("Failed to parse url for public key download request."));
    }

    public C15651Ci(C1DC c1dc, String str, String str2, OkHttpClient okHttpClient) {
        C06910gm.A1F(str, okHttpClient, c1dc, str2);
        this.A02 = str;
        this.A03 = okHttpClient;
        this.A00 = c1dc;
        this.A01 = str2;
    }
}
