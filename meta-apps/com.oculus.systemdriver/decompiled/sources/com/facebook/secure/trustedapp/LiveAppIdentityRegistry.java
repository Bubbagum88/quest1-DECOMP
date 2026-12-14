package com.facebook.secure.trustedapp;

import android.content.Context;
import android.os.Process;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentityRegistry;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LiveAppIdentityRegistry extends AppIdentityRegistry {

    @Nullable
    private static volatile LiveAppIdentityRegistry instance = null;
    private final Context context;
    private final AtomicInteger version = new AtomicInteger(1);
    private final AtomicReference<AppIdentityRegistry.VersionedAppIdentity> self = new AtomicReference<>();

    private LiveAppIdentityRegistry(Context context) {
        this.context = context.getApplicationContext();
    }

    public static AppIdentityRegistry get(Context context) {
        LiveAppIdentityRegistry ref = instance;
        if (ref == null) {
            synchronized (AppIdentityRegistry.class) {
                ref = instance;
                if (ref == null) {
                    LiveAppIdentityRegistry liveAppIdentityRegistry = new LiveAppIdentityRegistry(context);
                    ref = liveAppIdentityRegistry;
                    instance = liveAppIdentityRegistry;
                }
            }
        }
        return ref;
    }

    @VisibleForTesting
    public static void reset() {
        instance = null;
    }

    @Override // com.facebook.secure.trustedapp.AppIdentityRegistry
    AppIdentityRegistry.VersionedAppIdentity getAppIdentityForUid(int uid) {
        if (Process.myUid() == uid) {
            AppIdentityRegistry.VersionedAppIdentity myIdentity = this.self.get();
            if (myIdentity == null) {
                AppIdentityRegistry.VersionedAppIdentity myIdentity2 = new AppIdentityRegistry.VersionedAppIdentity(this.version.getAndIncrement(), AppIdentityUtil.getAppIdentityFromUid(this.context, uid));
                this.self.set(myIdentity2);
                return myIdentity2;
            }
            return myIdentity;
        }
        return new AppIdentityRegistry.VersionedAppIdentity(this.version.getAndIncrement(), AppIdentityUtil.getAppIdentityFromUid(this.context, uid));
    }

    @Override // com.facebook.secure.trustedapp.AppIdentityRegistry
    public AppIdentityRegistry.VersionedAppIdentity getAppIdentityForPackage(String pkg) {
        if (this.context.getPackageName().equals(pkg)) {
            AppIdentityRegistry.VersionedAppIdentity myIdentity = this.self.get();
            if (myIdentity == null) {
                AppIdentityRegistry.VersionedAppIdentity myIdentity2 = new AppIdentityRegistry.VersionedAppIdentity(this.version.getAndIncrement(), AppIdentityUtil.getAppIdentityFromPackageName(this.context, pkg));
                this.self.set(myIdentity2);
                return myIdentity2;
            }
            return myIdentity;
        }
        return new AppIdentityRegistry.VersionedAppIdentity(this.version.getAndIncrement(), AppIdentityUtil.getAppIdentityFromPackageName(this.context, pkg));
    }
}
