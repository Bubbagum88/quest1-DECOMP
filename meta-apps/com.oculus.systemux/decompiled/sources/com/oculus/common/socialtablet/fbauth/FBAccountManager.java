package com.oculus.common.socialtablet.fbauth;

import android.app.Application;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.socialtablet.util.ExecutorUtil;
import io.reactivex.Single;
import io.reactivex.SingleEmitter;
import io.reactivex.SingleOnSubscribe;
import io.reactivex.functions.Function;
import java.util.Objects;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBAccountManager {
    private static final String TAG = "FBAccountManager";

    @Nullable
    private static Application sApplication;

    @Nullable
    private static FBUser sUser;

    @Nullable
    private static Single<FBUser> sUserSingle;

    public static Optional<FBUser> getUser() {
        return Optional.ofNullable(sUser);
    }

    public static Single<String> queryFbId() {
        return queryUser().map(new Function() { // from class: com.oculus.common.socialtablet.fbauth.-$$Lambda$FBAccountManager$6B9Yy07DkaRlDhW2xjODkBq7hSQ
            @Override // io.reactivex.functions.Function
            public final Object apply(Object obj) {
                return ((FBUser) obj).getUserId();
            }
        });
    }

    public static Single<FBUser> queryUser() {
        Single<FBUser> single = sUserSingle;
        if (single != null) {
            return single;
        }
        Objects.requireNonNull(sApplication, "FBAccountManager.queryUser: Must initialize first.");
        sUserSingle = Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.socialtablet.fbauth.-$$Lambda$FBAccountManager$ipYbJZ0-G5qpHEM5pc0NiQX8l5w
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) throws Exception {
                FBAccountManager.lambda$queryUser$1(singleEmitter);
            }
        }).subscribeOn(ExecutorUtil.getScheduler()).cache();
        return sUserSingle;
    }

    static /* synthetic */ void lambda$queryUser$1(SingleEmitter singleEmitter) throws Exception {
        Cursor cursorQuery = sApplication.getContentResolver().query(FbConnectAccountConstants.URI, new String[]{"userid"}, null, null, null);
        try {
            boolean systemPropertyBoolean = AndroidSystemProperties.getSystemPropertyBoolean("debug.socialtablet.force_fb_user_exception", false);
            if (cursorQuery == null || !cursorQuery.moveToFirst() || systemPropertyBoolean) {
                throw new RuntimeException("ContentProvider query failed to get user Facebook account.");
            }
            int columnIndexOrThrow = cursorQuery.getColumnIndexOrThrow("userid");
            int columnIndexOrThrow2 = cursorQuery.getColumnIndexOrThrow("accesstoken");
            Log.d(TAG, "Successfully obtained user.");
            sUser = new FBUser(cursorQuery.getString(columnIndexOrThrow), cursorQuery.getString(columnIndexOrThrow2));
            singleEmitter.onSuccess(sUser);
            cursorQuery.close();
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

    public static void initialize(Application application) {
        if (!Objects.equals(application, sApplication) && sApplication != null) {
            throw new RuntimeException("FBAccountManager.initialize with different values.");
        }
        sApplication = application;
    }

    public static void destroy() {
        sApplication = null;
        sUserSingle = null;
        sUser = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    static final class FbConnectAccountConstants {
        private static final String COLUMN_KEY_ACCESS_TOKEN = "accesstoken";
        private static final String COLUMN_KEY_USER_ID = "userid";
        private static final String URI_STRING = "content://com.oculus.horizon.fbconnect/account";
        private static final Uri URI = Uri.parse(URI_STRING);

        private FbConnectAccountConstants() {
        }
    }
}
