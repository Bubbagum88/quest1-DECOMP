package com.oculus.common.sharing.utils;

import android.app.Application;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.sharing.graphql.fetcher.DeviceManifestFetcher;
import com.oculus.graphql.executor.GraphQLExecutor;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VrMediaAutoSyncUtils {
    private static VrMediaAutoSyncUtils instance;
    private final Application mApplication;

    @Nullable
    private DeviceManifestFetcher mDeviceManifestFetcher;
    private OkHttpClient mOkHttpClient = getOkHttpClient();

    private VrMediaAutoSyncUtils(Application application) {
        this.mApplication = application;
    }

    public static VrMediaAutoSyncUtils getInstance(Application application) {
        if (instance == null) {
            instance = new VrMediaAutoSyncUtils(application);
        }
        return instance;
    }

    public DeviceManifestFetcher getDeviceManifestFetcher() {
        if (this.mDeviceManifestFetcher == null) {
            this.mDeviceManifestFetcher = new DeviceManifestFetcher(this);
        }
        return this.mDeviceManifestFetcher;
    }

    public GraphQLExecutor createGraphQLExecutor() {
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        graphQLExecutor.initializeOcExecutor(this.mApplication.getApplicationContext(), getOkHttpClient(), new UserAppScopedAuthHelper(this.mApplication, "826037204154824", getOkHttpClient()).queryAccessToken());
        return graphQLExecutor;
    }

    public OkHttpClient getOkHttpClient() {
        if (this.mOkHttpClient == null) {
            this.mOkHttpClient = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        return this.mOkHttpClient;
    }
}
