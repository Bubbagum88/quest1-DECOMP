package com.oculus.presence.modules.homeprovider;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import X.C0PP;
import X.C0PR;
import X.InterfaceC001200u;
import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.util.Pair;
import com.oculus.graphql.oculus.calls.HomeInstanceCreateData;
import com.oculus.graphql.oculus.presence.home.UpsertHomeMutationImpl;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.PreferencesManager;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;

/* loaded from: classes2.dex */
public class HomeProviderEnvironment {
    public static final String SETTING_RESOLVED_ENVIRONMENT = "resolved_environment";
    public HomeGraphQLManager mGraphQLManager;
    public OVRLibrary mOVRLibrary;
    public final Object mLock = AnonymousClass002.A0j();
    public PreferencesManager mPreferencesManager = new PreferencesManager();

    public class PreferencesStateObserver implements PreferencesManager.PreferencesListener {
        public void onChanged(String[] strArr) {
            for (String str : strArr) {
                if (HomeProviderEnvironment.SETTING_RESOLVED_ENVIRONMENT.equals(str)) {
                    HomeProviderEnvironment.this.A00();
                }
            }
        }

        public void onConnectionLost() {
        }

        public PreferencesStateObserver() {
        }

        public void onConnectionEstablished() {
            HomeProviderEnvironment.this.A00();
        }
    }

    public final void A00() {
        synchronized (this.mLock) {
            Pair string = this.mPreferencesManager.getString(SETTING_RESOLVED_ENVIRONMENT);
            if (AnonymousClass003.A0z(string.first)) {
                String host = Uri.parse((String) string.second).getHost();
                if (host == null || host.equals("")) {
                    C02000zV.A1K(HomeProviderEnvironment.class, "An empty environment was set - no op on environment update");
                } else {
                    try {
                        App A00 = this.mOVRLibrary.A00(host);
                        if (A00 != null) {
                            String str = A00.id;
                            final HomeGraphQLManager homeGraphQLManager = this.mGraphQLManager;
                            synchronized (homeGraphQLManager.mLock) {
                                UpsertHomeMutationImpl.Builder builder = new UpsertHomeMutationImpl.Builder();
                                HomeInstanceCreateData homeInstanceCreateData = new HomeInstanceCreateData();
                                homeInstanceCreateData.put("environment_app_id", str);
                                builder.mParams.A00.put(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT, homeInstanceCreateData);
                                builder.isInputSet = true;
                                C0PP A1M = builder.A1M();
                                C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
                                homeGraphQLManager.mExecutor.A1x(A1M, new InterfaceC001200u() { // from class: com.oculus.presence.modules.homeprovider.HomeGraphQLManager.2
                                    public AnonymousClass2() {
                                    }

                                    @Override // X.InterfaceC001200u
                                    public final void A46(Throwable th) {
                                        ALog.A00(HomeGraphQLManager.class, "Failed to upsert user's home with new environment", th, C02000zV.A1a());
                                    }

                                    @Override // X.InterfaceC001200u
                                    public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                                    }
                                });
                            }
                        } else {
                            ALog.A01(HomeProviderEnvironment.class, "Could not find app for APK: %s", host);
                        }
                    } catch (Exception e) {
                        ALog.A00(HomeProviderEnvironment.class, "Failed to getCurrentEnvironmentAppId()", e, new Object[0]);
                    }
                }
            } else {
                C02000zV.A1K(HomeProviderEnvironment.class, "Failed to fetch current environment");
            }
        }
    }

    public HomeProviderEnvironment(Context context, HomeGraphQLManager homeGraphQLManager) {
        this.mOVRLibrary = new OVRLibrary(context);
        this.mGraphQLManager = homeGraphQLManager;
        PreferencesStateObserver preferencesStateObserver = new PreferencesStateObserver();
        new Handler(context.getMainLooper());
        this.mPreferencesManager.setListener(preferencesStateObserver, new String[]{SETTING_RESOLVED_ENVIRONMENT});
    }
}
