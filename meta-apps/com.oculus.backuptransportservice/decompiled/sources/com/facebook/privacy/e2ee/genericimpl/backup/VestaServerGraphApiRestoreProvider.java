package com.facebook.privacy.e2ee.genericimpl.backup;

import com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider;
import com.facebook.privacy.e2ee.backuprestore.VestaServerBeginLoginResponse;
import com.facebook.privacy.e2ee.backuprestore.VestaServerFinishLoginResponse;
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
public class VestaServerGraphApiRestoreProvider implements IVestaServerRestoreProvider {
    public static final String TAG = "VestaServerGraphApiRestoreProvider";
    public static final String VESTA_BEGIN_LOGIN_FB_ENDPOINT = "vesta_begin_login_with_fbid_based_auth?access_token=";
    public static final String VESTA_BEGIN_LOGIN_OC_ENDPOINT = "vesta_begin_login_with_ocid_based_auth?access_token=";
    public static final String VESTA_FINISH_LOGIN_FB_ENDPOINT = "vesta_finish_login_with_fbid_based_auth?access_token=";
    public static final String VESTA_FINISH_LOGIN_OC_ENDPOINT = "vesta_finish_login_with_ocid_based_auth?access_token=";
    private final String mAccessToken;
    private final VestaGraphApiConstants.AccessTokenType mAccessTokenType;
    private final OkHttpClient mHttpClient;
    private final VestaServerInitProvider mVestaLoginInitProvider;

    public VestaServerGraphApiRestoreProvider(OkHttpClient okHttpClient, String str, VestaGraphApiConstants.AccessTokenType accessTokenType) {
        this.mHttpClient = okHttpClient;
        this.mAccessToken = str;
        this.mAccessTokenType = accessTokenType;
        this.mVestaLoginInitProvider = new VestaServerInitProvider(okHttpClient, str, accessTokenType);
    }

    @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider
    public void initLogin(String str, String str2, final IVestaServerRestoreProvider.InitLoginCallback initLoginCallback) {
        this.mVestaLoginInitProvider.vestaServerLoginInit(str, str2, new VestaServerInitProvider.InitCallback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRestoreProvider.1
            @Override // com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider.InitCallback
            public void onSuccess(VestaServerInitResponse vestaServerInitResponse) {
                initLoginCallback.onSuccess(vestaServerInitResponse);
            }

            @Override // com.facebook.privacy.e2ee.genericimpl.backup.VestaServerInitProvider.InitCallback
            public void onFailure(Throwable th) {
                initLoginCallback.onFailure(th);
            }
        });
    }

    @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider
    public void beginLogin(String str, String str2, byte[] bArr, final IVestaServerRestoreProvider.BeginLoginCallback beginLoginCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_BEGIN_LOGIN_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_BEGIN_LOGIN_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_BEGIN_LOGIN_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(VestaGraphApiConstants.PRODUCT_USE_CASE, str);
            jSONObject.put(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION, String.valueOf(VestaClient.getApiVersion()));
            if (this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
                jSONObject.put(VestaGraphApiConstants.FBID, str2);
            }
            jSONObject.put(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_L1, BackupNetworkEncodingUtils.encodeToBase64String(bArr));
            RequestBody create = RequestBody.create(MediaType.parse("application/json"), jSONObject.toString());
            Request.Builder builder2 = new Request.Builder();
            builder2.url(concat2);
            builder2.tag(TAG);
            builder2.headers(build);
            builder2.post(create);
            this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRestoreProvider.2
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    beginLoginCallback.onFailure(iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    ResponseBody body = response.body();
                    try {
                        if (response.isSuccessful()) {
                            try {
                                beginLoginCallback.onSuccess(VestaServerGraphApiRestoreProvider.decodeBeginLoginResponse(body.string()));
                            } catch (IllegalArgumentException e) {
                                beginLoginCallback.onFailure(e);
                            } catch (JSONException e2) {
                                beginLoginCallback.onFailure(e2);
                            }
                            if (body != null) {
                                body.close();
                                return;
                            }
                            return;
                        }
                        String response2 = response.toString();
                        beginLoginCallback.onFailure(new IOException("Unexpected code " + response2.replace(response2.substring(response2.lastIndexOf("url="), response2.length() - 1), "")));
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
            beginLoginCallback.onFailure(e);
        }
    }

    /* renamed from: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRestoreProvider$4, reason: invalid class name */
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

    @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider
    public void finishLogin(String str, String str2, byte[] bArr, final IVestaServerRestoreProvider.FinishLoginCallback finishLoginCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_FINISH_LOGIN_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_FINISH_LOGIN_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_FINISH_LOGIN_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(VestaGraphApiConstants.PRODUCT_USE_CASE, str);
            jSONObject.put(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION, String.valueOf(VestaClient.getApiVersion()));
            jSONObject.put(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_L3, BackupNetworkEncodingUtils.encodeToBase64String(bArr));
            if (this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
                jSONObject.put(VestaGraphApiConstants.FBID, str2);
            }
            RequestBody create = RequestBody.create(MediaType.parse("application/json"), jSONObject.toString());
            Request.Builder builder2 = new Request.Builder();
            builder2.url(concat2);
            builder2.tag(TAG);
            builder2.headers(build);
            builder2.post(create);
            this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRestoreProvider.3
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    finishLoginCallback.onFailure(iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    ResponseBody body = response.body();
                    try {
                        if (response.isSuccessful()) {
                            try {
                                finishLoginCallback.onSuccess(VestaServerGraphApiRestoreProvider.decodeFinishLoginResponse(body.string()));
                            } catch (IllegalArgumentException e) {
                                finishLoginCallback.onFailure(e);
                            } catch (JSONException e2) {
                                finishLoginCallback.onFailure(e2);
                            }
                            if (body != null) {
                                body.close();
                                return;
                            }
                            return;
                        }
                        String response2 = response.toString();
                        finishLoginCallback.onFailure(new IOException("Unexpected code " + response2.replace(response2.substring(response2.lastIndexOf("url="), response2.length() - 1), "")));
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
            finishLoginCallback.onFailure(e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerBeginLoginResponse decodeBeginLoginResponse(String str) throws JSONException, IllegalArgumentException {
        JSONObject jSONObject = new JSONObject(str);
        return new VestaServerBeginLoginResponse(BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_L2)), BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_OPAQUE_L2_SIGNATURE)), Integer.valueOf(jSONObject.getInt(VestaGraphApiConstants.ATTEMPTS_REMAINING)), jSONObject.isNull(VestaGraphApiConstants.LOGIN_TIMEOUT_REMAINING_SECS) ? null : Integer.valueOf(jSONObject.getInt(VestaGraphApiConstants.LOGIN_TIMEOUT_REMAINING_SECS)));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerFinishLoginResponse decodeFinishLoginResponse(String str) throws JSONException, IllegalArgumentException {
        JSONObject jSONObject = new JSONObject(str);
        return new VestaServerFinishLoginResponse(jSONObject.isNull(VestaGraphApiConstants.BASE64URL_ENCODED_LOGIN_PAYLOAD) ? null : BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_LOGIN_PAYLOAD)), jSONObject.getBoolean(VestaGraphApiConstants.LOGIN_SUCCESS), jSONObject.isNull(VestaGraphApiConstants.ATTEMPTS_REMAINING) ? null : Integer.valueOf(jSONObject.getInt(VestaGraphApiConstants.ATTEMPTS_REMAINING)));
    }
}
