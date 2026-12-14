package com.facebook.privacy.e2ee.genericimpl.backup;

import com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountIdentifier;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaRestoreSuccessHistory;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaRestoreSuccessHistoryItem;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaServerDeleteAccountResponse;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaServerGetUserInfoResponse;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaGraphApiConstants;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupNetworkEncodingUtils;
import com.facebook.vesta.VestaClient;
import java.io.IOException;
import java.util.ArrayList;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Headers;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VestaServerGraphApiAccountManagerProvider implements IVestaAccountManagerProvider {
    public static final String TAG = "AccountManagerProvider";
    public static final String VESTA_DELETE_ACCOUNT_FB_ENDPOINT = "vesta_delete_account_with_fbid_based_auth?access_token=";
    public static final String VESTA_DELETE_ACCOUNT_OC_ENDPOINT = "vesta_delete_account_with_ocid_based_auth?access_token=";
    public static final String VESTA_GET_RESTORE_HISTORY_FB_ENDPOINT = "vesta_get_success_restore_history_with_fbid_based_auth?access_token=";
    public static final String VESTA_GET_RESTORE_HISTORY_OC_ENDPOINT = "vesta_get_success_restore_history_with_ocid_based_auth?access_token=";
    public static final String VESTA_GET_USER_INFO_FB_ENDPOINT = "vesta_get_user_info_with_fbid_based_auth?access_token=";
    public static final String VESTA_GET_USER_INFO_OC_ENDPOINT = "vesta_get_user_info_with_ocid_based_auth?access_token=";
    private final String mAccessToken;
    private final VestaGraphApiConstants.AccessTokenType mAccessTokenType;
    private final OkHttpClient mHttpClient;
    private final VestaServerInitProvider mVestaServerInitProvider;

    public VestaServerGraphApiAccountManagerProvider(OkHttpClient okHttpClient, String str, VestaGraphApiConstants.AccessTokenType accessTokenType) {
        this.mHttpClient = okHttpClient;
        this.mAccessToken = str;
        this.mAccessTokenType = accessTokenType;
        this.mVestaServerInitProvider = new VestaServerInitProvider(okHttpClient, str, accessTokenType);
    }

    @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider
    public void getUserInfo(VestaAccountIdentifier vestaAccountIdentifier, final IVestaAccountManagerProvider.GetUserInfoCallback getUserInfoCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_GET_USER_INFO_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_GET_USER_INFO_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_GET_USER_INFO_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken).concat("&").concat(VestaGraphApiConstants.PRODUCT_USE_CASE).concat("=").concat(vestaAccountIdentifier.getProductUseCase()).concat("&").concat(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION).concat("=").concat(String.valueOf(VestaClient.getApiVersion()));
        VestaGraphApiConstants.AccessTokenType accessTokenType = this.mAccessTokenType;
        if (accessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || accessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
            concat2 = concat2.concat("&").concat(VestaGraphApiConstants.FBID).concat("=").concat(vestaAccountIdentifier.getClientId());
        }
        Request.Builder builder2 = new Request.Builder();
        builder2.url(concat2);
        builder2.tag(TAG);
        builder2.headers(build);
        this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiAccountManagerProvider.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                getUserInfoCallback.onFailure(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                ResponseBody body = response.body();
                try {
                    if (!response.isSuccessful()) {
                        String response2 = response.toString();
                        int lastIndexOf = response2.lastIndexOf("url=");
                        String substring = lastIndexOf > 0 ? response2.substring(0, lastIndexOf) : "";
                        getUserInfoCallback.onFailure(new IOException("Unexpected code " + substring));
                        if (body != null) {
                            body.close();
                            return;
                        }
                        return;
                    }
                    try {
                        getUserInfoCallback.onSuccess(VestaServerGraphApiAccountManagerProvider.decodeGetUserInfoResponse(body.string()));
                    } catch (JSONException e) {
                        getUserInfoCallback.onFailure(e);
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

    /* renamed from: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiAccountManagerProvider$4, reason: invalid class name */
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

    @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider
    public void getRestoreHistory(VestaAccountIdentifier vestaAccountIdentifier, byte[] bArr, final IVestaAccountManagerProvider.GetRestoreHistoryCallback getRestoreHistoryCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_GET_RESTORE_HISTORY_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_GET_RESTORE_HISTORY_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_GET_RESTORE_HISTORY_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken).concat("&").concat(VestaGraphApiConstants.PRODUCT_USE_CASE).concat("=").concat(vestaAccountIdentifier.getProductUseCase()).concat("&").concat(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION).concat("=").concat(String.valueOf(VestaClient.getApiVersion())).concat("&").concat(VestaGraphApiConstants.BASE64URL_ENCODED_REQUEST_CHALLENGE).concat("=").concat(BackupNetworkEncodingUtils.encodeToBase64String(bArr));
        VestaGraphApiConstants.AccessTokenType accessTokenType = this.mAccessTokenType;
        if (accessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || accessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
            concat2 = concat2.concat("&").concat(VestaGraphApiConstants.FBID).concat("=").concat(vestaAccountIdentifier.getClientId());
        }
        Request.Builder builder2 = new Request.Builder();
        builder2.url(concat2);
        builder2.tag(TAG);
        builder2.headers(build);
        this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiAccountManagerProvider.2
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                getRestoreHistoryCallback.onFailure(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                ResponseBody body = response.body();
                try {
                    if (response.isSuccessful()) {
                        try {
                            getRestoreHistoryCallback.onSuccess(VestaServerGraphApiAccountManagerProvider.decodeRestoreResponse(body.string()));
                        } catch (IllegalArgumentException e) {
                            getRestoreHistoryCallback.onFailure(e);
                        } catch (JSONException e2) {
                            getRestoreHistoryCallback.onFailure(e2);
                        }
                        if (body != null) {
                            body.close();
                            return;
                        }
                        return;
                    }
                    String response2 = response.toString();
                    int lastIndexOf = response2.lastIndexOf("url=");
                    String substring = lastIndexOf > 0 ? response2.substring(0, lastIndexOf) : "";
                    getRestoreHistoryCallback.onFailure(new IOException("Unexpected code " + substring));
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

    @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider
    public void deleteAccount(VestaAccountIdentifier vestaAccountIdentifier, final IVestaAccountManagerProvider.DeleteAccountCallback deleteAccountCallback) {
        String concat;
        Headers.Builder builder = new Headers.Builder();
        builder.add("access_token", this.mAccessToken);
        builder.add("api_caller_class", TAG);
        Headers build = builder.build();
        int i = AnonymousClass4.$SwitchMap$com$facebook$privacy$e2ee$genericimpl$backup$VestaGraphApiConstants$AccessTokenType[this.mAccessTokenType.ordinal()];
        if (i == 1) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_BASE_URL.concat(VESTA_DELETE_ACCOUNT_FB_ENDPOINT);
        } else if (i == 2) {
            concat = VestaGraphApiConstants.GRAPH_FB_API_TEST_BASE_URL.concat(VESTA_DELETE_ACCOUNT_FB_ENDPOINT);
        } else {
            concat = i != 3 ? "" : VestaGraphApiConstants.GRAPH_OC_API_BASE_URL.concat(VESTA_DELETE_ACCOUNT_OC_ENDPOINT);
        }
        String concat2 = concat.concat(this.mAccessToken);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(VestaGraphApiConstants.PRODUCT_USE_CASE, vestaAccountIdentifier.getProductUseCase());
            jSONObject.put(VestaGraphApiConstants.VESTA_CLIENT_API_VERSION, String.valueOf(VestaClient.getApiVersion()));
            if (this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK || this.mAccessTokenType == VestaGraphApiConstants.AccessTokenType.FACEBOOK_TEST) {
                jSONObject.put(VestaGraphApiConstants.FBID, vestaAccountIdentifier.getClientId());
            }
            RequestBody create = RequestBody.create(MediaType.parse("application/json"), jSONObject.toString());
            Request.Builder builder2 = new Request.Builder();
            builder2.url(concat2);
            builder2.tag(TAG);
            builder2.headers(build);
            builder2.post(create);
            this.mHttpClient.newCall(builder2.build()).enqueue(new Callback() { // from class: com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiAccountManagerProvider.3
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    deleteAccountCallback.onFailure(iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    ResponseBody body = response.body();
                    try {
                        if (!response.isSuccessful()) {
                            String response2 = response.toString();
                            int lastIndexOf = response2.lastIndexOf("url=");
                            String substring = lastIndexOf > 0 ? response2.substring(0, lastIndexOf) : "";
                            deleteAccountCallback.onFailure(new IOException("Unexpected code " + substring));
                            if (body != null) {
                                body.close();
                                return;
                            }
                            return;
                        }
                        try {
                            deleteAccountCallback.onSuccess(VestaServerGraphApiAccountManagerProvider.decodeDeleteAccountResponse(body.string()));
                        } catch (JSONException e) {
                            deleteAccountCallback.onFailure(e);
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
            deleteAccountCallback.onFailure(e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerGetUserInfoResponse decodeGetUserInfoResponse(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject(str);
        return new VestaServerGetUserInfoResponse(jSONObject.getBoolean(VestaGraphApiConstants.IS_REGISTERED), jSONObject.isNull(VestaGraphApiConstants.ATTEMPTS_REMAINING) ? null : Integer.valueOf(jSONObject.getInt(VestaGraphApiConstants.ATTEMPTS_REMAINING)), jSONObject.isNull(VestaGraphApiConstants.LOGIN_TIMEOUT_REMAINING_SECS) ? null : Integer.valueOf(jSONObject.getInt(VestaGraphApiConstants.LOGIN_TIMEOUT_REMAINING_SECS)), jSONObject.isNull(VestaGraphApiConstants.FLEET_MIGRATION_NEEDED) ? null : Boolean.valueOf(jSONObject.getBoolean(VestaGraphApiConstants.FLEET_MIGRATION_NEEDED)), jSONObject.isNull(VestaGraphApiConstants.CLIENT_METADATA) ? null : jSONObject.getString(VestaGraphApiConstants.CLIENT_METADATA));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaServerDeleteAccountResponse decodeDeleteAccountResponse(String str) throws JSONException {
        return new VestaServerDeleteAccountResponse(new JSONObject(str).getBoolean(VestaGraphApiConstants.DELETE_SUCCESS));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VestaRestoreSuccessHistory decodeRestoreResponse(String str) throws JSONException, IllegalArgumentException {
        JSONObject jSONObject = new JSONObject(str);
        short parseShort = Short.parseShort(jSONObject.getString(VestaGraphApiConstants.RESTORE_SUCCESS_COUNTER));
        byte[] decodeFromBase64String = BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_RESPONSE_SIGNATURE));
        byte[] decodeFromBase64String2 = BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_REGISTRATION_IDENTIFIER));
        long parseLong = Long.parseLong(jSONObject.getString(VestaGraphApiConstants.REGISTRATION_TIMESTAMP));
        byte[] decodeFromBase64String3 = BackupNetworkEncodingUtils.decodeFromBase64String(jSONObject.getString(VestaGraphApiConstants.BASE64URL_ENCODED_ISLAND_ED25519_PUB));
        ArrayList arrayList = new ArrayList();
        if (parseShort != 0) {
            JSONArray jSONArray = jSONObject.getJSONArray(VestaGraphApiConstants.RESTORE_ENCODED_RESTORE_SUCCESS_HISTORY);
            for (int i = 0; i < jSONArray.length(); i++) {
                arrayList.add(new VestaRestoreSuccessHistoryItem(Long.parseLong(jSONArray.getJSONObject(i).getString(VestaGraphApiConstants.RESTORE_HISTORY_INFO_TIMESTAMP))));
            }
        }
        return new VestaRestoreSuccessHistory(parseShort, arrayList, decodeFromBase64String, decodeFromBase64String2, parseLong, decodeFromBase64String3);
    }
}
