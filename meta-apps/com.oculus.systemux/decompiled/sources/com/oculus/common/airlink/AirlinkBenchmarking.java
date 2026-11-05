package com.oculus.common.airlink;

import android.content.Context;
import android.content.res.Resources;
import android.net.wifi.ScanResult;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.xrsp.OculusLink;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class AirlinkBenchmarking {
    private static final float RSSI_ABS_P50 = 50.0f;
    private static final float RSSI_ABS_P90 = 60.0f;
    private static final long RTT_DENOMINATOR_NS_TO_MS = 1000000;
    private static final float RTT_P50 = 2.5f;
    private static final float RTT_P90 = 4.0f;
    private static final int WIFI_2_4_GHZ_CH_1 = 2412;
    private static final int WIFI_2_4_GHZ_CH_10 = 2457;
    private static final int WIFI_2_4_GHZ_CH_11 = 2462;
    private static final int WIFI_2_4_GHZ_CH_12 = 2467;
    private static final int WIFI_2_4_GHZ_CH_13 = 2472;
    private static final int WIFI_2_4_GHZ_CH_14 = 2484;
    private static final int WIFI_2_4_GHZ_CH_2 = 2417;
    private static final int WIFI_2_4_GHZ_CH_3 = 2422;
    private static final int WIFI_2_4_GHZ_CH_4 = 2427;
    private static final int WIFI_2_4_GHZ_CH_5 = 2432;
    private static final int WIFI_2_4_GHZ_CH_6 = 2437;
    private static final int WIFI_2_4_GHZ_CH_7 = 2442;
    private static final int WIFI_2_4_GHZ_CH_8 = 2447;
    private static final int WIFI_2_4_GHZ_CH_9 = 2452;
    private static final int WIFI_5_GHZ_CH_100 = 5500;
    private static final int WIFI_5_GHZ_CH_102 = 5510;
    private static final int WIFI_5_GHZ_CH_104 = 5520;
    private static final int WIFI_5_GHZ_CH_106 = 5530;
    private static final int WIFI_5_GHZ_CH_108 = 5540;
    private static final int WIFI_5_GHZ_CH_11 = 5055;
    private static final int WIFI_5_GHZ_CH_110 = 5550;
    private static final int WIFI_5_GHZ_CH_112 = 5560;
    private static final int WIFI_5_GHZ_CH_114 = 5570;
    private static final int WIFI_5_GHZ_CH_116 = 5580;
    private static final int WIFI_5_GHZ_CH_118 = 5590;
    private static final int WIFI_5_GHZ_CH_12 = 5060;
    private static final int WIFI_5_GHZ_CH_120 = 5600;
    private static final int WIFI_5_GHZ_CH_122 = 5610;
    private static final int WIFI_5_GHZ_CH_124 = 5620;
    private static final int WIFI_5_GHZ_CH_126 = 5630;
    private static final int WIFI_5_GHZ_CH_128 = 5640;
    private static final int WIFI_5_GHZ_CH_132 = 5660;
    private static final int WIFI_5_GHZ_CH_134 = 5670;
    private static final int WIFI_5_GHZ_CH_136 = 5680;
    private static final int WIFI_5_GHZ_CH_138 = 5690;
    private static final int WIFI_5_GHZ_CH_140 = 5700;
    private static final int WIFI_5_GHZ_CH_142 = 5710;
    private static final int WIFI_5_GHZ_CH_144 = 5720;
    private static final int WIFI_5_GHZ_CH_149 = 5745;
    private static final int WIFI_5_GHZ_CH_151 = 5755;
    private static final int WIFI_5_GHZ_CH_153 = 5765;
    private static final int WIFI_5_GHZ_CH_155 = 5775;
    private static final int WIFI_5_GHZ_CH_157 = 5785;
    private static final int WIFI_5_GHZ_CH_159 = 5795;
    private static final int WIFI_5_GHZ_CH_16 = 5080;
    private static final int WIFI_5_GHZ_CH_161 = 5805;
    private static final int WIFI_5_GHZ_CH_163 = 5815;
    private static final int WIFI_5_GHZ_CH_165 = 5825;
    private static final int WIFI_5_GHZ_CH_167 = 5835;
    private static final int WIFI_5_GHZ_CH_169 = 5845;
    private static final int WIFI_5_GHZ_CH_171 = 5855;
    private static final int WIFI_5_GHZ_CH_173 = 5865;
    private static final int WIFI_5_GHZ_CH_175 = 5875;
    private static final int WIFI_5_GHZ_CH_177 = 5885;
    private static final int WIFI_5_GHZ_CH_182 = 5910;
    private static final int WIFI_5_GHZ_CH_183 = 5915;
    private static final int WIFI_5_GHZ_CH_184 = 5920;
    private static final int WIFI_5_GHZ_CH_187 = 5935;
    private static final int WIFI_5_GHZ_CH_188 = 5940;
    private static final int WIFI_5_GHZ_CH_189 = 5945;
    private static final int WIFI_5_GHZ_CH_192 = 5960;
    private static final int WIFI_5_GHZ_CH_196 = 5980;
    private static final int WIFI_5_GHZ_CH_32 = 5160;
    private static final int WIFI_5_GHZ_CH_34 = 5170;
    private static final int WIFI_5_GHZ_CH_36 = 5180;
    private static final int WIFI_5_GHZ_CH_38 = 5190;
    private static final int WIFI_5_GHZ_CH_40 = 5200;
    private static final int WIFI_5_GHZ_CH_42 = 5210;
    private static final int WIFI_5_GHZ_CH_44 = 5220;
    private static final int WIFI_5_GHZ_CH_46 = 5230;
    private static final int WIFI_5_GHZ_CH_48 = 5240;
    private static final int WIFI_5_GHZ_CH_50 = 5250;
    private static final int WIFI_5_GHZ_CH_52 = 5260;
    private static final int WIFI_5_GHZ_CH_54 = 5270;
    private static final int WIFI_5_GHZ_CH_56 = 5280;
    private static final int WIFI_5_GHZ_CH_58 = 5290;
    private static final int WIFI_5_GHZ_CH_60 = 5300;
    private static final int WIFI_5_GHZ_CH_62 = 5310;
    private static final int WIFI_5_GHZ_CH_64 = 5320;
    private static final int WIFI_5_GHZ_CH_68 = 5340;
    private static final int WIFI_5_GHZ_CH_7 = 5035;
    private static final int WIFI_5_GHZ_CH_8 = 5040;
    private static final int WIFI_5_GHZ_CH_9 = 5045;
    private static final int WIFI_5_GHZ_CH_96 = 5480;
    private static final int WIFI_BAND_2_4_GHZ_MAX = 2495;
    private static final int WIFI_BAND_2_4_GHZ_MIN = 2401;
    private static final int WIFI_BAND_3_65_GHZ_MAX = 3695;
    private static final int WIFI_BAND_3_65_GHZ_MIN = 3655;
    private static final int WIFI_BAND_4_9_GHZ_MAX = 5000;
    private static final int WIFI_BAND_4_9_GHZ_MIN = 4900;
    private static final int WIFI_BAND_5_GHZ_MAX = 5990;
    private static final int WIFI_BAND_5_GHZ_MIN = 5030;
    private static final int WIFI_BAND_60_GHZ_MAX = 70200;
    private static final int WIFI_BAND_60_GHZ_MIN = 57240;
    private static final int WIFI_BAND_6_GHZ_MAX = 7125;
    private static final int WIFI_BAND_6_GHZ_MIN = 5945;
    private static final int WIFI_BAND_900_MHZ_MAX = 928;
    private static final int WIFI_BAND_900_MHZ_MIN = 915;
    private final Context mContext;
    private final Resources mResources;
    private final AirlinkUtils mUtils;
    private static final String TAG = LoggingUtil.tag(AirlinkBenchmarking.class);
    private static final int ICON_GOOD = com.oculus.common.ocui.R.drawable.oc_icon_check_circle_filled_24;
    private static final int ICON_BAD = com.oculus.common.ocui.R.drawable.oc_icon_close_circle_filled_24;
    private static final int ICON_DISABLED = com.oculus.common.ocui.R.drawable.oc_icon_remove_circle_filled_24;
    public static final int ICON_COLOR_GOOD = com.oculus.common.ocui.R.attr.ocPositive;
    public static final int ICON_COLOR_FAIR = com.oculus.common.ocui.R.attr.ocWarning;
    public static final int ICON_COLOR_BAD = com.oculus.common.ocui.R.attr.ocNegative;
    public static final int ICON_COLOR_DISABLED = com.oculus.common.ocui.R.attr.ocDisabledIcon;
    public static final Boolean SKIP_LATENCY_CALCULATION = true;

    @Nullable
    @StringRes
    private Integer mNetworkBandResID = null;

    @Nullable
    @StringRes
    private Integer mChannelWidthResID = null;

    @Nullable
    @StringRes
    private Integer mRSSIResID = null;

    @Nullable
    @StringRes
    private Integer mEthernetConnectionResID = null;

    @Nullable
    private Float mRTTMs = null;

    enum AdapterType {
        Unknown(0),
        Ethernet(1),
        IEEE80211(2);

        private final int value;

        AdapterType(int i) {
            this.value = i;
        }

        public int getValue() {
            return this.value;
        }
    }

    public AirlinkBenchmarking(Context context, AirlinkUtils airlinkUtils) {
        this.mContext = context;
        this.mResources = context.getResources();
        this.mUtils = airlinkUtils;
    }

    public void refresh() {
        this.mNetworkBandResID = null;
        this.mChannelWidthResID = null;
        this.mRSSIResID = null;
        this.mEthernetConnectionResID = null;
        this.mRTTMs = null;
        Log.d(TAG, "cache cleared");
    }

    @StringRes
    @VisibleForTesting
    public int getNetworkBandResID() {
        if (this.mNetworkBandResID == null) {
            this.mNetworkBandResID = Integer.valueOf(getNetworkBandResIDImpl());
        }
        return this.mNetworkBandResID.intValue();
    }

    @Nullable
    public Integer getNetworkbandFrequencyRawValue() {
        WifiManager wifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        if (wifiManager == null) {
            Log.d(TAG, "getNetworkbandFrequency fails: no wifi manager!");
            return null;
        }
        WifiInfo connectionInfo = wifiManager.getConnectionInfo();
        if (connectionInfo == null) {
            Log.d(TAG, "getNetworkbandFrequency fails: no wifi info!");
            return null;
        }
        return Integer.valueOf(connectionInfo.getFrequency());
    }

    @StringRes
    private int getNetworkBandResIDImpl() {
        Integer networkbandFrequencyRawValue = getNetworkbandFrequencyRawValue();
        if (networkbandFrequencyRawValue == null) {
            return R.string.airlink_benchmarking_unknown_text;
        }
        if (networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_1 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_2 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_3 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_4 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_5 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_6 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_7 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_8 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_9 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_10 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_11 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_12 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_13 || networkbandFrequencyRawValue.intValue() == WIFI_2_4_GHZ_CH_14) {
            return R.string.airlink_benchmarking_network_band_2_4_GHz_text;
        }
        if (networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_7 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_8 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_9 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_11 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_12 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_16 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_32 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_34 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_36 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_38 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_40 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_42 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_44 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_46 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_48 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_50 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_52 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_54 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_56 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_58 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_60 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_62 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_64 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_68 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_96 || networkbandFrequencyRawValue.intValue() == 5500 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_102 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_104 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_106 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_108 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_110 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_112 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_114 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_116 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_118 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_120 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_122 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_124 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_126 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_128 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_132 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_134 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_136 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_138 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_140 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_142 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_144 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_149 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_151 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_153 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_155 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_157 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_159 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_161 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_163 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_165 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_167 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_169 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_171 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_173 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_175 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_177 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_182 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_183 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_184 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_187 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_188 || networkbandFrequencyRawValue.intValue() == 5945 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_192 || networkbandFrequencyRawValue.intValue() == WIFI_5_GHZ_CH_196) {
            return R.string.airlink_benchmarking_network_band_5_GHz_text;
        }
        if (WIFI_BAND_900_MHZ_MIN <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= WIFI_BAND_900_MHZ_MAX) {
            return R.string.airlink_benchmarking_network_band_900_MHz_text;
        }
        if (WIFI_BAND_2_4_GHZ_MIN <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= WIFI_BAND_2_4_GHZ_MAX) {
            return R.string.airlink_benchmarking_network_band_2_4_GHz_text;
        }
        if (WIFI_BAND_3_65_GHZ_MIN <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= WIFI_BAND_3_65_GHZ_MAX) {
            return R.string.airlink_benchmarking_network_band_3_65_GHz_text;
        }
        if (WIFI_BAND_4_9_GHZ_MIN <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= 5000) {
            return R.string.airlink_benchmarking_network_band_4_9_GHz_text;
        }
        if (WIFI_BAND_5_GHZ_MIN <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= WIFI_BAND_5_GHZ_MAX) {
            return R.string.airlink_benchmarking_network_band_5_GHz_text;
        }
        if (5945 <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= WIFI_BAND_6_GHZ_MAX) {
            return R.string.airlink_benchmarking_network_band_6_GHz_text;
        }
        if (WIFI_BAND_60_GHZ_MIN <= networkbandFrequencyRawValue.intValue() && networkbandFrequencyRawValue.intValue() <= WIFI_BAND_60_GHZ_MAX) {
            return R.string.airlink_benchmarking_network_band_60_GHz_text;
        }
        Log.d(TAG, "getNetworkBand fails: unknown frequency! frequency = " + networkbandFrequencyRawValue);
        return R.string.airlink_benchmarking_unknown_text;
    }

    public int getNetworkBandIcon() {
        int networkBandResID = getNetworkBandResID();
        if (networkBandResID == R.string.airlink_benchmarking_unknown_text) {
            return ICON_DISABLED;
        }
        if (networkBandResID == R.string.airlink_benchmarking_network_band_5_GHz_text || networkBandResID == R.string.airlink_benchmarking_network_band_6_GHz_text || networkBandResID == R.string.airlink_benchmarking_network_band_60_GHz_text) {
            return ICON_GOOD;
        }
        return ICON_BAD;
    }

    public int getNetworkBandIconTint() {
        int networkBandResID = getNetworkBandResID();
        if (networkBandResID == R.string.airlink_benchmarking_unknown_text) {
            return ICON_COLOR_DISABLED;
        }
        if (networkBandResID == R.string.airlink_benchmarking_network_band_5_GHz_text || networkBandResID == R.string.airlink_benchmarking_network_band_6_GHz_text || networkBandResID == R.string.airlink_benchmarking_network_band_60_GHz_text) {
            return ICON_COLOR_GOOD;
        }
        return ICON_COLOR_BAD;
    }

    public String getNetworkBandDisplayString() {
        return this.mResources.getString(getNetworkBandResID());
    }

    @StringRes
    @VisibleForTesting
    public int getChannelWidthResID() {
        if (this.mChannelWidthResID == null) {
            this.mChannelWidthResID = Integer.valueOf(getChannelWidthResIDImpl());
        }
        return this.mChannelWidthResID.intValue();
    }

    @Nullable
    public Integer getChannelWidthRawValue() {
        ScanResult next;
        WifiManager wifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        if (wifiManager == null) {
            Log.d(TAG, "getChannelWidth fails: no wifi manager!");
            return null;
        }
        WifiInfo connectionInfo = wifiManager.getConnectionInfo();
        if (connectionInfo == null) {
            Log.d(TAG, "getChannelWidth fails: no wifi info!");
            return null;
        }
        String bssid = connectionInfo.getBSSID();
        if (bssid == null) {
            Log.d(TAG, "getChannelWidth fails: bssid is null.");
            return null;
        }
        List<ScanResult> scanResults = wifiManager.getScanResults();
        if (scanResults == null || scanResults.size() == 0) {
            Log.d(TAG, "getChannelWidth fails: scanResults is null or empty.");
            return null;
        }
        Iterator<ScanResult> it = scanResults.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            }
            next = it.next();
            if (next.BSSID != null && next.BSSID.equals(bssid)) {
                break;
            }
        }
        if (next == null) {
            Log.d(TAG, "getChannelWidth fails: scanResult is null.");
            return null;
        }
        return Integer.valueOf(next.channelWidth);
    }

    @StringRes
    private int getChannelWidthResIDImpl() {
        Integer channelWidthRawValue = getChannelWidthRawValue();
        if (channelWidthRawValue == null) {
            return R.string.airlink_benchmarking_unknown_text;
        }
        if (channelWidthRawValue.intValue() == 0) {
            return R.string.airlink_benchmarking_20_MHz_text;
        }
        if (channelWidthRawValue.intValue() == 1) {
            return R.string.airlink_benchmarking_40_MHz_text;
        }
        if (channelWidthRawValue.intValue() == 2) {
            return R.string.airlink_benchmarking_80_MHz_text;
        }
        if (channelWidthRawValue.intValue() == 3 || channelWidthRawValue.intValue() == 4) {
            return R.string.airlink_benchmarking_160_MHz_text;
        }
        Log.d(TAG, "getChannelWidth fails: unknown channel width. channel width = " + channelWidthRawValue);
        return R.string.airlink_benchmarking_unknown_text;
    }

    public String getChannelWidthDisplayString() {
        return this.mResources.getString(getChannelWidthResID());
    }

    public int getChannelWidthIcon() {
        int channelWidthResID = getChannelWidthResID();
        if (channelWidthResID == R.string.airlink_benchmarking_unknown_text) {
            return ICON_DISABLED;
        }
        if (channelWidthResID == R.string.airlink_benchmarking_80_MHz_text || channelWidthResID == R.string.airlink_benchmarking_160_MHz_text || channelWidthResID == R.string.airlink_benchmarking_40_MHz_text) {
            return ICON_GOOD;
        }
        return ICON_BAD;
    }

    public int getChannelWidthIconTint() {
        int channelWidthResID = getChannelWidthResID();
        if (channelWidthResID == R.string.airlink_benchmarking_unknown_text) {
            return ICON_COLOR_DISABLED;
        }
        if (channelWidthResID == R.string.airlink_benchmarking_40_MHz_text) {
            return ICON_COLOR_FAIR;
        }
        if (channelWidthResID == R.string.airlink_benchmarking_80_MHz_text || channelWidthResID == R.string.airlink_benchmarking_160_MHz_text) {
            return ICON_COLOR_GOOD;
        }
        return ICON_COLOR_BAD;
    }

    @StringRes
    @VisibleForTesting
    public int getRSSIResID() {
        if (this.mRSSIResID == null) {
            this.mRSSIResID = Integer.valueOf(getRSSIResIDImpl());
        }
        return this.mRSSIResID.intValue();
    }

    @Nullable
    public Integer getRSSIRawValue() {
        ScanResult next;
        WifiManager wifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        if (wifiManager == null) {
            Log.d(TAG, "getChannelWidth fails: no wifi manager!");
            return null;
        }
        WifiInfo connectionInfo = wifiManager.getConnectionInfo();
        if (connectionInfo == null) {
            Log.d(TAG, "getChannelWidth fails: no wifi info!");
            return null;
        }
        String bssid = connectionInfo.getBSSID();
        if (bssid == null) {
            Log.d(TAG, "getChannelWidth fails: bssid is null.");
            return null;
        }
        List<ScanResult> scanResults = wifiManager.getScanResults();
        if (scanResults == null || scanResults.size() == 0) {
            Log.d(TAG, "getChannelWidth fails: scanResults is null or empty.");
            return null;
        }
        Iterator<ScanResult> it = scanResults.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            }
            next = it.next();
            if (next.BSSID != null && next.BSSID.equals(bssid)) {
                break;
            }
        }
        if (next == null) {
            Log.d(TAG, "getChannelWidth fails: scanResult is null.");
            return null;
        }
        return Integer.valueOf(Math.abs(next.level));
    }

    @StringRes
    private int getRSSIResIDImpl() {
        if (getRSSIRawValue() == null) {
            return R.string.airlink_benchmarking_unknown_text;
        }
        if (r0.intValue() > RSSI_ABS_P90) {
            return R.string.airlink_benchmarking_rssi_quality_bad_text;
        }
        if (r0.intValue() > RSSI_ABS_P50) {
            return R.string.airlink_benchmarking_rssi_quality_fair_text;
        }
        return R.string.airlink_benchmarking_rssi_quality_good_text;
    }

    public String getRSSIDisplayString() {
        return this.mResources.getString(getRSSIResID());
    }

    public int getRSSIIcon() {
        int rSSIResID = getRSSIResID();
        if (rSSIResID == R.string.airlink_benchmarking_unknown_text) {
            return ICON_DISABLED;
        }
        if (rSSIResID == R.string.airlink_benchmarking_rssi_quality_bad_text) {
            return ICON_BAD;
        }
        return ICON_GOOD;
    }

    public int getRSSIIconTint() {
        int rSSIResID = getRSSIResID();
        if (rSSIResID == R.string.airlink_benchmarking_unknown_text) {
            return ICON_COLOR_DISABLED;
        }
        if (rSSIResID == R.string.airlink_benchmarking_rssi_quality_bad_text) {
            return ICON_COLOR_BAD;
        }
        if (rSSIResID == R.string.airlink_benchmarking_rssi_quality_fair_text) {
            return ICON_COLOR_FAIR;
        }
        return ICON_COLOR_GOOD;
    }

    @VisibleForTesting
    public int getEthernetConnectionResID() {
        if (this.mEthernetConnectionResID == null) {
            this.mEthernetConnectionResID = Integer.valueOf(getEthernetConnectionResIDImpl());
        }
        return this.mEthernetConnectionResID.intValue();
    }

    public int getEthernetConnectionRawValue() {
        return OculusLink.getHostNetworkAdapterType();
    }

    @StringRes
    private int getEthernetConnectionResIDImpl() {
        boolean isConnectedToAri = this.mUtils.getIsConnectedToAri();
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("getEthernetConnectionResIDImpl - getIsConnectedToAri: ");
        sb.append(isConnectedToAri ? "TRUE" : "FALSE");
        Log.d(str, sb.toString());
        if (isConnectedToAri) {
            return R.string.airlink_benchmarking_connected_text;
        }
        int hostNetworkAdapterType = OculusLink.getHostNetworkAdapterType();
        if (hostNetworkAdapterType == AdapterType.Ethernet.getValue()) {
            return R.string.airlink_benchmarking_connected_text;
        }
        if (hostNetworkAdapterType == AdapterType.Unknown.getValue()) {
            return R.string.airlink_benchmarking_unknown_text;
        }
        return R.string.airlink_benchmarking_none_text;
    }

    public String getEthernetConnectionDisplayString() {
        return this.mResources.getString(getEthernetConnectionResID());
    }

    public int getEthernetConnectionIcon() {
        int ethernetConnectionResID = getEthernetConnectionResID();
        if (ethernetConnectionResID == R.string.airlink_benchmarking_connected_text) {
            return ICON_GOOD;
        }
        if (ethernetConnectionResID == R.string.airlink_benchmarking_none_text) {
            return ICON_BAD;
        }
        return ICON_DISABLED;
    }

    public int getEthernetConnectionIconTint() {
        int ethernetConnectionResID = getEthernetConnectionResID();
        if (ethernetConnectionResID == R.string.airlink_benchmarking_connected_text) {
            return ICON_COLOR_GOOD;
        }
        if (ethernetConnectionResID == R.string.airlink_benchmarking_none_text) {
            return ICON_COLOR_BAD;
        }
        return ICON_COLOR_DISABLED;
    }

    public void requestCalculateRTT() {
        OculusLink.calculateRTT();
    }

    private float getRTTMs() {
        if (this.mRTTMs == null) {
            this.mRTTMs = Float.valueOf(getRTTMsImpl());
        }
        return this.mRTTMs.floatValue();
    }

    public float getRTTRawValue() {
        return getRTTMsImpl();
    }

    private float getRTTMsImpl() {
        return OculusLink.getRTTNs() / 1000000.0f;
    }

    public String getRTTDisplayString() {
        float rTTMs = getRTTMs();
        return ((double) rTTMs) == 0.0d ? this.mResources.getString(R.string.airlink_benchmarking_unknown_text) : String.format("%.2f ms", Float.valueOf(rTTMs));
    }

    public int getRTTIcon() {
        if (SKIP_LATENCY_CALCULATION.booleanValue()) {
            return ICON_DISABLED;
        }
        float rTTMs = getRTTMs();
        if (rTTMs == 0.0d) {
            return ICON_DISABLED;
        }
        if (rTTMs < RTT_P90) {
            return ICON_GOOD;
        }
        return ICON_BAD;
    }

    public int getRTTIconTint() {
        if (SKIP_LATENCY_CALCULATION.booleanValue()) {
            return ICON_COLOR_DISABLED;
        }
        float rTTMs = getRTTMs();
        if (rTTMs == 0.0d) {
            return ICON_COLOR_DISABLED;
        }
        if (rTTMs < RTT_P50) {
            return ICON_COLOR_GOOD;
        }
        if (rTTMs < RTT_P90) {
            return ICON_COLOR_FAIR;
        }
        return ICON_COLOR_BAD;
    }

    public String getConnectionQualityDisplayString() {
        int networkBandIconTint = getNetworkBandIconTint();
        int channelWidthIconTint = getChannelWidthIconTint();
        int ethernetConnectionIconTint = getEthernetConnectionIconTint();
        int rTTIconTint = SKIP_LATENCY_CALCULATION.booleanValue() ? ICON_COLOR_GOOD : getRTTIconTint();
        int rSSIIconTint = getRSSIIconTint();
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Benchmark Result: NetworkBand: %s | ChannelWidth: %s | Ethernet: %s | RTT: %s | RSSI: %s", getNetworkBandDisplayString(), getChannelWidthDisplayString(), getEthernetConnectionDisplayString(), getRTTDisplayString(), getRSSIDisplayString()));
        int i = ICON_COLOR_DISABLED;
        if (networkBandIconTint == i || channelWidthIconTint == i || ethernetConnectionIconTint == i || rTTIconTint == i || rSSIIconTint == i) {
            return this.mResources.getString(R.string.airlink_benchmarking_unknown_text);
        }
        int i2 = ICON_COLOR_BAD;
        if (networkBandIconTint == i2 || channelWidthIconTint == i2 || ethernetConnectionIconTint == i2 || rTTIconTint == i2 || rSSIIconTint == i2) {
            return this.mResources.getString(R.string.airlink_benchmarking_connection_quality_poor_text);
        }
        int i3 = ICON_COLOR_FAIR;
        if (networkBandIconTint == i3 || channelWidthIconTint == i3 || ethernetConnectionIconTint == i3 || rTTIconTint == i3 || rSSIIconTint == i3) {
            return this.mResources.getString(R.string.airlink_benchmarking_connection_quality_fair_text);
        }
        return this.mResources.getString(R.string.airlink_benchmarking_connection_quality_excellent_text);
    }
}
