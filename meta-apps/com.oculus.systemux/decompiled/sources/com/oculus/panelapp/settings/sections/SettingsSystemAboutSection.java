package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.deviceutilities.HmdPairingCodeUtils;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.util.DeviceProperties;
import java.net.NetworkInterface;
import java.net.SocketException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Enumeration;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsSystemAboutSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsSystemAboutSection extends SettingsSection {

    @NotNull
    private static final String PRIVACY_POLICY_LINK = "https://www.oculus.com/legal/privacy-policy/";

    @NotNull
    private static final String TERMS_OF_SERVICE_LINK = "https://www.oculus.com/legal/terms-of-service/";

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsSystemAboutSection.class);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsSystemAboutSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.SYSTEM_ABOUT, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        createSettingsItems(this.context, this.panelApp);
    }

    private final void createSettingsItems(Context context, SettingsPanelApp settingsPanelApp) {
        ArrayList arrayList = new ArrayList(8);
        SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_system_about_network_header);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …tem_about_network_header)");
        arrayList.add(builderWithHeader);
        arrayList.add(getMACAddress(context));
        SettingsDescriptiveText.Builder builderWithHeader2 = new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_system_about_device_header);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader2, "Builder(context)\n       …stem_about_device_header)");
        arrayList.add(builderWithHeader2);
        arrayList.add(getPairingCode(context));
        if (DeviceUtils.isDeviceQ4BManaged(context)) {
            arrayList.add(getManagedDevice(context));
        }
        SettingsDescriptiveText.Builder builderWithHeader3 = new SettingsDescriptiveText.Builder(context).withHeader(R.string.settings_system_about_legal_header);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader3, "Builder(context)\n       …ystem_about_legal_header)");
        arrayList.add(builderWithHeader3);
        arrayList.add(getTermsOfService(context, settingsPanelApp));
        arrayList.add(getPrivacyPolicy(context, settingsPanelApp));
        arrayList.add(getHealthAndSafety(context, settingsPanelApp));
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getMACAddress(Context context) {
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.ABOUT_MAC_ADDRESS).withSubtitle(getMACAddressString(context));
        Intrinsics.checkNotNullExpressionValue(builderWithSubtitle, "Builder(context, setting…ACAddressString(context))");
        return builderWithSubtitle;
    }

    private final BaseUISettingsItem.Builder getTermsOfService(Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.ABOUT_TERMS_OF_SERVICE).withSettingsActionType(new SettingsNavigationActionType.Builder().withLink(settingsPanelApp, TERMS_OF_SERVICE_LINK));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…, TERMS_OF_SERVICE_LINK))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getPairingCode(Context context) {
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.ABOUT_PAIRING_CODE).withSubtitle(getPairingCodeString());
        Intrinsics.checkNotNullExpressionValue(builderWithSubtitle, "Builder(context, setting…btitle(pairingCodeString)");
        return builderWithSubtitle;
    }

    private final BaseUISettingsItem.Builder getManagedDevice(Context context) throws Resources.NotFoundException {
        String string = context.getResources().getString(R.string.settings_about_section_managed_device_info_subtitle, DeviceUtils.getQ4BDeviceOwnerPackageName(context));
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…wnerPackageName(context))");
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.ABOUT_MANAGED_DEVICE_INFO).withSubtitle(string);
        Intrinsics.checkNotNullExpressionValue(builderWithSubtitle, "Builder(\n            con…  .withSubtitle(subTitle)");
        return builderWithSubtitle;
    }

    private final BaseUISettingsItem.Builder getPrivacyPolicy(Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.ABOUT_PRIVACY_POLICY).withSettingsActionType(new SettingsNavigationActionType.Builder().withLink(settingsPanelApp, PRIVACY_POLICY_LINK));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…pp, PRIVACY_POLICY_LINK))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHealthAndSafety(Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.ABOUT_HEALTH_AND_SAFETY).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, DeviceProperties.getHealthAndSafetySystemUXRoute(), ""));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…fetySystemUXRoute(), \"\"))");
        return builderWithSettingsActionType;
    }

    private final String getMACAddressString(Context context) throws SocketException, Resources.NotFoundException {
        Log.d(TAG, "Getting MAC address");
        try {
            Enumeration<NetworkInterface> networkInterfaces = NetworkInterface.getNetworkInterfaces();
            if (networkInterfaces != null) {
                ArrayList<NetworkInterface> list = Collections.list(networkInterfaces);
                Intrinsics.checkNotNullExpressionValue(list, "list(enumNetworkInterfaces)");
                for (NetworkInterface networkInterface : list) {
                    if (StringsKt.equals("wlan0", networkInterface.getName(), true)) {
                        byte[] hardwareAddress = networkInterface.getHardwareAddress();
                        if (hardwareAddress == null) {
                            throw new RuntimeException("Failed to get MAC address. No hardware address");
                        }
                        StringBuilder sb = new StringBuilder();
                        for (byte b : hardwareAddress) {
                            sb.append(StringFormatUtil.formatStrLocaleSafe("%02X:", Byte.valueOf(b)));
                        }
                        if (sb.length() > 0) {
                            sb.deleteCharAt(sb.length() - 1);
                        }
                        String string = sb.toString();
                        Intrinsics.checkNotNullExpressionValue(string, "result.toString()");
                        return string;
                    }
                }
            }
        } catch (Exception e) {
            Log.e(TAG, "Error getting MAC address", e);
        }
        String string2 = context.getResources().getString(R.string.settings_about_section_mac_address_unknown);
        Intrinsics.checkNotNullExpressionValue(string2, "context.resources.getStr…tion_mac_address_unknown)");
        return string2;
    }

    private final String getPairingCodeString() {
        String hmdPairingCode = HmdPairingCodeUtils.getHmdPairingCode();
        Intrinsics.checkNotNullExpressionValue(hmdPairingCode, "getHmdPairingCode()");
        return hmdPairingCode;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsSystemAboutSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
