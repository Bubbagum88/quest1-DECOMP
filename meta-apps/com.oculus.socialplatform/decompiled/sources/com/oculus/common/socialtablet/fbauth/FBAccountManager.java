package com.oculus.common.socialtablet.fbauth;

import android.app.Application;
import android.database.Cursor;
import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager$$ExternalSyntheticBackport0;
import com.oculus.common.socialtablet.util.ExecutorUtil;
import java.util.Optional;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass002;
import kotlin.C13M;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBAccountManager {
    public static final String TAG = "FBAccountManager";

    @Nullable
    public static Application sApplication;

    @Nullable
    public static FBUser sUser;

    @Nullable
    public static AbstractC04140jt<FBUser> sUserSingle;

    public static final class FbConnectAccountConstants {
        public static final String COLUMN_KEY_ACCESS_TOKEN = "accesstoken";
        public static final String COLUMN_KEY_USER_ID = "userid";
        public static final String URI_STRING = "content://com.oculus.horizon.fbconnect/account";
        public static final Uri URI = Uri.parse(URI_STRING);
    }

    public static void destroy() {
        sApplication = null;
        sUserSingle = null;
        sUser = null;
    }

    public static Optional<FBUser> getUser() {
        return Optional.ofNullable(sUser);
    }

    public static void initialize(Application application) {
        if (!CallInfo$$ExternalSyntheticBackport0.m(application, sApplication) && sApplication != null) {
            throw AnonymousClass002.A05("FBAccountManager.initialize with different values.");
        }
        sApplication = application;
    }

    public static /* synthetic */ void lambda$queryUser$1(InterfaceC067913r interfaceC067913r) throws Exception {
        Cursor query = sApplication.getContentResolver().query(FbConnectAccountConstants.URI, new String[]{"userid"}, null, null, null);
        try {
            boolean systemPropertyBoolean = AndroidSystemProperties.getSystemPropertyBoolean("debug.socialtablet.force_fb_user_exception", false);
            if (query == null || !query.moveToFirst() || systemPropertyBoolean) {
                throw AnonymousClass002.A05("ContentProvider query failed to get user Facebook account.");
            }
            FBUser fBUser = new FBUser(query.getString(query.getColumnIndexOrThrow("userid")), query.getString(query.getColumnIndexOrThrow(FbConnectAccountConstants.COLUMN_KEY_ACCESS_TOKEN)));
            sUser = fBUser;
            interfaceC067913r.onSuccess(fBUser);
            query.close();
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

    public static AbstractC04140jt<FBUser> queryUser() {
        AbstractC04140jt<FBUser> abstractC04140jt = sUserSingle;
        if (abstractC04140jt != null) {
            return abstractC04140jt;
        }
        DeviceLifecycleManager$$ExternalSyntheticBackport0.m(sApplication, "FBAccountManager.queryUser: Must initialize first.");
        AbstractC04140jt<FBUser> A08 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.common.socialtablet.fbauth.FBAccountManager$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FBAccountManager.lambda$queryUser$1(interfaceC067913r);
            }
        }).A0A(ExecutorUtil.SCHEDULER).A08();
        sUserSingle = A08;
        return A08;
    }

    public static AbstractC04140jt<String> queryFbId() {
        return queryUser().A0E(new C13M() { // from class: com.oculus.common.socialtablet.fbauth.FBAccountManager$$ExternalSyntheticLambda1
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ((FBUser) obj).mUserId;
            }
        });
    }
}
