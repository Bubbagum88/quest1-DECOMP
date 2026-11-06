package com.oculus.ocms.entitlements.init;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.InjectorModule;
import com.facebook.inject.ProviderMethod;
import com.facebook.inject.ScopedOn;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabaseUtil;
import com.oculus.ocms.entitlements.repository.AssetManager;
import kotlin.C04790l0;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1SU;
import kotlin.C1Yi;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@InjectorModule
@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\u0010\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u0007\u001a\u0010\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0007\u001a\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH\u0007\u001a\u000e\u0010\f\u001a\b\u0012\u0004\u0012\u00020\t0\rH\u0007\u001a\b\u0010\u000e\u001a\u00020\u000fH\u0007\u001a\b\u0010\u0010\u001a\u00020\u0011H\u0007\u001a\b\u0010\u0012\u001a\u00020\u0013H\u0007\u001a\b\u0010\u0014\u001a\u00020\u0015H\u0007\u001a\b\u0010\u0016\u001a\u00020\u0017H\u0007¨\u0006\u0018"}, d2 = {"addChannelManagerAsNeedInit", "Lcom/oculus/common/init/INeedInit;", "channelManager", "Lcom/oculus/ocms/entitlements/init/ChannelManager;", "addDeviceEventReceiverAsLoginHandler", "Lcom/oculus/auth/handler/LoginHandler;", "deviceEventReceiver", "Lcom/oculus/ocms/entitlements/init/DeviceEventReceiver;", "addEntitlementManagerListener", "Lcom/oculus/ocms/entitlements/init/EntitlementManager$Listener;", "libraryItemManager", "Lcom/oculus/ocms/entitlements/init/LibraryItemManager;", "getEntitlementManagerListeners", "", "provideAssetManager", "Lcom/oculus/ocms/entitlements/repository/AssetManager;", "provideEventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "provideInstaller", "Lcom/oculus/ocms/installer2/Installer;", "provideLibraryAppDataCache", "Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "provideLocalAppManagerListener", "Lcom/oculus/ocms/entitlements/init/LocalAppManager$Listener;", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryInitModuleKt {
    @ProviderMethod
    @ScopedOn(Application.class)
    @NotNull
    public static final AssetManager A00() {
        Context context = (Context) C04790l0.A0j(C0xV.A0M);
        C1SU c1suA02 = C1Yi.A02();
        C0Z0.A06(context, 0);
        AssetManager assetManager = AssetManager.assetManagerInstance;
        if (assetManager != null) {
            return assetManager;
        }
        AssetManager assetManager2 = new AssetManager(context, OculusEntitlementDatabaseUtil.INSTANCE.A00(context), c1suA02);
        AssetManager.assetManagerInstance = assetManager2;
        return assetManager2;
    }
}
