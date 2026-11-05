package com.oculus.horizon.push;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.config.providerhook.FbnsConfigManagerProvider;
import java.util.Collections;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import kotlin.C0GM;
import kotlin.C0GO;
import kotlin.C0L5;
import kotlin.C0ME;
import kotlin.C0RM;
import kotlin.C0X1;
import kotlin.C0l7;
import kotlin.InterfaceC02450Qd;
import kotlin.InterfaceC05620kB;
import kotlin.InterfaceC06350lc;
import kotlin.InterfaceC07760pC;

@FbnsConfigManagerProvider(type = C0ME.OVERRIDE)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HorizonFbnsConfigManagerProvider extends C0L5 {
    public static final Set<String> REQUIRED_PERMISSIONS = Collections.unmodifiableSet(new HashSet<String>() { // from class: com.oculus.horizon.push.HorizonFbnsConfigManagerProvider.1
        {
            add("android.permission.INTERNET");
            add("android.permission.ACCESS_NETWORK_STATE");
            add("android.permission.WAKE_LOCK");
            add("android.permission.RECEIVE_BOOT_COMPLETED");
        }
    });

    public static class SingletonHelper {
        public static final C0GM INSTANCE;

        static {
            Set<String> set = C0L5.APPS_COMPATIBLE_TO_PRELOADED_FBNS;
            Map<String, Integer> map = C0L5.APP_NAME_ENCODING_MAP;
            Set<C0l7> set2 = C0L5.TRUSTED_APPS_ALLOW_LIST;
            Map<String, Integer> map2 = C0L5.NEW_AUTH_VERSION_LIST;
            INSTANCE = new HorizonFbnsStaticConfigManager(new C0GO(C0L5.INTENT_AUTH_PROVIDER), new C0GO(new InterfaceC07760pC() { // from class: com.oculus.horizon.push.HorizonFbnsConfigManagerProvider.SingletonHelper.1
                @Override // kotlin.InterfaceC07760pC
                public final C0RM A1S(InterfaceC02450Qd interfaceC02450Qd, boolean z) {
                    return new C0RM(interfaceC02450Qd, z);
                }
            }), new C0GO(new InterfaceC06350lc() { // from class: com.oculus.horizon.push.HorizonFbnsConfigManagerProvider.SingletonHelper.2
                @Override // kotlin.InterfaceC06350lc
                public final InterfaceC05620kB A1R(Context context) {
                    return new C0X1();
                }
            }), map, map2, set2, set, HorizonFbnsConfigManagerProvider.REQUIRED_PERMISSIONS);
        }
    }

    @FbnsConfigManagerProvider.ProvideFbnsConfigManager
    public static C0GM A00() {
        return SingletonHelper.INSTANCE;
    }
}
