package com.facebook.privacy.e2ee.genericimpl.backup;

import com.facebook.privacy.e2ee.genericimpl.backup.VestaGraphApiConstants;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupNetworkEncodingUtils;
import com.facebook.privacy.e2ee.genericimpl.backup.common.VestaServerInitResponse;
import com.facebook.vesta.VestaClient;
import java.io.IOException;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Headers;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VestaServerInitProvider {
    public static final String TAG = "InitProvider";
    public static final String VESTA_INIT_FB_ENDPOINT = "vesta_init_with_fbid_based_auth?access_token=";
    public static final String VESTA_INIT_OC_ENDPOINT = "vesta_init_with_ocid_based_auth?access_token=";
    private final String mAccessToken;
    private final VestaGraphApiConstants.AccessTokenType mAccessTokenType;
    private final OkHttpClient mHttpClient;

    public interface InitCallback {
        void onFailure(Throwable th);

        void onSuccess(VestaServerInitResponse vestaServerInitResponse);
    }

    public VestaServerInitProvider(OkHttpClient okHttpClient, String str, VestaGraphApiConstants.AccessTokenType accessTokenType) {
        this.mHttpClient = okHttpClient;
        this.mAccessToken = str;
        this.mAccessTokenType = accessTokenType;
    }

    public void vestaServerRegisterInit(String str, String str2, InitCallback initCallback) {
        vestaServerInit(str, str2, VestaGraphApiConstants.REQUEST_TYPE_REGISTER, initCallback);
    }

    public void vestaServerLoginInit(String str, String str2, InitCallback initCallback) {
        vestaServerInit(str, str2, VestaGraphApiConstants.REQUEST_TYPE_LOGIN, initCallback);
    }

    public void vestaServerInit(String str, String str2, String str3, final InitCallback initCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass2.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_INIT_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_INIT_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_INIT_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken).concat("&").concat(VestaGraphApiConstants.PRODUCT_USE_CASE).concat("=").concat(str).concat("&").concat(VestaGraphApiConstants.REQUEST_TYPE).concat("=").concat(str3).concat("&").concat(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION).concat("=").concat(String.valueOf(VestaClient.getApiVersion()));
        VestaGraphApiConstants.AccessTokenType accessTokenType = this.mAccessTokenType;
        if (accessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || accessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
            concat2 = concat2.concat("&").concat(VestaGraphApiConstants.FBID).concat("=").concat(str2);
        }
        Request.Builder builder2 = new Request.Builder();
        builder2.url(concat2);
        builder2.tag(TAG);
        builder2.headers(build);
        this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                initCallback.onFailure(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                ResponseBody body = response.body();
                try {
                    if (!response.isSuccessful()) {
                        String response2 = response.toString();
                        int lastIndexOf = response2.lastIndexOf("url=");
                        String substring = lastIndexOf > 0 ? response2.substring(0, lastIndexOf) : "";
                        initCallback.onFailure(new IOException("Unexpected code " + substring));
                        if (body != null) {
                            body.close();
                            return;
                        }
                        return;
                    }
                    try {
                        initCallback.onSuccess(VestaServerInitProvider.decodeResponse(body.string()));
                    } catch (JSONException e) {
                        initCallback.onFailure(e);
                    }
                    if (body != null) {
                        body.close();
                    }
                } catch (Throwable th) {
                    if (body != null) {
                        try {
                            body.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                    }
                    throw th;
                }
            }
        });
    }

    /* renamed from: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType = new int[VestaGraphApiConstants.AccessTokenType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[VestaGraphApiConstants.AccessTokenType.FACEBOOK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[VestaGraphApiConstants.AccessTokenType.OCULUS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerInitResponse decodeResponse(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject(str);
        return new VestaServerInitResponse(BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_ISLAND_RSA_PUB)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_ISLAND_RSA_PUB_SIGNATURE)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_PUB)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_PUB_SIGNATURE)), jSONObject.getBoolean(VestaGraphApiConstants.IS_REGISTERED), jSONObject.isNull(VestaGraphApiConstants.ATTEMPTS_REMAINING) ? null : Integer.valueOf(jSONObject.getInt(VestaGraphApiConstants.ATTEMPTS_REMAINING)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_ISLAND_ED25519_PUB)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_ISLAND_ED25519_PUB_SIGNATURE)));
    }
}
