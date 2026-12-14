package com.oculus.vrshell.home;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import com.oculus.device.APIInterceptor;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.modules.QuickPromotionModuleImpl;
import com.oculus.modules.ServiceModuleImpl;
import com.oculus.modules.SocialModule;
import com.oculus.modules.codegen.ServiceModule;
import com.oculus.panellib.SystraceBlock;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseService {
    private static final String TAG = "BaseService";

    public static void loadLibrary() {
        SystraceBlock systraceBlock = new SystraceBlock("SoLoader.loadLibrary (homeavatareditor)");
        try {
            SoLoader.loadLibrary("homeavatareditor");
            systraceBlock.close();
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static void initialize(Context context, ServiceModule.ServiceType serviceType, Handler handler) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "initialize " + serviceType);
        try {
            Log.i(TAG, "onCreate service type " + serviceType);
            ServiceModuleImpl.setServiceType(serviceType);
            LibraryModuleImpl.registerLibraryChangeListener(context);
            SocialModule.registerPartyChangeListener(context);
            SocialModule.registerFriendsChangeListener(context);
            LibraryModuleImpl.fetchInitialLibraryAsync(context);
            QuickPromotionModuleImpl.setHttpClientInterceptor(new APIInterceptor(context, true));
            QuickExperimentsModuleImpl.initialFetchAsync(context);
            systraceBlock.close();
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}
