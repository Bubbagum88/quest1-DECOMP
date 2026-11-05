package com.oculus.common.fbaccountsmanager;

import android.annotation.TargetApi;
import android.content.Context;
import android.database.Cursor;
import android.util.Log;
import java.util.Optional;

@TargetApi(25)
/* loaded from: classes.dex */
class MessengerVrAccountsContentProviderUtil {
    private static final String TAG = "MessengerVrAccountsContentProviderUtil";

    MessengerVrAccountsContentProviderUtil() {
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    static Optional<MessengerVrAccountResult> queryContentProvider(Context context, String[] strArr) {
        if (strArr.length == 0) {
            Log.d(TAG, "No projection is provided, returning nothing.");
            return Optional.empty();
        }
        try {
            Cursor cursorQuery = context.getContentResolver().query(SharedConstants.CONTENT_PROVIDER_URI, strArr, null, null, null);
            if (cursorQuery != null) {
                try {
                    if (cursorQuery.moveToNext()) {
                        MessengerVrAccountResult messengerVrAccountResult = new MessengerVrAccountResult();
                        for (String str : strArr) {
                            int columnIndex = cursorQuery.getColumnIndex(str);
                            if (columnIndex < 0) {
                                Log.d(TAG, "Column " + str + " was not present.");
                            } else {
                                char c = 65535;
                                boolean z = true;
                                switch (str.hashCode()) {
                                    case -2038152322:
                                        if (str.equals(SharedConstants.COLUMN_KEY_HAS_CHECKED_HAS_ACKNOWLEDGED_MESSENGER)) {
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
                                    messengerVrAccountResult.setUserId(cursorQuery.getString(columnIndex));
                                } else if (c == 1) {
                                    messengerVrAccountResult.setUserName(cursorQuery.getString(columnIndex));
                                } else if (c == 2) {
                                    messengerVrAccountResult.setUserProfilePictureUrl(cursorQuery.getString(columnIndex));
                                } else if (c == 3) {
                                    if (cursorQuery.getInt(columnIndex) != 1) {
                                        z = false;
                                    }
                                    messengerVrAccountResult.setMessengerIsAuthenticated(Boolean.valueOf(z));
                                } else if (c == 4) {
                                    if (cursorQuery.getInt(columnIndex) != 1) {
                                        z = false;
                                    }
                                    messengerVrAccountResult.setHasSeenNewUserAuthenticationDialog(Boolean.valueOf(z));
                                } else if (c == 5) {
                                    if (cursorQuery.getInt(columnIndex) != 1) {
                                        z = false;
                                    }
                                    messengerVrAccountResult.setHasCheckedHasAcknowledgedMessenger(Boolean.valueOf(z));
                                }
                            }
                        }
                        Optional<MessengerVrAccountResult> optionalOf = Optional.of(messengerVrAccountResult);
                        cursorQuery.close();
                        return optionalOf;
                    }
                } catch (Throwable th) {
                    if (cursorQuery != null) {
                        try {
                            cursorQuery.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            Log.d(TAG, "Query " + SharedConstants.CONTENT_PROVIDER_URI + " returns no result.");
            Optional<MessengerVrAccountResult> optionalEmpty = Optional.empty();
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            return optionalEmpty;
        } catch (Throwable th2) {
            Log.e(TAG, "Query " + SharedConstants.CONTENT_PROVIDER_URI + " failed with exception.", th2);
            return Optional.empty();
        }
    }
}
