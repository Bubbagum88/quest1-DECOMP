package com.oculus.presence.services.presence;

import X.C01340sF;
import X.C01350sG;
import X.C02000zV;
import X.C0Ki;
import X.C0PR;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.IBinder;
import com.oculus.presence.modulemanager.ModuleManager;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import com.oculus.presence.modules.presenceserviceapi.PresenceServiceApi;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule;
import com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule;
import com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule;
import com.oculus.presence.modules.travelprovider.TravelProviderModule;
import com.oculus.presence.services.presence.PresenceService;
import com.oculus.presence.services.presence.PresenceService.UserSwitchReceiver;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;

/* loaded from: classes2.dex */
public class PresenceService extends Service {
    public PresenceServiceApi mApi;
    public ApplicationThreadManager mApplicationThreadManager;
    public UserSwitchReceiver mUserSwitchReceiver;

    public class UserSwitchReceiver extends BroadcastReceiver {
        public UserSwitchReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) {
            PresenceService.this.stopSelf();
        }
    }

    @Override // android.app.Service
    public final int onStartCommand(final Intent intent, int i, int i2) {
        C01340sF c01340sF = new C01340sF();
        c01340sF.A00 |= 1;
        C01350sG.A01(getBaseContext(), intent, null, c01340sF.A00());
        this.mApplicationThreadManager.mLifecycleExecutorService.execute(new Runnable() { // from class: com.oculus.presence.services.presence.-$$Lambda$PresenceService$RR2kKkp4FrzXqz7Qd3958EQFQKU
            @Override // java.lang.Runnable
            public final void run() {
                new IntentRouter().route(intent);
            }
        });
        return super.onStartCommand(intent, i, i2);
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        intent.toString();
        if (this.mApi == null) {
            this.mApi = new PresenceServiceApi(getBaseContext());
            this.mApplicationThreadManager.mLifecycleExecutorService.execute(new Runnable() { // from class: com.oculus.presence.services.presence.-$$Lambda$PresenceService$5BbQWDykykvgBIwmA7vpWhJstaY
                @Override // java.lang.Runnable
                public final void run() {
                    PresenceServiceApi presenceServiceApi = PresenceService.this.mApi;
                    C0PR.A00(presenceServiceApi);
                    GroupManagerModule groupManagerModule = (GroupManagerModule) ModuleManager.getModule(GroupManagerModule.class);
                    RichPresenceManagerModule richPresenceManagerModule = (RichPresenceManagerModule) ModuleManager.getModule(RichPresenceManagerModule.class);
                    TravelProviderModule travelProviderModule = (TravelProviderModule) ModuleManager.getModule(TravelProviderModule.class);
                    RequestStreamClientProviderModule requestStreamClientProviderModule = (RequestStreamClientProviderModule) ModuleManager.getModule(RequestStreamClientProviderModule.class);
                    presenceServiceApi.A03((CurrentUserFetcherModule) ModuleManager.getModule(CurrentUserFetcherModule.class), (DataSyncManagerModule) ModuleManager.getModule(DataSyncManagerModule.class), groupManagerModule, (HomeProviderModule) ModuleManager.getModule(HomeProviderModule.class), requestStreamClientProviderModule, richPresenceManagerModule, (MediaSessionSyncEngineModule) ModuleManager.getModule(MediaSessionSyncEngineModule.class), travelProviderModule);
                }
            });
        }
        return this.mApi;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        ApplicationThreadManager A0f = C02000zV.A0f();
        this.mApplicationThreadManager = A0f;
        C0PR.A00(A0f);
        this.mApplicationThreadManager.mLifecycleExecutorService.execute(new Runnable() { // from class: com.oculus.presence.services.presence.-$$Lambda$PresenceService$lRyZJ4JK6pkXZkRkn5Yld5Q1AlQ
            @Override // java.lang.Runnable
            public final void run() {
                PresenceService presenceService = PresenceService.this;
                C0Ki.A00(5);
                presenceService.mUserSwitchReceiver = presenceService.new UserSwitchReceiver();
                IntentFilter intentFilter = new IntentFilter();
                intentFilter.addAction("android.intent.action.USER_BACKGROUND");
                PresenceService.UserSwitchReceiver userSwitchReceiver = presenceService.mUserSwitchReceiver;
                C0PR.A00(userSwitchReceiver);
                presenceService.registerReceiver(userSwitchReceiver, intentFilter);
            }
        });
    }

    @Override // android.app.Service
    public final void onDestroy() {
        super.onDestroy();
        try {
            this.mApplicationThreadManager.mLifecycleExecutorService.submit(new Callable() { // from class: com.oculus.presence.services.presence.-$$Lambda$PresenceService$Cp0VwTC0G3-wntjJIgNHnm8hmLI
                @Override // java.util.concurrent.Callable
                public final Object call() {
                    PresenceService presenceService = PresenceService.this;
                    PresenceService.UserSwitchReceiver userSwitchReceiver = presenceService.mUserSwitchReceiver;
                    C0PR.A00(userSwitchReceiver);
                    presenceService.unregisterReceiver(userSwitchReceiver);
                    return null;
                }
            }).get();
        } catch (InterruptedException | ExecutionException e) {
            throw new RuntimeException(e);
        }
    }
}
