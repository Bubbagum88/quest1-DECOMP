package com.oculus.socialplatform.accounts.providerclient;

import android.annotation.TargetApi;
import android.content.Context;
import android.database.Cursor;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.accounts.shared.Constants;
import java.util.Optional;
import kotlin.AnonymousClass001;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerVrAccountsContentProviderUtil {
    public static final String TAG = "MessengerVrAccountsContentProviderUtil";

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static Optional<MessengerVrAccountResult> queryContentProvider(Context context, String[] strArr) {
        Optional<MessengerVrAccountResult> of;
        if (strArr.length == 0) {
            return Optional.empty();
        }
        try {
            Cursor query = context.getContentResolver().query(Constants.CONTENT_PROVIDER_URI, strArr, null, null, null);
            if (query != null) {
                try {
                    if (query.moveToNext()) {
                        MessengerVrAccountResult messengerVrAccountResult = new MessengerVrAccountResult();
                        for (String str : strArr) {
                            int columnIndex = query.getColumnIndex(str);
                            if (columnIndex >= 0) {
                                char c = 65535;
                                switch (str.hashCode()) {
                                    case -2038152322:
                                        if (str.equals("has_checked_has_acknowledged_messenger")) {
                                            c = 5;
                                            break;
                                        }
                                        break;
                                    case -465235578:
                                        if (str.equals("messenger_is_authenticated")) {
                                            c = 3;
                                            break;
                                        }
                                        break;
                                    case -147132913:
                                        if (str.equals("user_id")) {
                                            c = 0;
                                            break;
                                        }
                                        break;
                                    case 27920537:
                                        if (str.equals("has_seen_new_user_authentication_dialog")) {
                                            c = 4;
                                            break;
                                        }
                                        break;
                                    case 339340927:
                                        if (str.equals("user_name")) {
                                            c = 1;
                                            break;
                                        }
                                        break;
                                    case 1334573732:
                                        if (str.equals("user_profile_picture_url")) {
                                            c = 2;
                                            break;
                                        }
                                        break;
                                }
                                if (c == 0) {
                                    messengerVrAccountResult.mUserId = query.getString(columnIndex);
                                } else if (c == 1) {
                                    messengerVrAccountResult.mUserName = query.getString(columnIndex);
                                } else if (c == 2) {
                                    messengerVrAccountResult.mUserProfilePictureUrl = query.getString(columnIndex);
                                } else if (c == 3) {
                                    messengerVrAccountResult.mMessengerIsAuthenticated = Boolean.valueOf(query.getInt(columnIndex) == 1);
                                } else if (c == 4) {
                                    messengerVrAccountResult.mHasSeenNewUserAuthenticationDialog = Boolean.valueOf(query.getInt(columnIndex) == 1);
                                } else if (c == 5) {
                                    messengerVrAccountResult.mHasCheckedHasAcknowledgedMessenger = Boolean.valueOf(query.getInt(columnIndex) == 1);
                                }
                            }
                        }
                        of = Optional.of(messengerVrAccountResult);
                        query.close();
                        return of;
                    }
                } catch (Throwable th) {
                    if (query != null) {
                        try {
                            query.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            of = Optional.empty();
            if (query == null) {
                return of;
            }
            query.close();
            return of;
        } catch (Throwable th2) {
            String str2 = TAG;
            StringBuilder A0i = AnonymousClass001.A0i("Query ");
            A0i.append(Constants.CONTENT_PROVIDER_URI);
            Log.e(str2, AnonymousClass001.A0Z(" failed with exception.", A0i), th2);
            return Optional.empty();
        }
    }
}
