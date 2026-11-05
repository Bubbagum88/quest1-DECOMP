package com.oculus.partiescontent;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.os.Handler;
import android.os.Looper;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.google.common.util.concurrent.AsyncFunction;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.ListeningExecutorService;
import com.google.common.util.concurrent.MoreExecutors;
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
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.party.IPartyManager;
import java.util.concurrent.Executors;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class PartiesContentProviderHelper {
    private static final String ID_LIST_DELIMITER = ":";

    @Nullable
    private static SettableFuture<IPresenceServiceApi> mPresenceApiFuture;

    @Nullable
    private static ServiceApiManager mServiceApiManager;
    private static final String TAG = LoggingUtil.tag(PartiesContentProviderHelper.class);
    private static final Object mLock = new Object();
    private static final ListeningExecutorService mCallbackExecutor = MoreExecutors.listeningDecorator(Executors.newSingleThreadExecutor());

    public static abstract class BaseCallback {
        public abstract void onError();
    }

    public static abstract class DefaultCallback extends BaseCallback {
        public abstract void onSuccess();
    }

    public static abstract class GetDebugInfoCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class GetPartyGraphQlDataCallback extends BaseCallback {
        public abstract void onSuccess(@Nullable SocialParty socialParty);
    }

    public static abstract class GetVoipStatusCallback extends BaseCallback {
        public abstract void onSuccess(VoipStatus voipStatus);
    }

    public static AsyncQueryHandle requestPartyDataRefresh(Context context, DefaultCallback defaultCallback) {
        printLogsIfPresenceGkIsEnabled("requestPartyDataRefresh", context);
        RequestPartyDataRefreshAsyncQueryHandler requestPartyDataRefreshAsyncQueryHandler = new RequestPartyDataRefreshAsyncQueryHandler(context.getContentResolver(), defaultCallback);
        requestPartyDataRefreshAsyncQueryHandler.startUpdate(1, PartiesContent.Updates.NOTIFY_SERVER_PARTY_DATA_CHANGED.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), new ContentValues(), null, null);
        return new AsyncQueryHandle(requestPartyDataRefreshAsyncQueryHandler, defaultCallback);
    }

    public static AsyncQueryHandle createParty(boolean z, boolean z2, boolean z3, @Nullable String str, @Nullable String str2, Context context, DefaultCallback defaultCallback) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTIES_VERTS_TO_RP_MIGRATION)) {
            Log.d(TAG, "party_service_in_presence_service is enabled for create party");
            Futures.addCallback(getPartyManager(context), new AnonymousClass1(z, z2, z3, str != null ? str.split(ID_LIST_DELIMITER) : new String[0], str2 == null ? "" : str2, true, new Handler(context.getMainLooper()), defaultCallback), mCallbackExecutor);
            return null;
        }
        Log.d(TAG, "party_service_in_presence_service is disabled for create party");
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
        createPartyAsyncQueryHandler.startUpdate(1, PartiesContent.Updates.CREATE_PARTY_ENT.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), contentValues, null, null);
        return new AsyncQueryHandle(createPartyAsyncQueryHandler, defaultCallback);
    }

    /* renamed from: com.oculus.partiescontent.PartiesContentProviderHelper$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IPartyManager> {
        final /* synthetic */ DefaultCallback val$cb;
        final /* synthetic */ boolean val$forceCallDoor;
        final /* synthetic */ Handler val$handler;
        final /* synthetic */ String[] val$invitedUserIdsArray;
        final /* synthetic */ boolean val$isAutoDestinationEnabled;
        final /* synthetic */ boolean val$isHomeEnabled;
        final /* synthetic */ boolean val$isHomeOpen;
        final /* synthetic */ String val$messageThreadKeyStr;

        AnonymousClass1(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4, Handler handler, DefaultCallback defaultCallback) {
            this.val$isHomeEnabled = z;
            this.val$isHomeOpen = z2;
            this.val$isAutoDestinationEnabled = z3;
            this.val$invitedUserIdsArray = strArr;
            this.val$messageThreadKeyStr = str;
            this.val$forceCallDoor = z4;
            this.val$handler = handler;
            this.val$cb = defaultCallback;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPartyManager iPartyManager) {
            try {
                iPartyManager.startCall(this.val$isHomeEnabled, this.val$isHomeOpen, this.val$isAutoDestinationEnabled, this.val$invitedUserIdsArray, this.val$messageThreadKeyStr, this.val$forceCallDoor);
                Log.d(PartiesContentProviderHelper.TAG, "Successfully created the party using presence service");
                Handler handler = this.val$handler;
                final DefaultCallback defaultCallback = this.val$cb;
                handler.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$1$5nJbzvIGH0RyhQ0kymd5NLyrgYo
                    @Override // java.lang.Runnable
                    public final void run() {
                        defaultCallback.onSuccess();
                    }
                });
            } catch (RemoteException | RuntimeException e) {
                Log.e(PartiesContentProviderHelper.TAG, "RemoteException error while creating the party using presence service", e);
                Handler handler2 = this.val$handler;
                final DefaultCallback defaultCallback2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$1$GGV1L8GmogdIGnWdbpy4zm1kfyM
                    @Override // java.lang.Runnable
                    public final void run() {
                        defaultCallback2.onError();
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(PartiesContentProviderHelper.TAG, "Failed to create the party using presence service", th);
            Handler handler = this.val$handler;
            final DefaultCallback defaultCallback = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$1$Da4RVIUrxRGopqnb_mYN4xtF4jk
                @Override // java.lang.Runnable
                public final void run() {
                    defaultCallback.onError();
                }
            });
        }
    }

    public static AsyncQueryHandle copresenceDisconnect(Context context, DefaultCallback defaultCallback) {
        printLogsIfPresenceGkIsEnabled("copresenceDisconnect", context);
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE)) {
            Futures.addCallback(getPresenceServiceApi(context), new AnonymousClass2(new Handler(Looper.getMainLooper()), defaultCallback), mCallbackExecutor);
            return null;
        }
        CopresenceDisconnectAsyncQueryHandler copresenceDisconnectAsyncQueryHandler = new CopresenceDisconnectAsyncQueryHandler(context.getContentResolver(), defaultCallback);
        copresenceDisconnectAsyncQueryHandler.startUpdate(1, PartiesContent.Updates.COPRESENCE_DISCONNECT.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), new ContentValues(), null, null);
        return new AsyncQueryHandle(copresenceDisconnectAsyncQueryHandler, defaultCallback);
    }

    /* renamed from: com.oculus.partiescontent.PartiesContentProviderHelper$2, reason: invalid class name */
    class AnonymousClass2 implements FutureCallback<IPresenceServiceApi> {
        final /* synthetic */ DefaultCallback val$cb;
        final /* synthetic */ Handler val$handler;

        AnonymousClass2(Handler handler, DefaultCallback defaultCallback) {
            this.val$handler = handler;
            this.val$cb = defaultCallback;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPresenceServiceApi iPresenceServiceApi) {
            try {
                IHomeProviderShell homeProviderShell = iPresenceServiceApi.getHomeProvider().getHomeProviderShell();
                if (homeProviderShell == null) {
                    Log.e(PartiesContentProviderHelper.TAG, "No HomeProviderShell available to request disconnection.");
                } else {
                    homeProviderShell.requestDisconnection();
                    Log.d(PartiesContentProviderHelper.TAG, "Successfully disconnected from copresence using presence service");
                }
                Handler handler = this.val$handler;
                final DefaultCallback defaultCallback = this.val$cb;
                handler.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$2$dHL7BhvpYMSypQxuYuQfsrZqiXs
                    @Override // java.lang.Runnable
                    public final void run() {
                        defaultCallback.onSuccess();
                    }
                });
            } catch (RemoteException e) {
                Log.e(PartiesContentProviderHelper.TAG, "Failed to disconnect from copresence using presence service", e);
                Handler handler2 = this.val$handler;
                final DefaultCallback defaultCallback2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$2$MlYfYfL3avyqfmPDlM6d5MPhEq0
                    @Override // java.lang.Runnable
                    public final void run() {
                        defaultCallback2.onError();
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(PartiesContentProviderHelper.TAG, "Failed to disconnect from copresence using presence service", th);
            Handler handler = this.val$handler;
            final DefaultCallback defaultCallback = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$2$HJEI1lnFr1s3EqZ9SVUEDX95bOQ
                @Override // java.lang.Runnable
                public final void run() {
                    defaultCallback.onError();
                }
            });
        }
    }

    public static final AsyncQueryHandle getVoipStatus(Context context, GetVoipStatusCallback getVoipStatusCallback) {
        printLogsIfPresenceGkIsEnabled("getVoipStatus", context);
        GetVoipStatusAsyncQueryHandler getVoipStatusAsyncQueryHandler = new GetVoipStatusAsyncQueryHandler(context.getContentResolver(), getVoipStatusCallback);
        getVoipStatusAsyncQueryHandler.startQuery("", PartiesContent.Queries.GET_VOIP_CONNECTION_STATUS.buildUpon().build(), null, null, null, null);
        return new AsyncQueryHandle(getVoipStatusAsyncQueryHandler, getVoipStatusCallback);
    }

    public static final AsyncQueryHandle getDebugInfo(Context context, GetDebugInfoCallback getDebugInfoCallback) {
        printLogsIfPresenceGkIsEnabled("getDebugInfo", context);
        GetDebugInfoAsyncQueryHandler getDebugInfoAsyncQueryHandler = new GetDebugInfoAsyncQueryHandler(context.getContentResolver(), getDebugInfoCallback);
        getDebugInfoAsyncQueryHandler.startQuery("", PartiesContent.Queries.GET_INTERNAL_DEBUG_INFO.buildUpon().build(), null, null, null, null);
        return new AsyncQueryHandle(getDebugInfoAsyncQueryHandler, getDebugInfoCallback);
    }

    public static final AsyncQueryHandle getPartyGraphQlData(Context context, GetPartyGraphQlDataCallback getPartyGraphQlDataCallback) {
        printLogsIfPresenceGkIsEnabled("getPartyGraphQlData", context);
        GetPartyGraphQlDataAsyncQueryHandler getPartyGraphQlDataAsyncQueryHandler = new GetPartyGraphQlDataAsyncQueryHandler(context.getContentResolver(), getPartyGraphQlDataCallback);
        getPartyGraphQlDataAsyncQueryHandler.startQuery("", PartiesContent.Queries.GET_PARTY_GRAPHQL_DATA.buildUpon().build(), null, null, null, null);
        return new AsyncQueryHandle(getPartyGraphQlDataAsyncQueryHandler, getPartyGraphQlDataCallback);
    }

    public static final class RequestPartyDataRefreshAsyncQueryHandler extends AsyncQueryHandlerBase<DefaultCallback> {
        public RequestPartyDataRefreshAsyncQueryHandler(ContentResolver contentResolver, DefaultCallback defaultCallback) {
            super(contentResolver, defaultCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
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

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(DefaultCallback defaultCallback, Object obj, int i) {
            if (i == 1) {
                defaultCallback.onSuccess();
            } else {
                defaultCallback.onError();
            }
        }
    }

    public static final class CopresenceDisconnectAsyncQueryHandler extends AsyncQueryHandlerBase<DefaultCallback> {
        public CopresenceDisconnectAsyncQueryHandler(ContentResolver contentResolver, DefaultCallback defaultCallback) {
            super(contentResolver, defaultCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(DefaultCallback defaultCallback, Object obj, int i) {
            if (i == 1) {
                defaultCallback.onSuccess();
            } else {
                defaultCallback.onError();
            }
        }
    }

    public static final class GetVoipStatusAsyncQueryHandler extends AsyncQueryHandlerBase<GetVoipStatusCallback> {
        public GetVoipStatusAsyncQueryHandler(ContentResolver contentResolver, GetVoipStatusCallback getVoipStatusCallback) {
            super(contentResolver, getVoipStatusCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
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
                String string = cursor.getString(cursor.getColumnIndexOrThrow("voip_connection_status"));
                if (string == null) {
                    getVoipStatusCallback.onSuccess(VoipStatus.UNKNOWN);
                } else {
                    getVoipStatusCallback.onSuccess(VoipStatus.valueOf(string));
                }
            } catch (IllegalArgumentException | NullPointerException unused) {
                getVoipStatusCallback.onError();
            }
        }
    }

    public static final class GetDebugInfoAsyncQueryHandler extends AsyncQueryHandlerBase<GetDebugInfoCallback> {
        public GetDebugInfoAsyncQueryHandler(ContentResolver contentResolver, GetDebugInfoCallback getDebugInfoCallback) {
            super(contentResolver, getDebugInfoCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetDebugInfoCallback getDebugInfoCallback, Cursor cursor) {
            if (cursor == null) {
                getDebugInfoCallback.onError();
                return;
            }
            try {
                cursor.moveToPosition(-1);
                if (!cursor.moveToNext()) {
                    getDebugInfoCallback.onError();
                    return;
                }
                String string = cursor.getString(cursor.getColumnIndexOrThrow("debug_info_json"));
                if (string == null) {
                    getDebugInfoCallback.onError();
                } else {
                    getDebugInfoCallback.onSuccess(string);
                }
            } catch (IllegalArgumentException | NullPointerException unused) {
                getDebugInfoCallback.onError();
            }
        }
    }

    public static final class GetPartyGraphQlDataAsyncQueryHandler extends AsyncQueryHandlerBase<GetPartyGraphQlDataCallback> {
        public GetPartyGraphQlDataAsyncQueryHandler(ContentResolver contentResolver, GetPartyGraphQlDataCallback getPartyGraphQlDataCallback) {
            super(contentResolver, getPartyGraphQlDataCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetPartyGraphQlDataCallback getPartyGraphQlDataCallback, Cursor cursor) {
            if (cursor == null) {
                getPartyGraphQlDataCallback.onSuccess(null);
                return;
            }
            try {
                cursor.moveToPosition(-1);
                if (!cursor.moveToNext()) {
                    getPartyGraphQlDataCallback.onSuccess(null);
                } else {
                    getPartyGraphQlDataCallback.onSuccess(CursorDataHelper.getCurrentPartyDataFromCursorV2(cursor));
                }
            } catch (IllegalArgumentException | NullPointerException unused) {
                getPartyGraphQlDataCallback.onError();
            }
        }
    }

    public static ListenableFuture<IPartyManager> getPartyManager(Context context) {
        printLogsIfPresenceGkIsEnabled("getPartyManager", context);
        return Futures.transformAsync(getPresenceServiceApi(context), new AsyncFunction() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$OH0Jgq9KkoLCWXxFJAOJAsSwIpc
            @Override // com.google.common.util.concurrent.AsyncFunction
            public final ListenableFuture apply(Object obj) {
                return PartiesContentProviderHelper.lambda$getPartyManager$0((IPresenceServiceApi) obj);
            }
        }, mCallbackExecutor);
    }

    static /* synthetic */ ListenableFuture lambda$getPartyManager$0(IPresenceServiceApi iPresenceServiceApi) throws Exception {
        SettableFuture settableFutureCreate = SettableFuture.create();
        try {
            settableFutureCreate.set(iPresenceServiceApi.getPartyManager());
        } catch (RemoteException e) {
            settableFutureCreate.setException(e);
            mPresenceApiFuture = null;
        }
        return settableFutureCreate;
    }

    public static ListenableFuture<IPresenceServiceApi> getPresenceServiceApi(final Context context) {
        printLogsIfPresenceGkIsEnabled("getPartyManager", context);
        synchronized (mLock) {
            Log.d(TAG, "getPartyManager");
            if (mPresenceApiFuture != null) {
                return mPresenceApiFuture;
            }
            mPresenceApiFuture = SettableFuture.create();
            mCallbackExecutor.execute(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesContentProviderHelper$mOytYx80-J30QLRocN10Y6VSuPU
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesContentProviderHelper.lambda$getPresenceServiceApi$1(context);
                }
            });
            return (ListenableFuture) Assertions.assertNotNull(mPresenceApiFuture);
        }
    }

    static /* synthetic */ void lambda$getPresenceServiceApi$1(Context context) {
        if (mServiceApiManager == null) {
            mServiceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.partiescontent.PartiesContentProviderHelper.3
                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                    Log.d(PartiesContentProviderHelper.TAG, "ServiceApiManager - api is available");
                    if (PartiesContentProviderHelper.mPresenceApiFuture == null) {
                        SettableFuture unused = PartiesContentProviderHelper.mPresenceApiFuture = SettableFuture.create();
                    }
                    PartiesContentProviderHelper.mPresenceApiFuture.set(iPresenceServiceApi);
                    Log.d(PartiesContentProviderHelper.TAG, "ServiceApiManager - successfully got Presence API");
                }

                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiUnavailable() {
                    Log.e(PartiesContentProviderHelper.TAG, "ServiceApiManager - api is unavailable");
                    if (PartiesContentProviderHelper.mPresenceApiFuture == null || !PartiesContentProviderHelper.mPresenceApiFuture.isDone()) {
                        return;
                    }
                    SettableFuture unused = PartiesContentProviderHelper.mPresenceApiFuture = null;
                }
            });
        }
        mServiceApiManager.lambda$bind$0$ServiceApiManager();
    }

    private static void printLogsIfPresenceGkIsEnabled(String str, Context context) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE)) {
            Log.d(TAG, "party_service_in_presence_service GK is enabled for " + str);
        }
    }
}
