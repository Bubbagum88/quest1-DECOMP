package com.oculus.socialplatform.accounts.shared;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C06050l3;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Constants {
    public static final String COLUMN_KEY_HAS_CHECKED_HAS_ACKNOWLEDGED_MESSENGER = "has_checked_has_acknowledged_messenger";
    public static final String COLUMN_KEY_HAS_SEEN_NEW_USER_AUTHENTICATION_DIALOG = "has_seen_new_user_authentication_dialog";
    public static final String COLUMN_KEY_MESSENGER_IS_AUTHENTICATED = "messenger_is_authenticated";
    public static final String COLUMN_KEY_USER_ID = "user_id";
    public static final String COLUMN_KEY_USER_NAME = "user_name";
    public static final String COLUMN_KEY_USER_PROFILE_PICTURE_URL = "user_profile_picture_url";
    public static final Uri CONTENT_PROVIDER_URI = C06050l3.A00("content://com.oculus.socialplatform.messengervraccounts/v1");
}
