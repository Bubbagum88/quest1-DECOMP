package com.facebook.secure.trustedapp;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentityRegistry;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LiveAppIdentityRegistry extends AppIdentityRegistry {

    @Nullable
    private static volatile LiveAppIdentityRegistry instance;
    private final Context context;
    private final AtomicInteger version = new AtomicInteger(1);
    private final AtomicReference<AppIdentityRegistry.VersionedAppIdentity> self = new AtomicReference<>();

    private LiveAppIdentityRegistry(Context context) {
        this.context = context.getApplicationContext();
    }

    public static AppIdentityRegistry get(Context context) {
        LiveAppIdentityRegistry liveAppIdentityRegistry = instance;
        if (liveAppIdentityRegistry == null) {
            synchronized (AppIdentityRegistry.class) {
                liveAppIdentityRegistry = instance;
                if (liveAppIdentityRegistry == null) {
                    liveAppIdentityRegistry = new LiveAppIdentityRegistry(context);
                    instance = liveAppIdentityRegistry;
                }
            }
        }
        return liveAppIdentityRegistry;
    }

    @Override // com.facebook.secure.trustedapp.AppIdentityRegistry
    public AppIdentityRegistry.VersionedAppIdentity getAppIdentityForPackage(String str) {
        if (this.context.getPackageName().equals(str)) {
            AppIdentityRegistry.VersionedAppIdentity versionedAppIdentity = this.self.get();
            if (versionedAppIdentity != null) {
                return versionedAppIdentity;
            }
            AppIdentityRegistry.VersionedAppIdentity versionedAppIdentity2 = new AppIdentityRegistry.VersionedAppIdentity(this.version.getAndIncrement(), AppIdentityUtil.getAppIdentityFromPackageName(this.context, str));
            this.self.set(versionedAppIdentity2);
            return versionedAppIdentity2;
        }
        return new AppIdentityRegistry.VersionedAppIdentity(this.version.getAndIncrement(), AppIdentityUtil.getAppIdentityFromPackageName(this.context, str));
    }
}
