package com.oculus.panelapp.debug;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.util.AttributeSet;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.vrshell.util.AndroidSystemProperties;
import java.net.InetAddress;
import java.net.NetworkInterface;
import java.net.SocketException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Enumeration;
import java.util.List;

/* loaded from: classes.dex */
public final class DeviceTab extends LinearLayout implements DebugTabHost.DebugTab {
    List<InfoItem> mItems;
    ViewGroup mListItemHost;
    private final PreferencesManager preferencesManager;
    private static final String TAG = LoggingUtil.tag(DeviceTab.class);
    static final InfoItem[] BASIC_INFO = {new InfoItem(Category.BUILD, "Build.BOARD", Build.BOARD), new InfoItem(Category.BUILD, "Build.BOOTLOADER", Build.BOOTLOADER), new InfoItem(Category.BUILD, "Build.BRANCH", AndroidSystemProperties.getSystemPropertyString("ro.build.branch", "UNKNOWN")), new InfoItem(Category.BUILD, "Build.BRAND", Build.BRAND), new InfoItem(Category.BUILD, "Build.DATE", AndroidSystemProperties.getSystemPropertyString("ro.build.date", "UNKNOWN")), new InfoItem(Category.BUILD, "Build.DEVICE", Build.DEVICE), new InfoItem(Category.BUILD, "Build.DISPLAY", Build.DISPLAY), new InfoItem(Category.BUILD, "Build.FINGERPRINT", Build.FINGERPRINT), new InfoItem(Category.BUILD, "Build.HARDWARE", Build.HARDWARE), new InfoItem(Category.BUILD, "Build.MANUFACTURER", Build.MANUFACTURER), new InfoItem(Category.BUILD, "Build.MODEL", Build.MODEL), new InfoItem(Category.BUILD, "Build.PRODUCT", Build.PRODUCT), new InfoItem(Category.BUILD, "Build.SERIAL", Build.getSerial()), new InfoItem(Category.BUILD, "Build.TYPE", Build.TYPE)};
    static final String[] PACKAGE_VERSIONS = {"com.oculus.horizon", "com.oculus.ocms", "com.oculus.vrshell", "com.oculus.shellenv", "com.oculus.vrshell.home", "com.oculus.socialplatform", "com.oculus.systemdriver", "com.oculus.systemutilities", "com.oculus.browser", "com.oculus.tv", "com.oculus.systemux"};

    enum Category {
        SETTINGS,
        BUILD,
        APP_VERSIONS,
        NETWORK
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public DeviceTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.preferencesManager = new PreferencesManager();
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        debugTabHost.addTab("deviceinfo", "Device Info", R.id.debug_tab_device);
        this.mListItemHost = (ViewGroup) findViewById(R.id.list_item_host);
        this.mItems = new ArrayList();
        new Thread(new Runnable() { // from class: com.oculus.panelapp.debug.DeviceTab.1
            @Override // java.lang.Runnable
            public final void run() throws SocketException, PackageManager.NameNotFoundException {
                String str;
                ArrayList arrayList = new ArrayList();
                arrayList.add(new InfoItem(Category.SETTINGS, "Analytics Device ID", DeviceTab.this.getMarauderDeviceId()));
                arrayList.add(new InfoItem(Category.SETTINGS, "Analytics State", DeviceTab.this.getTelemetryState()));
                arrayList.add(new InfoItem(Category.SETTINGS, "Hands (opt-in)", Boolean.toString(DeviceTab.this.getHandTrackingOptIn())));
                arrayList.add(new InfoItem(Category.SETTINGS, "Hands (enabled)", Boolean.toString(DeviceTab.this.getHandTrackingEnabled())));
                arrayList.add(new InfoItem(Category.SETTINGS, "Hands (auto-transition)", Boolean.toString(DeviceTab.this.getAutotransitionHandsControllers())));
                arrayList.add(new InfoItem(Category.SETTINGS, "Crash Reports Enabled", Boolean.toString(DeviceTab.this.getCrashReportsEnabled())));
                arrayList.add(new InfoItem(Category.SETTINGS, "Pairing Code", DeviceTab.this.getPairingCode()));
                arrayList.addAll(Arrays.asList(DeviceTab.BASIC_INFO));
                for (String str2 : DeviceTab.PACKAGE_VERSIONS) {
                    try {
                        PackageInfo packageInfo = DeviceTab.this.getContext().getPackageManager().getPackageInfo(str2, 0);
                        str = String.format("%s (%s)", packageInfo.versionName, Integer.valueOf(packageInfo.versionCode));
                    } catch (PackageManager.NameNotFoundException unused) {
                        str = "<unknown>";
                    }
                    arrayList.add(new InfoItem(Category.APP_VERSIONS, str2, str));
                }
                DeviceTab.access$1000(DeviceTab.this, arrayList);
                Collections.sort(arrayList);
                DeviceTab.this.mItems.clear();
                DeviceTab.this.mItems.addAll(arrayList);
                final DeviceTab deviceTab = DeviceTab.this;
                ThreadUtil.runOnUiThread(deviceTab.getContext(), new Runnable() { // from class: com.oculus.panelapp.debug.DeviceTab.2
                    @Override // java.lang.Runnable
                    public final void run() {
                        DeviceTab.this.mListItemHost.removeAllViews();
                        for (int i = 0; i < DeviceTab.this.mItems.size(); i++) {
                            InfoItem infoItem = DeviceTab.this.mItems.get(i);
                            if (i == 0 || infoItem.category != DeviceTab.this.mItems.get(i - 1).category) {
                                DeviceTab deviceTab2 = DeviceTab.this;
                                String strName = infoItem.category.name();
                                View viewInflate = DeviceTab.inflate(deviceTab2.getContext(), R.layout.device_info_item, null);
                                TextView textView = (TextView) viewInflate.findViewById(R.id.device_info_item_header);
                                TextView textView2 = (TextView) viewInflate.findViewById(R.id.device_info_item_label);
                                TextView textView3 = (TextView) viewInflate.findViewById(R.id.device_info_item_value);
                                textView.setVisibility(0);
                                textView2.setVisibility(8);
                                textView3.setVisibility(8);
                                textView.setText(strName);
                                deviceTab2.mListItemHost.addView(viewInflate);
                            }
                            View viewInflate2 = View.inflate(DeviceTab.this.getContext(), R.layout.device_info_item, null);
                            viewInflate2.findViewById(R.id.device_info_item_header);
                            TextView textView4 = (TextView) viewInflate2.findViewById(R.id.device_info_item_label);
                            TextView textView5 = (TextView) viewInflate2.findViewById(R.id.device_info_item_value);
                            textView4.setText(infoItem.label);
                            textView5.setText(infoItem.value);
                            DeviceTab.this.mListItemHost.addView(viewInflate2);
                        }
                        DeviceTab.this.invalidate();
                    }
                });
            }
        }).start();
    }

    String getMarauderDeviceId() {
        Pair string = this.preferencesManager.getString("marauder_device_id");
        return ((Boolean) string.first).booleanValue() ? (String) string.second : "";
    }

    String getTelemetryState() {
        Pair string = this.preferencesManager.getString("telemetry_state");
        return ((Boolean) string.first).booleanValue() ? (String) string.second : "";
    }

    boolean getHandTrackingOptIn() {
        Pair pair = this.preferencesManager.getBoolean("hand_tracking_opt_in");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    boolean getHandTrackingEnabled() {
        Pair pair = this.preferencesManager.getBoolean("hand_tracking_enabled");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    boolean getAutotransitionHandsControllers() {
        Pair pair = this.preferencesManager.getBoolean("autotransition_hands_controllers");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    boolean getCrashReportsEnabled() {
        Pair pair = this.preferencesManager.getBoolean("crash_reports_enabled");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    String getPairingCode() {
        Pair string = this.preferencesManager.getString("hmd_pairing_code");
        return ((Boolean) string.first).booleanValue() ? (String) string.second : "";
    }

    static class InfoItem implements Comparable<InfoItem> {
        public final Category category;
        public final String label;
        public final String value;

        @Override // java.lang.Comparable
        public final /* bridge */ /* synthetic */ int compareTo(InfoItem infoItem) {
            InfoItem infoItem2 = infoItem;
            Category category = this.category;
            Category category2 = infoItem2.category;
            if (category == category2) {
                return this.label.compareTo(infoItem2.label);
            }
            return category.compareTo(category2);
        }

        InfoItem(Category category, String str, String str2) {
            this.category = category;
            this.label = str;
            this.value = str2;
        }
    }

    static /* synthetic */ void access$1000(DeviceTab deviceTab, List list) throws SocketException {
        try {
            Enumeration<NetworkInterface> networkInterfaces = NetworkInterface.getNetworkInterfaces();
            while (networkInterfaces.hasMoreElements()) {
                NetworkInterface networkInterfaceNextElement = networkInterfaces.nextElement();
                Enumeration<InetAddress> inetAddresses = networkInterfaceNextElement.getInetAddresses();
                while (inetAddresses.hasMoreElements()) {
                    InetAddress inetAddressNextElement = inetAddresses.nextElement();
                    if (!inetAddressNextElement.isLoopbackAddress()) {
                        String canonicalHostName = inetAddressNextElement.getCanonicalHostName();
                        int iIndexOf = canonicalHostName.indexOf("%");
                        if (iIndexOf != -1) {
                            canonicalHostName = canonicalHostName.substring(0, iIndexOf);
                        }
                        list.add(new InfoItem(Category.NETWORK, networkInterfaceNextElement.getDisplayName(), canonicalHostName));
                    }
                }
            }
        } catch (SocketException e) {
            throw new RuntimeException(e);
        }
    }
}
