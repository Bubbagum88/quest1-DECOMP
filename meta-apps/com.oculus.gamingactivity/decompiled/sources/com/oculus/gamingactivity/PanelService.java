package com.oculus.gamingactivity;

import android.os.Build;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.panellib.ReactVRPanelService;
import com.oculus.util.StringUtil;

/* loaded from: classes.dex */
public class PanelService extends ReactVRPanelService {
    public static final String FB_APP_ID = "403145643722513";
    public static final String FB_APP_NAME = "oculus-gaming-activity";
    private static final String TAG = "GamingActivityPanelService";

    static {
        System.loadLibrary("gamingactivity");
    }

    public PanelService() {
        super(FB_APP_ID, FB_APP_NAME);
    }

    @Override // com.oculus.panellib.ReactVRPanelService
    public void createService() {
        LibraryModuleImpl.registerLibraryChangeListener(getApplicationContext());
        LibraryModuleImpl.fetchInitialLibraryAsync(getApplicationContext());
    }

    public static String getDeviceName() {
        String str = Build.MANUFACTURER;
        String str2 = Build.MODEL;
        if (str2.startsWith(str)) {
            return StringUtil.capitalize(str2);
        }
        return StringUtil.capitalize(str) + " " + str2;
    }
}
