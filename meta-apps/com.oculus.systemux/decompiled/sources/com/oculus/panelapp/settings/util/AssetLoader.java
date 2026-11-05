package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.SettingsPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AssetLoader {
    private static final String ASSETS_PREFIX = "/assets/";
    private static final String TAG = LoggingUtil.tag(AssetLoader.class);
    private final Context mContext;

    @Nullable
    private final SettingsPanelApp mPanelApp;

    public AssetLoader(Context context, SettingsPanelApp settingsPanelApp) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
    }

    public AssetLoader(Context context) {
        this.mContext = context;
        this.mPanelApp = null;
    }

    public void deleteEntities() {
        if (this.mPanelApp == null || !DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING)) {
            return;
        }
        Log.d(TAG, "deleting environment entities");
        this.mPanelApp.getCommandChannel().sendCommand("customizableEntity {\"*\": null }");
    }

    public void showEntity(String str) {
        if (this.mPanelApp == null || !DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING)) {
            return;
        }
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("showEntity path is %s", str));
        this.mPanelApp.getCommandChannel().sendCommand("customizableEntity {\"headset\":{\"position\":[0,0,0],\"orientation\":[0,0,0],\"model\":{\"modelUri\":\"" + str + "\"}}}");
    }
}
