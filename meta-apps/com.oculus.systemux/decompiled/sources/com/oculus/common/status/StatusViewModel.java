package com.oculus.common.status;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.net.NetworkInfo;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.os.Handler;
import android.util.Log;
import android.util.TypedValue;
import androidx.annotation.AttrRes;
import androidx.annotation.ColorRes;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.res.ResourcesCompat;
import androidx.core.os.ConfigurationCompat;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.MolokiniParams;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StatusViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final float BATTERY_CURVE_CRITICAL = 0.1f;
    private static final float BATTERY_CURVE_LOW = 0.2f;
    private static final long BATTERY_UPDATE_INTERVAL_MILLIS = 1500;
    private static final int NUM_WIFI_LEVELS = 3;
    private BroadcastReceiver mBatteryBroadcastReceiver;
    private int mBatteryLevel;
    private int mBatteryScale;

    @Nullable
    private String mConnectedNetworkSSID;

    @Nullable
    private final ConnectivityManager mConnectivityManager;
    private final Context mContext;
    private Date mCurrentDate;
    private final MolokiniParams mExtendedBattery;
    private final Handler mHandler;
    private boolean mIsDeviceCharging;
    private final Locale mLocale;
    private DateFormat mMeridiemFormat;
    private boolean mNetworkConnectedWithInternet;
    private DateFormat mTimeFormat;
    private BroadcastReceiver mTimeFormatUpdateBroadcastReceiver;
    private BroadcastReceiver mTimeTickUpdateBroadcastReceiver;

    @Nullable
    private final WifiManager mWifiManager;
    private BroadcastReceiver mWifiStatusBroadcastReceiver;
    private static final String TAG = LoggingUtil.tag(StatusViewModel.class);
    private static final PrefKey IS_EXTENDED_BATTERY_CONNECTED = SharedKeys.FLAGS.extend("IS_EXTENDED_BATTERY_CONNECTED");

    @AttrRes
    private static final int BATTERY_CRITICAL_COLOR = com.oculus.common.ocui.R.attr.ocNegative;

    @AttrRes
    private static final int BATTERY_LOW_COLOR = com.oculus.common.ocui.R.attr.ocWarning;

    @AttrRes
    private static final int BATTERY_NORMAL_COLOR = com.oculus.common.ocui.R.attr.ocPrimaryIcon;

    @DrawableRes
    private static final int[] BATTERY_LEVEL_ICONS = {com.oculus.common.ocui.R.drawable.oc_icon_battery_empty_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_tenpercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_twentypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_thirtypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_fortypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_fiftypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_sixtypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_seventypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_eightypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_ninetypercent_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_battery_full_filled_24};

    @DrawableRes
    private static final int BATTERY_CHARGING_ICON = com.oculus.common.ocui.R.drawable.oc_icon_battery_charge_filled_24;

    @DrawableRes
    private static final int WIFI_ALT_OFF = com.oculus.common.ocui.R.drawable.oc_icon_wifi_alt_off_filled_24;

    @DrawableRes
    private static final int WIFI_OFF = com.oculus.common.ocui.R.drawable.oc_icon_wifi_off_filled_24;

    @DrawableRes
    private static final int WIFI_ON = com.oculus.common.ocui.R.drawable.oc_icon_wifi_on_filled_24;

    @DrawableRes
    private static final int WIFI_MID = com.oculus.common.ocui.R.drawable.oc_icon_wifi_mid_filled_24;

    @DrawableRes
    private static final int WIFI_LOW = com.oculus.common.ocui.R.drawable.oc_icon_wifi_low_filled_24;
    private final Runnable mUpdateBatteryStateRunnable = new Runnable() { // from class: com.oculus.common.status.-$$Lambda$qiJYlNE7gJL4CwBm0_6MFyJsuGc
        @Override // java.lang.Runnable
        public final void run() {
            this.f$0.updateBatteryState();
        }
    };
    private WifiState mWifiState = WifiState.NOT_CONNECTED;
    private int mSignalLevelThreeScale = 0;
    private String mTime = "";
    private boolean mBatteryStateHasChanged = false;
    private boolean mIsExtendedBatteryConnected = false;
    private int mExtendedBatteryLevel = 0;
    private final int mExtendedBatteryScale = 100;
    private int mCombinedBatteryLevel = 0;
    private final int mCombinedBatteryScale = 100;
    private final Set<DateChangeListener> mDateChangeListeners = new HashSet();
    private final Set<WifiStateListener> mWifiStateListeners = new HashSet();
    private boolean mInitializedBatteryLevel = false;

    @FunctionalInterface
    public interface DateChangeListener {
        void onDateChanged();
    }

    @FunctionalInterface
    public interface WifiStateListener {
        void onWifiStateChanged();
    }

    public int getCombinedBatteryScale() {
        return 100;
    }

    public int getExtendedBatteryScale() {
        return 100;
    }

    public StatusViewModel(Context context) {
        Log.d(TAG, "Constructing ViewModel");
        this.mContext = context;
        Locale locale = ConfigurationCompat.getLocales(context.getResources().getConfiguration()).get(0);
        this.mLocale = locale == null ? Locale.ENGLISH : locale;
        this.mConnectivityManager = (ConnectivityManager) this.mContext.getApplicationContext().getSystemService("connectivity");
        this.mWifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        this.mExtendedBattery = new MolokiniParams(this.mContext);
        this.mHandler = new Handler(context.getMainLooper());
        this.mCurrentDate = new Date();
        initializeTimeUpdateBroadcastReceiver();
        initializeBatteryBroadcastReceiver();
        initializeWifiStatusBroadcastReceiver();
        updateTimeFormat();
        updateDateTime();
        updateWifiStatus();
    }

    private void initializeWifiStatusBroadcastReceiver() {
        Log.d(TAG, "Initializing wifi status BroadcastReceiver");
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.wifi.STATE_CHANGE");
        intentFilter.addAction("android.net.wifi.RSSI_CHANGED");
        intentFilter.addAction("android.net.wifi.SCAN_RESULTS");
        this.mWifiStatusBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.status.StatusViewModel.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                String action = intent.getAction();
                if ("android.net.wifi.STATE_CHANGE".equals(action) || "android.net.wifi.RSSI_CHANGED".equals(action) || "android.net.wifi.SCAN_RESULTS".equals(action)) {
                    StatusViewModel.this.updateWifiStatus();
                }
            }
        };
        this.mContext.registerReceiver(this.mWifiStatusBroadcastReceiver, intentFilter);
        Log.d(TAG, "Initialized wifi status BroadcastReceiver");
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying ViewModel");
        try {
            this.mContext.unregisterReceiver(this.mBatteryBroadcastReceiver);
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Unable to unregister battery receiver. Maybe it was not registered?", e);
        }
        try {
            this.mContext.unregisterReceiver(this.mTimeTickUpdateBroadcastReceiver);
        } catch (IllegalArgumentException e2) {
            Log.e(TAG, "Unable to unregister timem tick receiver. Maybe it was not registered?", e2);
        }
        try {
            this.mContext.unregisterReceiver(this.mTimeFormatUpdateBroadcastReceiver);
        } catch (IllegalArgumentException e3) {
            Log.e(TAG, "Unable to unregister time format receiver. Maybe it was not registered?", e3);
        }
        try {
            this.mContext.unregisterReceiver(this.mWifiStatusBroadcastReceiver);
        } catch (IllegalArgumentException e4) {
            Log.e(TAG, "Unable to unregister wifi status receiver. Maybe it was not registered?", e4);
        }
        this.mHandler.removeCallbacks(this.mUpdateBatteryStateRunnable);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateWifiStatus() {
        ConnectivityManager connectivityManager;
        WifiManager wifiManager = this.mWifiManager;
        if (wifiManager != null && wifiManager.isWifiEnabled() && (connectivityManager = this.mConnectivityManager) != null) {
            NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
            if (activeNetworkInfo != null && activeNetworkInfo.isConnectedOrConnecting()) {
                WifiInfo connectionInfo = this.mWifiManager.getConnectionInfo();
                if (connectionInfo == null) {
                    setNewWifiStatus(WifiState.NOT_CONNECTED, null, WifiManager.calculateSignalLevel(-100, 3), false);
                    return;
                } else {
                    String ssid = connectionInfo.getSSID();
                    setNewWifiStatus(WifiState.CONNECTED, ssid.substring(1, ssid.length() - 1), WifiManager.calculateSignalLevel(connectionInfo.getRssi(), 3), isNetworkOnline());
                    return;
                }
            }
            setNewWifiStatus(WifiState.NOT_CONNECTED, null, 0, false);
            return;
        }
        setNewWifiStatus(WifiState.OFF, null, 0, false);
    }

    public WifiState getWifiState() {
        return this.mWifiState;
    }

    public boolean isNetworkConnectedWithInternet() {
        return this.mNetworkConnectedWithInternet;
    }

    private boolean isNetworkOnline() {
        Network activeNetwork;
        NetworkCapabilities networkCapabilities;
        ConnectivityManager connectivityManager = this.mConnectivityManager;
        return (connectivityManager == null || (activeNetwork = connectivityManager.getActiveNetwork()) == null || (networkCapabilities = this.mConnectivityManager.getNetworkCapabilities(activeNetwork)) == null || !networkCapabilities.hasCapability(16)) ? false : true;
    }

    private void notifyWifiStateListeners() {
        Iterator<WifiStateListener> it = this.mWifiStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onWifiStateChanged();
        }
    }

    public void addWifiStateListener(WifiStateListener wifiStateListener) {
        this.mWifiStateListeners.add(wifiStateListener);
    }

    public void removeWifiStateListener(WifiStateListener wifiStateListener) {
        this.mWifiStateListeners.remove(wifiStateListener);
    }

    @Nullable
    @Bindable
    public Drawable getWifiButtonIcon() {
        int i = WIFI_ALT_OFF;
        if (getWifiState() == WifiState.OFF) {
            i = WIFI_OFF;
        } else if (isNetworkConnectedWithInternet()) {
            if (getSignalLevelThreeScale() >= 2) {
                i = WIFI_ON;
            } else if (getSignalLevelThreeScale() == 1) {
                i = WIFI_MID;
            } else if (getSignalLevelThreeScale() == 0) {
                i = WIFI_LOW;
            }
        }
        return this.mContext.getResources().getDrawable(i, null);
    }

    @Bindable
    @ColorRes
    public int getWifiButtonTint() {
        int i;
        TypedValue typedValue = new TypedValue();
        Resources.Theme theme = this.mContext.getTheme();
        if (getWifiState() == WifiState.OFF) {
            i = com.oculus.common.ocui.R.attr.ocSecondaryIcon;
        } else {
            i = com.oculus.common.ocui.R.attr.ocPrimaryIcon;
        }
        theme.resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    /* renamed from: com.oculus.common.status.StatusViewModel$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$status$WifiState = new int[WifiState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$status$WifiState[WifiState.CONNECTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$status$WifiState[WifiState.NOT_CONNECTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$status$WifiState[WifiState.OFF.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Bindable
    public String getWifiButtonCTA() {
        Resources resources = this.mContext.getResources();
        int i = AnonymousClass5.$SwitchMap$com$oculus$common$status$WifiState[getWifiState().ordinal()];
        if (i == 1) {
            String str = this.mConnectedNetworkSSID;
            if (str != null) {
                return str;
            }
            Log.e(TAG, "Connected network SSID should not be null");
            return "";
        }
        if (i == 2) {
            return resources.getString(R.string.anytime_tablet_settings_wifi_button_cta_not_connected);
        }
        if (i == 3) {
            return resources.getString(R.string.anytime_tablet_settings_wifi_button_cta_off);
        }
        Log.e(TAG, "Unknown wifi state");
        return "";
    }

    @VisibleForTesting
    protected void setNewWifiStatus(WifiState wifiState, @Nullable String str, int i, boolean z) {
        boolean z2;
        if (getWifiState() != wifiState) {
            this.mWifiState = wifiState;
            z2 = true;
        } else {
            z2 = false;
        }
        if ((str == null && this.mConnectedNetworkSSID != null) || (str != null && !str.equals(this.mConnectedNetworkSSID))) {
            this.mConnectedNetworkSSID = str;
            z2 = true;
        }
        if (this.mSignalLevelThreeScale != i) {
            this.mSignalLevelThreeScale = i;
            z2 = true;
        }
        if (this.mNetworkConnectedWithInternet != z) {
            this.mNetworkConnectedWithInternet = z;
            z2 = true;
        }
        if (z2) {
            notifyPropertyChanged(BR.wifiButtonCTA);
            notifyPropertyChanged(BR.wifiButtonIcon);
            notifyWifiStateListeners();
        }
    }

    private void initializeBatteryBroadcastReceiver() {
        this.mBatteryBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.status.StatusViewModel.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                int intExtra = intent.getIntExtra("level", -1);
                int intExtra2 = intent.getIntExtra("scale", -1);
                boolean z = intent.getIntExtra("plugged", 0) != 0;
                boolean z2 = StatusViewModel.this.mInitializedBatteryLevel;
                if (StatusViewModel.this.mBatteryLevel != intExtra) {
                    StatusViewModel.this.mInitializedBatteryLevel = true;
                    StatusViewModel.this.mBatteryStateHasChanged = true;
                    StatusViewModel.this.mBatteryLevel = intExtra;
                }
                if (StatusViewModel.this.mBatteryScale != intExtra2) {
                    StatusViewModel.this.mInitializedBatteryLevel = true;
                    StatusViewModel.this.mBatteryStateHasChanged = true;
                    StatusViewModel.this.mBatteryScale = intExtra2;
                }
                if (StatusViewModel.this.mIsDeviceCharging != z) {
                    StatusViewModel.this.mInitializedBatteryLevel = true;
                    StatusViewModel.this.mBatteryStateHasChanged = true;
                    StatusViewModel.this.mIsDeviceCharging = z;
                }
                if (z2 || !StatusViewModel.this.mInitializedBatteryLevel) {
                    return;
                }
                StatusViewModel.this.updateBatteryState();
            }
        };
        this.mContext.registerReceiver(this.mBatteryBroadcastReceiver, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
    }

    @VisibleForTesting
    public void updateBatteryState() {
        updateExtendedBattery();
        if (this.mBatteryStateHasChanged) {
            this.mBatteryStateHasChanged = false;
            notifyPropertyChanged(BR.extendedBatteryConnected);
            notifyPropertyChanged(BR.batteryPercent);
        }
        this.mHandler.postDelayed(this.mUpdateBatteryStateRunnable, BATTERY_UPDATE_INTERVAL_MILLIS);
    }

    private void updateExtendedBattery() {
        this.mIsExtendedBatteryConnected = this.mExtendedBattery.getConnectionStatus();
        boolean zLoadExtendedBatteryPreviousConnectionState = loadExtendedBatteryPreviousConnectionState();
        if (this.mIsExtendedBatteryConnected != zLoadExtendedBatteryPreviousConnectionState) {
            this.mBatteryStateHasChanged = true;
            saveExtendedBatteryPreviousConnectionState();
        }
        boolean z = this.mIsExtendedBatteryConnected && !zLoadExtendedBatteryPreviousConnectionState;
        if (this.mIsExtendedBatteryConnected) {
            setNewExtendedBatteryStatus(this.mExtendedBattery.getBatteryLevel(), this.mExtendedBattery.getCombinedBatteryLevel());
        } else {
            setNewExtendedBatteryStatus(0, 0);
        }
        if (z) {
            new VrNotifBuilder(this.mContext).withTag("oculus_mobile_system_ux_extended_battery_notification").withTitle(this.mContext.getResources().getString(R.string.anytime_extended_battery_dialog_connected_notification_title)).withMessage(this.mContext.getResources().getString(R.string.anytime_extended_battery_dialog_connected_notification_text)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_molokini_filled_24_a5a5a5).withToast().withFeed().withSound().show();
        }
    }

    private void setNewExtendedBatteryStatus(int i, int i2) {
        if (i2 == -1) {
            i2 = this.mBatteryLevel;
        }
        if (this.mExtendedBatteryLevel != i) {
            this.mBatteryStateHasChanged = true;
            this.mExtendedBatteryLevel = i;
        }
        if (this.mCombinedBatteryLevel != i2) {
            this.mBatteryStateHasChanged = true;
            this.mCombinedBatteryLevel = i2;
        }
    }

    private void initializeTimeUpdateBroadcastReceiver() {
        this.mTimeTickUpdateBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.status.StatusViewModel.3
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                StatusViewModel.this.updateDateTime();
            }
        };
        this.mContext.registerReceiver(this.mTimeTickUpdateBroadcastReceiver, new IntentFilter("android.intent.action.TIME_TICK"));
        this.mTimeFormatUpdateBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.status.StatusViewModel.4
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                StatusViewModel.this.updateTimeFormat();
                StatusViewModel.this.updateDateTime();
            }
        };
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.TIME_SET");
        intentFilter.addAction("android.intent.action.TIMEZONE_CHANGED");
        this.mContext.registerReceiver(this.mTimeFormatUpdateBroadcastReceiver, intentFilter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateTimeFormat() {
        Locale locale = this.mContext.getResources().getConfiguration().locale;
        this.mTimeFormat = DateFormat.getTimeInstance(3);
        this.mMeridiemFormat = new SimpleDateFormat("a", locale);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateDateTime() {
        DateFormat dateFormat = this.mTimeFormat;
        if (dateFormat == null) {
            return;
        }
        String str = dateFormat.format(Long.valueOf(System.currentTimeMillis()));
        String str2 = this.mMeridiemFormat.format(Long.valueOf(System.currentTimeMillis()));
        if (str.contains(str2)) {
            str = str.substring(0, str.indexOf(str2)) + str.substring(str.indexOf(str2) + str2.length());
        }
        this.mTime = str.trim();
        notifyPropertyChanged(BR.time);
        Date date = new Date();
        if (this.mCurrentDate.getDay() == date.getDay() && this.mCurrentDate.getMonth() == date.getMonth() && this.mCurrentDate.getYear() == date.getYear()) {
            return;
        }
        this.mCurrentDate = date;
        notifyDateChangeListeners();
    }

    public Date getCurrentDate() {
        return this.mCurrentDate;
    }

    private int getSignalLevelThreeScale() {
        return this.mSignalLevelThreeScale;
    }

    public boolean isDeviceBatteryCharging() {
        if (this.mIsExtendedBatteryConnected) {
            return this.mExtendedBattery.isChargerPlugged();
        }
        return this.mIsDeviceCharging;
    }

    public int getBatteryLevel() {
        return this.mBatteryLevel;
    }

    public int getBatteryScale() {
        return this.mBatteryScale;
    }

    @Bindable
    public boolean isExtendedBatteryConnected() {
        return this.mIsExtendedBatteryConnected;
    }

    public int getCombinedBatteryLevel() {
        return this.mCombinedBatteryLevel;
    }

    public int getExtendedBatteryLevel() {
        return this.mExtendedBatteryLevel;
    }

    @Bindable
    public String getTime() {
        return this.mTime;
    }

    private void saveExtendedBatteryPreviousConnectionState() {
        SharedPreferencesHelper.putBoolean(this.mContext, IS_EXTENDED_BATTERY_CONNECTED, this.mIsExtendedBatteryConnected);
    }

    private boolean loadExtendedBatteryPreviousConnectionState() {
        return SharedPreferencesHelper.getBoolean(this.mContext, IS_EXTENDED_BATTERY_CONNECTED, false);
    }

    public void addDateChangeListener(DateChangeListener dateChangeListener) {
        this.mDateChangeListeners.add(dateChangeListener);
    }

    public void removeDateChangeListener(DateChangeListener dateChangeListener) {
        this.mDateChangeListeners.remove(dateChangeListener);
    }

    private void notifyDateChangeListeners() {
        Iterator<DateChangeListener> it = this.mDateChangeListeners.iterator();
        while (it.hasNext()) {
            it.next().onDateChanged();
        }
    }

    @Nullable
    @Bindable
    public Drawable getBatteryIcon() {
        Resources resources = this.mContext.getResources();
        if (isDeviceBatteryCharging()) {
            return ResourcesCompat.getDrawable(resources, BATTERY_CHARGING_ICON, this.mContext.getTheme());
        }
        return ResourcesCompat.getDrawable(resources, getBatteryIcon(calculateBatteryPercentage()), this.mContext.getTheme());
    }

    @Bindable
    public String getBatteryPercent() {
        return String.format(this.mLocale, "%d%%", Integer.valueOf(Math.round(calculateBatteryPercentage() * 100.0f)));
    }

    private float calculateBatteryPercentage() {
        float batteryLevel;
        int batteryScale;
        if (isExtendedBatteryConnected()) {
            batteryLevel = getCombinedBatteryLevel();
            batteryScale = getCombinedBatteryScale();
        } else {
            batteryLevel = getBatteryLevel();
            batteryScale = getBatteryScale();
        }
        return batteryLevel / batteryScale;
    }

    @DrawableRes
    @VisibleForTesting
    public static int getBatteryIcon(float f) {
        return BATTERY_LEVEL_ICONS[(int) Math.ceil(f * 10.0f)];
    }

    @Bindable
    @ColorRes
    public int getBatteryTint() {
        int batteryTint = getBatteryTint(calculateBatteryPercentage());
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(batteryTint, typedValue, true);
        return typedValue.data;
    }

    @AttrRes
    @VisibleForTesting
    public static int getBatteryTint(float f) {
        if (f <= BATTERY_CURVE_CRITICAL) {
            return BATTERY_CRITICAL_COLOR;
        }
        if (f <= BATTERY_CURVE_LOW) {
            return BATTERY_LOW_COLOR;
        }
        return BATTERY_NORMAL_COLOR;
    }
}
