package com.facebook.privacy.e2ee.genericimpl.backup;

import com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider;
import com.facebook.privacy.e2ee.backupregister.VestaServerBeginRegisterResponse;
import com.facebook.privacy.e2ee.backupregister.VestaServerFinishRegisterResponse;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaGraphApiConstants;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupNetworkEncodingUtils;
import com.facebook.privacy.e2ee.genericimpl.backup.common.VestaServerInitResponse;
import com.facebook.vesta.VestaClient;
import java.io.IOException;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Headers;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VestaServerGraphApiRegisterProvider implements IVestaServerRegisterProvider {
    public static final String TAG = "VestaClientGraphApiRegisterProvider";
    public static final String VESTA_BEGIN_REGISTER_FB_ENDPOINT = "vesta_begin_register_with_fbid_based_auth?access_token=";
    public static final String VESTA_BEGIN_REGISTER_OC_ENDPOINT = "vesta_begin_register_with_ocid_based_auth?access_token=";
    public static final String VESTA_FINISH_REGISTER_FB_ENDPOINT = "vesta_finish_register_with_fbid_based_auth?access_token=";
    public static final String VESTA_FINISH_REGISTER_OC_ENDPOINT = "vesta_finish_register_with_ocid_based_auth?access_token=";
    private final String mAccessToken;
    private final VestaGraphApiConstants.AccessTokenType mAccessTokenType;
    private final OkHttpClient mHttpClient;
    private final VestaServerInitProvider mVestaServerInitProvider;

    public VestaServerGraphApiRegisterProvider(OkHttpClient okHttpClient, String str, VestaGraphApiConstants.AccessTokenType accessTokenType) {
        this.mHttpClient = okHttpClient;
        this.mAccessToken = str;
        this.mAccessTokenType = accessTokenType;
        this.mVestaServerInitProvider = new VestaServerInitProvider(okHttpClient, str, accessTokenType);
    }

    @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider
    public void initRegister(String str, String str2, final IVestaServerRegisterProvider.InitRegisterCallback initRegisterCallback) {
        this.mVestaServerInitProvider.vestaServerRegisterInit(str, str2, new VestaServerInitProvider.InitCallback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRegisterProvider.1
            @Override // com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider.InitCallback
            public void onSuccess(VestaServerInitResponse vestaServerInitResponse) {
                initRegisterCallback.onSuccess(vestaServerInitResponse);
            }

            @Override // com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider.InitCallback
            public void onFailure(Throwable th) {
                initRegisterCallback.onFailure(th);
            }
        });
    }

    @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider
    public void beginRegister(String str, String str2, byte[] bArr, final IVestaServerRegisterProvider.BeginRegisterCallback beginRegisterCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_BEGIN_REGISTER_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_BEGIN_REGISTER_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_BEGIN_REGISTER_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(VestaGraphApiConstants.PRODUCT_USE_CASE, str);
            jSONObject.put(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_R1, BackupNetworkEncodingUtils.encodeToBase64String(bArr));
            if (this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
                jSONObject.put(VestaGraphApiConstants.FBID, str2);
            }
            jSONObject.put(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_R1, BackupNetworkEncodingUtils.encodeToBase64String(bArr));
            jSONObject.put(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION, String.valueOf(VestaClient.getApiVersion()));
            RequestBody create = RequestBody.create(MediaType.parse("application/json"), jSONObject.toString());
            Request.Builder builder2 = new Request.Builder();
            builder2.url(concat2);
            builder2.tag(TAG);
            builder2.headers(build);
            builder2.post(create);
            this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRegisterProvider.2
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    beginRegisterCallback.onFailure(iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    ResponseBody body = response.body();
                    try {
                        if (!response.isSuccessful()) {
                            String response2 = response.toString();
                            int lastIndexOf = response2.lastIndexOf("url=");
                            String substring = lastIndexOf > 0 ? response2.substring(0, lastIndexOf) : "";
                            beginRegisterCallback.onFailure(new IOException("Unexpected code " + substring));
                            if (body != null) {
                                body.close();
                                return;
                            }
                            return;
                        }
                        try {
                            beginRegisterCallback.onSuccess(VestaServerGraphApiRegisterProvider.decodeBeginRegisterResponse(body.string()));
                        } catch (IllegalArgumentException e) {
                            beginRegisterCallback.onFailure(e);
                        } catch (JSONException e2) {
                            beginRegisterCallback.onFailure(e2);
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
        } catch (JSONException e) {
            beginRegisterCallback.onFailure(e);
        }
    }

    /* renamed from: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRegisterProvider$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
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

    @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider
    public void finishRegister(String str, String str2, byte[] bArr, String str3, final IVestaServerRegisterProvider.FinishRegisterCallback finishRegisterCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_FINISH_REGISTER_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_FINISH_REGISTER_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_FINISH_REGISTER_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(VestaGraphApiConstants.PRODUCT_USE_CASE, str);
            jSONObject.put(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION, String.valueOf(VestaClient.getApiVersion()));
            if (this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
                jSONObject.put(VestaGraphApiConstants.FBID, str2);
            }
            jSONObject.put(VestaGraphApiConstants.BASE64URL_ENCODED_ENC_REG_PAYLOAD, BackupNetworkEncodingUtils.encodeToBase64String(bArr));
            jSONObject.put(VestaGraphApiConstants.CLIENT_METADATA, str3);
            RequestBody create = RequestBody.create(MediaType.parse("application/json"), jSONObject.toString());
            Request.Builder builder2 = new Request.Builder();
            builder2.url(concat2);
            builder2.tag(TAG);
            builder2.headers(build);
            builder2.post(create);
            this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRegisterProvider.3
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    finishRegisterCallback.onFailure(iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    ResponseBody body = response.body();
                    try {
                        if (!response.isSuccessful()) {
                            String response2 = response.toString();
                            int lastIndexOf = response2.lastIndexOf("url=");
                            String substring = lastIndexOf > 0 ? response2.substring(0, lastIndexOf) : "";
                            finishRegisterCallback.onFailure(new IOException("Unexpected code " + substring));
                            if (body != null) {
                                body.close();
                                return;
                            }
                            return;
                        }
                        try {
                            finishRegisterCallback.onSuccess(VestaServerGraphApiRegisterProvider.decodeFinishRegisterResponse(body.string()));
                        } catch (JSONException e) {
                            finishRegisterCallback.onFailure(e);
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
        } catch (JSONException e) {
            finishRegisterCallback.onFailure(e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerBeginRegisterResponse decodeBeginRegisterResponse(String str) throws JSONException, IllegalArgumentException {
        JSONObject jSONObject = new JSONObject(str);
        return new VestaServerBeginRegisterResponse(BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_R2)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_R2_SIGNATURE)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_CHALLENGE)));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerFinishRegisterResponse decodeFinishRegisterResponse(String str) throws JSONException {
        return new VestaServerFinishRegisterResponse(new JSONObject(str).getBoolean(VestaGraphApiConstants.REGISTER_SUCCESS));
    }
}
