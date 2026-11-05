package com.oculus.authapi;

import android.net.Uri;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class AuthPrivateContract {
    public static final String AUTHORITY_AUTH_CONTROL = "com.oculus.auth.control";
    public static final String EXTRA_CLAIM_DEVICE = "claim_device";
    public static final String EXTRA_ERROR_CODE = "error_code";
    public static final String EXTRA_NAME = "name";
    public static final String EXTRA_ROOT_TOKEN = "root_token";
    public static final String EXTRA_ROOT_USER_ID = "root_user_id";
    public static final String EXTRA_TYPE = "type";
    public static final String METHOD_ADD_ACCOUNT = "add-account";
    public static final String METHOD_SYNC_ACCOUNTS = "sync-accounts";
    public static final String METHOD_UPDATE_ACCOUNT = "update-account";
    public static final Uri URI_AUTH_CONTROL = C08540qd.A0D().authority("com.oculus.auth.control").build();

    public AuthPrivateContract() {
        throw new AssertionError();
    }
}
