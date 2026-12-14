package com.oculus.systemutilities;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import com.oculus.localmedia.LocalMediaManager;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.SystemUtilitiesServiceModuleImpl;
import com.oculus.modules.codegen.SystemUtilitiesServiceModule;
import com.oculus.panellib.SystraceBlock;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseService {
    private static final String TAG = "BaseService";

    public static void loadLibrary() {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "loadLibrary");
        try {
            SoLoader.loadLibrary("systemutilities");
            systraceBlock.close();
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static void initialize(Context context, SystemUtilitiesServiceModule.ServiceType serviceType, Handler handler) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "initialize");
        try {
            Log.i(TAG, "onCreate service type " + serviceType);
            SystemUtilitiesServiceModuleImpl.setServiceType(serviceType);
            LibraryModuleImpl.registerLibraryChangeListener(context);
            LibraryModuleImpl.fetchInitialLibraryAsync(context);
            LocalMediaManager.init(context);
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
