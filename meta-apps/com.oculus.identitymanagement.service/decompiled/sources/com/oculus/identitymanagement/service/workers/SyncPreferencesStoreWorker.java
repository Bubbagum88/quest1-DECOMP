package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.provider.Settings;
import android.util.Log;
import androidx.concurrent.futures.CallbackToFutureAdapter;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.os.PreferencesManager;
import java.util.Map;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class SyncPreferencesStoreWorker extends ListenableWorkerWithLogger {
    private static final String TAG = "SyncPreferencesStoreWorker";

    public SyncPreferencesStoreWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "sync_preference_store_worker");
    }

    @Override // androidx.work.ListenableWorker
    public final ListenableFuture<ListenableWorker.Result> startWork() {
        return CallbackToFutureAdapter.getFuture(new CallbackToFutureAdapter.Resolver() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$SyncPreferencesStoreWorker$UT14HViP6VDDR5QVsLNEoKRBtW8
            @Override // androidx.concurrent.futures.CallbackToFutureAdapter.Resolver
            public final Object attachCompleter(CallbackToFutureAdapter.Completer completer) {
                return SyncPreferencesStoreWorker.this.lambda$startWork$0$SyncPreferencesStoreWorker(completer);
            }
        });
    }

    public /* synthetic */ Object lambda$startWork$0$SyncPreferencesStoreWorker(final CallbackToFutureAdapter.Completer completer) throws Exception {
        new Thread(new Runnable() { // from class: com.oculus.identitymanagement.service.workers.SyncPreferencesStoreWorker.1
            @Override // java.lang.Runnable
            public final void run() {
                SyncPreferencesStoreWorker.this.run();
                completer.set(new ListenableWorker.Result.Success());
            }
        }).start();
        return "SyncPreferencesStoreWorker Work";
    }

    public final void run() {
        final Context applicationContext = getApplicationContext();
        final PreferencesManager preferencesManager = new PreferencesManager();
        ImmutableMap.of("capability_social_all", SystemCapability.SOCIAL_ALL, "capability_system_sideloaded_app", SystemCapability.SIDELOADED_APP, "capability_system_oculus_link", SystemCapability.OCULUS_LINK).entrySet().forEach(new Consumer() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$SyncPreferencesStoreWorker$U7XhjDn4vHHDKLc0W5qiKYyIOgo
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SyncPreferencesStoreWorker.this.lambda$run$1$SyncPreferencesStoreWorker(applicationContext, preferencesManager, (Map.Entry) obj);
            }
        });
        logSuccess();
    }

    public /* synthetic */ void lambda$run$1$SyncPreferencesStoreWorker(Context context, PreferencesManager preferencesManager, Map.Entry entry) {
        SystemCapability systemCapability = (SystemCapability) entry.getValue();
        String str = (String) entry.getKey();
        boolean isSystemCapabilityEnabled = CapabilitiesProviderHelper.isSystemCapabilityEnabled(context, systemCapability);
        Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("caching %s = %b", systemCapability.toString(), Boolean.valueOf(isSystemCapabilityEnabled)));
        preferencesManager.set(str, isSystemCapabilityEnabled);
        Context applicationContext = getApplicationContext();
        if (systemCapability != SystemCapability.SIDELOADED_APP || isSystemCapabilityEnabled) {
            return;
        }
        if (Settings.Secure.getInt(applicationContext.getContentResolver(), "adb_enabled", 0) == 1) {
            Settings.Global.putInt(applicationContext.getContentResolver(), "adb_enabled", 0);
            Log.d(TAG, "adb disabled by capability");
        }
    }
}
