package com.oculus.partiescontent;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.horizon.CursorDataHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.horizoncontent.utils.AsyncQueryHandlerBase;
import com.oculus.partiescontent.PartiesContent;
import com.oculus.partiescontent.voip.VoipStatus;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.party.IPartyManager;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C04840nx;
import kotlin.C05Q;
import kotlin.C06Q;
import kotlin.C0FL;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceExecutorServiceC001600w;

/* loaded from: classes2.dex */
public class PartiesContentProviderHelper {
    public static final String ID_LIST_DELIMITER = ":";
    public static final InterfaceExecutorServiceC001600w mCallbackExecutor;

    @Nullable
    public static SettableFuture<IPartyManager> mPartyManagerFuture;

    @Nullable
    public static ServiceApiManager mServiceApiManager;
    public static final String TAG = LoggingUtil.tag(PartiesContentProviderHelper.class);
    public static final Object mLock = C1Gd.A0e();

    public static abstract class BaseCallback {
        public abstract void onError();
    }

    public static abstract class DefaultCallback extends BaseCallback {
        public abstract void onSuccess();
    }

    public static final class GetDebugInfoAsyncQueryHandler extends AsyncQueryHandlerBase<GetDebugInfoCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetDebugInfoCallback getDebugInfoCallback, Cursor cursor) {
            String A0g;
            if (cursor == null) {
                getDebugInfoCallback.onError();
                return;
            }
            try {
                cursor.moveToPosition(-1);
                if (!cursor.moveToNext() || (A0g = C1Ge.A0g(cursor, "debug_info_json")) == null) {
                    getDebugInfoCallback.onError();
                } else {
                    getDebugInfoCallback.onSuccess(A0g);
                }
            } catch (IllegalArgumentException | NullPointerException unused) {
                getDebugInfoCallback.onError();
            }
        }

        public GetDebugInfoAsyncQueryHandler(ContentResolver contentResolver, GetDebugInfoCallback getDebugInfoCallback) {
            super(contentResolver, getDebugInfoCallback);
        }
    }

    public static abstract class GetDebugInfoCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class GetPartyGraphQlDataCallback extends BaseCallback {
        public abstract void onSuccess(@Nullable SocialParty socialParty);
    }

    public static final class GetVoipStatusAsyncQueryHandler extends AsyncQueryHandlerBase<GetVoipStatusCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetVoipStatusCallback getVoipStatusCallback, Cursor cursor) {
            if (cursor == null) {
                getVoipStatusCallback.onError();
                return;
            }
            try {
                cursor.moveToPosition(-1);
                if (!cursor.moveToNext()) {
                    getVoipStatusCallback.onError();
                    return;
                }
                String A0g = C1Ge.A0g(cursor, "voip_connection_status");
                if (A0g != null) {
                    VoipStatus.valueOf(A0g);
                }
                throw AnonymousClass001.A0O("onSuccess");
            } catch (IllegalArgumentException | NullPointerException unused) {
                getVoipStatusCallback.onError();
            }
        }

        public GetVoipStatusAsyncQueryHandler(ContentResolver contentResolver, GetVoipStatusCallback getVoipStatusCallback) {
            super(contentResolver, getVoipStatusCallback);
        }
    }

    public static abstract class GetVoipStatusCallback extends BaseCallback {
        public abstract void onSuccess(VoipStatus voipStatus);
    }

    public static AsyncQueryHandle createParty(final boolean z, final boolean z2, final boolean z3, @Nullable String str, @Nullable String str2, Context context, final DefaultCallback defaultCallback) {
        final String str3 = str2;
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTIES_VERTS_TO_RP_MIGRATION)) {
            final String[] strArr = new String[0];
            if (str != null) {
                strArr = str.split(":");
            }
            if (str2 == null) {
                str3 = "";
            }
            final boolean z4 = true;
            C04840nx.A01(new C05Q<IPartyManager>() { // from class: com.oculus.partiescontent.PartiesContentProviderHelper.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(PartiesContentProviderHelper.TAG, "Failed to create the party using presence service", th);
                    defaultCallback.onError();
                }

                @Override // kotlin.C05Q
                public void onSuccess(IPartyManager iPartyManager) {
                    try {
                        iPartyManager.startCall(z, z2, z3, strArr, str3, z4);
                        defaultCallback.onSuccess();
                    } catch (RemoteException e) {
                        Log.e(PartiesContentProviderHelper.TAG, "RemoteException error while creating the party using presence service", e);
                        defaultCallback.onError();
                    }
                }
            }, getPartyManager(context), mCallbackExecutor);
            return null;
        }
        CreatePartyAsyncQueryHandler createPartyAsyncQueryHandler = new CreatePartyAsyncQueryHandler(context.getContentResolver(), defaultCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("is_home_enabled", Boolean.valueOf(z));
        contentValues.put("is_home_open", Boolean.valueOf(z2));
        contentValues.put("is_auto_destination_enabled", Boolean.valueOf(z3));
        if (!TextUtils.isEmpty(str2)) {
            contentValues.put("message_thread_key", str2);
        } else if (!TextUtils.isEmpty(str)) {
            contentValues.put("invited_user_ids", str);
        }
        return C1Gc.A0W(contentValues, context, PartiesContent.Updates.CREATE_PARTY_ENT, createPartyAsyncQueryHandler, defaultCallback);
    }

    public static final class CopresenceDisconnectAsyncQueryHandler extends AsyncQueryHandlerBase<DefaultCallback> {
        public CopresenceDisconnectAsyncQueryHandler(ContentResolver contentResolver, DefaultCallback defaultCallback) {
            super(contentResolver, defaultCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(DefaultCallback defaultCallback, Object obj, int i) {
            if (i == 1) {
                defaultCallback.onSuccess();
            } else {
                defaultCallback.onError();
            }
        }
    }

    public static final class CreatePartyAsyncQueryHandler extends AsyncQueryHandlerBase<DefaultCallback> {
        public CreatePartyAsyncQueryHandler(ContentResolver contentResolver, DefaultCallback defaultCallback) {
            super(contentResolver, defaultCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(DefaultCallback defaultCallback, Object obj, int i) {
            if (i == 1) {
                defaultCallback.onSuccess();
            } else {
                defaultCallback.onError();
            }
        }
    }

    public static final class GetPartyGraphQlDataAsyncQueryHandler extends AsyncQueryHandlerBase<GetPartyGraphQlDataCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetPartyGraphQlDataCallback getPartyGraphQlDataCallback, Cursor cursor) {
            if (cursor == null) {
                getPartyGraphQlDataCallback.onSuccess(null);
                return;
            }
            try {
                cursor.moveToPosition(-1);
                getPartyGraphQlDataCallback.onSuccess(cursor.moveToNext() ? CursorDataHelper.getCurrentPartyDataFromCursorV2(cursor) : null);
            } catch (IllegalArgumentException | NullPointerException unused) {
                getPartyGraphQlDataCallback.onError();
            }
        }

        public GetPartyGraphQlDataAsyncQueryHandler(ContentResolver contentResolver, GetPartyGraphQlDataCallback getPartyGraphQlDataCallback) {
            super(contentResolver, getPartyGraphQlDataCallback);
        }
    }

    public static final class RequestPartyDataRefreshAsyncQueryHandler extends AsyncQueryHandlerBase<DefaultCallback> {
        public RequestPartyDataRefreshAsyncQueryHandler(ContentResolver contentResolver, DefaultCallback defaultCallback) {
            super(contentResolver, defaultCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(DefaultCallback defaultCallback, Object obj, int i) {
            if (i == 1) {
                defaultCallback.onSuccess();
            } else {
                defaultCallback.onError();
            }
        }
    }

    static {
        InterfaceExecutorServiceC001600w c06q;
        ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor();
        if (newSingleThreadExecutor instanceof InterfaceExecutorServiceC001600w) {
            c06q = (InterfaceExecutorServiceC001600w) newSingleThreadExecutor;
        } else {
            c06q = newSingleThreadExecutor instanceof ScheduledExecutorService ? new C06Q((ScheduledExecutorService) newSingleThreadExecutor) : new C0FL(newSingleThreadExecutor);
        }
        mCallbackExecutor = c06q;
    }

    public static ListenableFuture<IPartyManager> getPartyManager(final Context context) {
        SettableFuture<IPartyManager> settableFuture;
        synchronized (mLock) {
            settableFuture = mPartyManagerFuture;
            if (settableFuture == null) {
                mPartyManagerFuture = new SettableFuture<>();
                mCallbackExecutor.execute(new Runnable() { // from class: com.oculus.partiescontent.PartiesContentProviderHelper$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartiesContentProviderHelper.lambda$getPartyManager$0(context);
                    }
                });
                settableFuture = mPartyManagerFuture;
                C02600bf.A00(settableFuture);
            }
        }
        return settableFuture;
    }

    public static /* synthetic */ void lambda$getPartyManager$0(Context context) {
        ServiceApiManager serviceApiManager = mServiceApiManager;
        if (serviceApiManager == null) {
            serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.partiescontent.PartiesContentProviderHelper.2
                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                    try {
                        SettableFuture<IPartyManager> settableFuture = PartiesContentProviderHelper.mPartyManagerFuture;
                        if (settableFuture == null) {
                            settableFuture = new SettableFuture<>();
                            PartiesContentProviderHelper.mPartyManagerFuture = settableFuture;
                        }
                        settableFuture.set(iPresenceServiceApi.getPartyManager());
                    } catch (RemoteException e) {
                        Log.e(PartiesContentProviderHelper.TAG, "RemoteException error while trying to get party manager", e);
                        PartiesContentProviderHelper.mPartyManagerFuture.setException(e);
                        PartiesContentProviderHelper.mPartyManagerFuture = null;
                    }
                }

                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiUnavailable() {
                    Log.e(PartiesContentProviderHelper.TAG, "ServiceApiManager - api is unavailable");
                    SettableFuture<IPartyManager> settableFuture = PartiesContentProviderHelper.mPartyManagerFuture;
                    if (settableFuture == null || !settableFuture.isDone()) {
                        return;
                    }
                    PartiesContentProviderHelper.mPartyManagerFuture = null;
                }
            });
            mServiceApiManager = serviceApiManager;
        }
        serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
    }

    public static AsyncQueryHandle copresenceDisconnect(Context context, DefaultCallback defaultCallback) {
        return C1Gc.A0W(new ContentValues(), context, PartiesContent.Updates.COPRESENCE_DISCONNECT, new CopresenceDisconnectAsyncQueryHandler(context.getContentResolver(), defaultCallback), defaultCallback);
    }

    public static final AsyncQueryHandle getDebugInfo(Context context, GetDebugInfoCallback getDebugInfoCallback) {
        return C1Gc.A0Y(PartiesContent.Queries.GET_INTERNAL_DEBUG_INFO.buildUpon(), new GetDebugInfoAsyncQueryHandler(context.getContentResolver(), getDebugInfoCallback), getDebugInfoCallback);
    }

    public static final AsyncQueryHandle getPartyGraphQlData(Context context, GetPartyGraphQlDataCallback getPartyGraphQlDataCallback) {
        return C1Gc.A0Y(PartiesContent.Queries.GET_PARTY_GRAPHQL_DATA.buildUpon(), new GetPartyGraphQlDataAsyncQueryHandler(context.getContentResolver(), getPartyGraphQlDataCallback), getPartyGraphQlDataCallback);
    }

    public static final AsyncQueryHandle getVoipStatus(Context context, GetVoipStatusCallback getVoipStatusCallback) {
        return C1Gc.A0Y(PartiesContent.Queries.GET_VOIP_CONNECTION_STATUS.buildUpon(), new GetVoipStatusAsyncQueryHandler(context.getContentResolver(), getVoipStatusCallback), getVoipStatusCallback);
    }

    public static AsyncQueryHandle requestPartyDataRefresh(Context context, DefaultCallback defaultCallback) {
        return C1Gc.A0W(new ContentValues(), context, PartiesContent.Updates.NOTIFY_SERVER_PARTY_DATA_CHANGED, new RequestPartyDataRefreshAsyncQueryHandler(context.getContentResolver(), defaultCallback), defaultCallback);
    }
}
