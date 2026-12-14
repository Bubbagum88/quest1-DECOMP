package com.oculus.systemutilities;

import android.os.Handler;
import android.util.Log;
import androidx.work.Configuration;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.device.NetworkHeaders;
import com.oculus.modules.AccessTokenModuleImpl;
import com.oculus.modules.AccountLinkingModule;
import com.oculus.modules.AuthModuleImpl;
import com.oculus.modules.DeviceConfigModuleImpl;
import com.oculus.modules.DeviceEnvironmentModuleImpl;
import com.oculus.modules.DialogsModuleImpl;
import com.oculus.modules.IdentityManagementModuleImpl;
import com.oculus.modules.LibraryModuleImpl;
import com.oculus.modules.MediaStoreFileLoaderModuleImpl;
import com.oculus.modules.MediaStoreFileModifierModuleImpl;
import com.oculus.modules.OVRPlatformGenericDeeplinkModule;
import com.oculus.modules.PanelCookiesModuleImpl;
import com.oculus.modules.PreferencesStoreModuleImpl;
import com.oculus.modules.SettingsManagerModuleImpl;
import com.oculus.modules.ShareToFacebookModuleImpl;
import com.oculus.modules.ShareToOCChatsModuleImpl;
import com.oculus.modules.SharedMemoryModuleImpl;
import com.oculus.modules.SocialModule;
import com.oculus.modules.SystemTooltipModuleImpl;
import com.oculus.modules.SystemUtilitiesServiceModuleImpl;
import com.oculus.modules.ToasterModuleImpl;
import com.oculus.modules.UserManagerModuleImpl;
import com.oculus.modules.abusereport.AbuseReportModule;
import com.oculus.panellib.AccessTokenForwarder;
import com.oculus.panellib.ReactVRApplication;
import com.oculus.platform.CoreAppAccessTokenFetcherModule;
import com.oculus.privacy.prng.SecurePrngModule;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUtilitiesApplication extends ReactVRApplication implements Configuration.Provider {
    public static final String FB_SYSTEM_UTILITIES_APP_ID = "1817688451682869";
    public static final String FB_SYSTEM_UTILITIES_APP_NAME = "SystemUtilities";
    public static final String SYSTEM_UTILITIES_META_APP_ID = "660736281861657";
    public static final String SYSTEM_UTILITIES_OC_APP_ID = "1689311011174858";
    private static final String TAG = "SystemUtilitiesApplication";
    public static final Handler handler = new Handler();
    public static SystemUtilitiesApplication instance;

    public SystemUtilitiesApplication() {
        super(BuildConfig.BUILD_TYPE);
    }

    @Override // androidx.work.Configuration.Provider
    public Configuration getWorkManagerConfiguration() {
        Configuration.Builder builder = new Configuration.Builder();
        builder.mLoggingLevel = 4;
        return builder.build();
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createApplication() {
        instance = this;
        DeviceConfigClientHelper.getDeviceConfigHelper(this);
    }

    @Override // com.oculus.panellib.ReactVRApplication
    public void createModules() {
        NetworkHeaders.init(this, "OculusSystemUtilities");
        ((AccessTokenModuleImpl) createModule(AccessTokenModuleImpl.class)).init(SYSTEM_UTILITIES_OC_APP_ID);
        createModule(AuthModuleImpl.class);
        String processName = getProcessName(this);
        if (((processName.hashCode() == 2109406248 && processName.equals("com.oculus.systemutilities:share_sheet")) ? (char) 0 : (char) 65535) == 0) {
            createModule(SettingsManagerModuleImpl.class);
            createModule(SocialModule.class);
            createModule(ShareToFacebookModuleImpl.class);
            createModule(ShareToOCChatsModuleImpl.class);
            createModule(ToasterModuleImpl.class);
            createModule(LibraryModuleImpl.class);
            createModule(DeviceConfigModuleImpl.class);
            createModule(MediaStoreFileLoaderModuleImpl.class);
            createModule(IdentityManagementModuleImpl.class);
            createModule(PreferencesStoreModuleImpl.class);
            return;
        }
        String accessToken = ((PanelCookiesModuleImpl) createModule(PanelCookiesModuleImpl.class)).getAccessToken();
        if (accessToken != null) {
            Log.w(TAG, "[createModules] got an access token from PanelCookiesModule");
            AccessTokenForwarder.getInstance().onGetAccessToken(accessToken);
        } else {
            Log.w(TAG, "[createModules] PanelCookiesModule had no access token!");
        }
        createModule(AbuseReportModule.class);
        createModule(SecurePrngModule.class);
        createModule(AccountLinkingModule.class);
        createModule(CoreAppAccessTokenFetcherModule.class);
        createModule(DeviceConfigModuleImpl.class);
        createModule(DeviceEnvironmentModuleImpl.class);
        createModule(DialogsModuleImpl.class);
        createModule(LibraryModuleImpl.class);
        createModule(MediaStoreFileLoaderModuleImpl.class);
        createModule(MediaStoreFileModifierModuleImpl.class);
        createModule(OVRPlatformGenericDeeplinkModule.class);
        createModule(PreferencesStoreModuleImpl.class);
        createModule(ShareToFacebookModuleImpl.class);
        createModule(SharedMemoryModuleImpl.class);
        createModule(SocialModule.class);
        createModule(SystemTooltipModuleImpl.class);
        createModule(SystemUtilitiesServiceModuleImpl.class);
        createModule(ToasterModuleImpl.class);
        createModule(UserManagerModuleImpl.class);
    }
}
