package com.facebook.secure.trustedapp;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentityRegistry;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CachedAppIdentityRegistry extends AppIdentityRegistry {

    @Nullable
    private static volatile CachedAppIdentityRegistry instance = null;
    private final Context context;
    private final ConcurrentMap<Integer, AppIdentityRegistry.VersionedAppIdentity> uidToIdentity = new ConcurrentHashMap();
    private final ConcurrentMap<String, AppIdentityRegistry.VersionedAppIdentity> packageToIdentity = new ConcurrentHashMap();
    private final AtomicInteger currentVersion = new AtomicInteger(1);
    private final BroadcastReceiver receiver = new BroadcastReceiver() { // from class: com.facebook.secure.trustedapp.CachedAppIdentityRegistry.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            CachedAppIdentityRegistry.this.currentVersion.incrementAndGet();
            String action = intent.getAction();
            if (action == null || intent.getExtras() == null || (!"android.intent.action.PACKAGE_ADDED".equals(action) && !"android.intent.action.PACKAGE_REPLACED".equals(action) && !"android.intent.action.PACKAGE_REMOVED".equals(action))) {
                CachedAppIdentityRegistry.this.invalidateAll();
                return;
            }
            Object uidExtra = intent.getExtras().get("android.intent.extra.UID");
            if (!(uidExtra instanceof Integer)) {
                CachedAppIdentityRegistry.this.invalidateAll();
            } else {
                int uid = ((Integer) uidExtra).intValue();
                CachedAppIdentityRegistry.this.invalidateUid(uid);
            }
        }
    };

    private CachedAppIdentityRegistry(Context context) {
        this.context = context.getApplicationContext();
        registerReceiver();
    }

    public static AppIdentityRegistry get(Context context) {
        CachedAppIdentityRegistry ref = instance;
        if (ref == null) {
            synchronized (AppIdentityRegistry.class) {
                ref = instance;
                if (ref == null) {
                    CachedAppIdentityRegistry cachedAppIdentityRegistry = new CachedAppIdentityRegistry(context);
                    ref = cachedAppIdentityRegistry;
                    instance = cachedAppIdentityRegistry;
                }
            }
        }
        return ref;
    }

    @VisibleForTesting
    public static void reset() {
        CachedAppIdentityRegistry cleared = instance;
        instance = null;
        if (cleared != null) {
            cleared.unregisterReceiver();
        }
    }

    @Override // com.facebook.secure.trustedapp.AppIdentityRegistry
    AppIdentityRegistry.VersionedAppIdentity getAppIdentityForUid(int uid) {
        AppIdentityRegistry.VersionedAppIdentity appIdentity = this.uidToIdentity.get(Integer.valueOf(uid));
        if (appIdentity == null) {
            int startVersion = this.currentVersion.get();
            AppIdentityRegistry.VersionedAppIdentity appIdentity2 = new AppIdentityRegistry.VersionedAppIdentity(startVersion, AppIdentityUtil.getAppIdentityFromUid(this.context, uid));
            store(appIdentity2);
            return appIdentity2;
        }
        return appIdentity;
    }

    @Override // com.facebook.secure.trustedapp.AppIdentityRegistry
    public AppIdentityRegistry.VersionedAppIdentity getAppIdentityForPackage(String pkg) {
        AppIdentityRegistry.VersionedAppIdentity appIdentity = this.packageToIdentity.get(pkg);
        if (appIdentity == null) {
            int startVersion = this.currentVersion.get();
            AppIdentityRegistry.VersionedAppIdentity appIdentity2 = new AppIdentityRegistry.VersionedAppIdentity(startVersion, AppIdentityUtil.getAppIdentityFromPackageName(this.context, pkg));
            store(appIdentity2);
            return appIdentity2;
        }
        return appIdentity;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void invalidateAll() {
        for (AppIdentityRegistry.VersionedAppIdentity identity : this.uidToIdentity.values()) {
            identity.version = 0;
        }
        for (AppIdentityRegistry.VersionedAppIdentity identity2 : this.packageToIdentity.values()) {
            identity2.version = 0;
        }
        this.uidToIdentity.clear();
        this.packageToIdentity.clear();
    }

    private void store(AppIdentityRegistry.VersionedAppIdentity appIdentity) {
        if (appIdentity.version != this.currentVersion.get()) {
            appIdentity.version = 0;
            return;
        }
        this.uidToIdentity.put(Integer.valueOf(appIdentity.getIdentity().getUid()), appIdentity);
        for (String pkg : appIdentity.getIdentity().getPackageNames()) {
            this.packageToIdentity.put(pkg, appIdentity);
        }
        if (appIdentity.version != this.currentVersion.get()) {
            appIdentity.version = 0;
            this.uidToIdentity.remove(Integer.valueOf(appIdentity.getIdentity().getUid()));
            for (String pkg2 : appIdentity.getIdentity().getPackageNames()) {
                this.packageToIdentity.remove(pkg2);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void invalidateUid(int uid) {
        AppIdentityRegistry.VersionedAppIdentity removed = this.uidToIdentity.remove(Integer.valueOf(uid));
        if (removed != null) {
            removed.version = 0;
            for (String pkg : removed.getIdentity().getPackageNames()) {
                this.packageToIdentity.remove(pkg);
            }
        }
    }

    private void registerReceiver() {
        IntentFilter filter = new IntentFilter();
        filter.addAction("android.intent.action.PACKAGE_ADDED");
        filter.addAction("android.intent.action.PACKAGE_REPLACED");
        filter.addAction("android.intent.action.PACKAGE_REMOVED");
        filter.addDataScheme("package");
        this.context.registerReceiver(this.receiver, filter);
    }

    private void unregisterReceiver() {
        this.context.unregisterReceiver(this.receiver);
    }
}
