package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.airlink.AirlinkBenchmarking;
import com.oculus.common.airlink.AirlinkLogger;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.xrsp.OculusLink;
import java.util.ArrayList;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsQuestLinkSection extends SettingsSection {
    private static final String QUEST_LINK_URI = "https://support.oculus.com/airlink/";
    private static final int SETTINGS_COUNT = 9;
    private static final String TAG = LoggingUtil.tag(SettingsQuestLinkSection.class);
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_CHANNEL_WIDTH_RAW_KEY = "channel_width_raw";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_CHANNEL_WIDTH_KEY = "connection_quality_channel_width";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_ETHERNET_CONNECTION_KEY = "connection_quality_ethernet_connection";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_NETWORK_BAND_KEY = "connection_quality_network_band";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_NETWORK_LATENCY_KEY = "connection_quality_network_latency";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_WIFI_SIGNAL_STRENGTH_KEY = "connection_quality_network_wifi_signal_strength";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_ETHERNET_CONNECTION_RAW_KEY = "ethernet_connection_raw";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_EXECUTED_KEY = "oculus_xrs_airlink_benchmarking_executed";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_EXECUTION_TIME_IN_MILLISECOND_KEY = "execution_time_in_millisecond";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_FREQUENCY_RAW_KEY = "frequency_raw";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_RSSI_RAW_KEY = "rssi_raw";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_RTT_RAW_KEY = "rtt_raw";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_TRANSMISSION_TYPE_KEY = "transmission_type";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_TROUBLESHOOT_GUIDE_EXECUTED_KEY = "oculus_xrs_airlink_benchmarking_troubleshoot_guide_executed";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_TROUBLESHOOT_GUIDE_ITEM_CONNECTION_QUALITY_KEY = "item_connection_quality";
    private static final String TELEMETRY_AIRLINK_BENCHMARKING_TROUBLESHOOT_GUIDE_ITEM_NAME_KEY = "item_name";
    private static final String TRANSMISSION_TYPE_AIRLINK = "TCP";
    private static final String TRANSMISSION_TYPE_ARI = "ARI";
    private static final String TROUBLESHOOTING_URI = "https://developer.oculus.com/airlink-troubleshooting/";
    private static final String WEBTASK_FORMAT = "ovrweb://webtask?uri=%s";
    private AirlinkBenchmarking mBenchmarking;
    private Context mContext;
    private long mDisplayStartTime;
    private Boolean mIsLoading;
    private final AirlinkLogger mLogger;
    private long mOculusLinkBasicSessionObserver;
    private SettingsPanelApp mPanelApp;
    private Runnable mRefreshView;
    private final Resources mResources;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private AirlinkUtils mUtils;

    public SettingsQuestLinkSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.QUEST_LINK, context);
        this.mIsLoading = true;
        this.mDisplayStartTime = System.currentTimeMillis();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mUtils = settingsPanelApp.getAirlinkUtils();
        this.mBenchmarking = new AirlinkBenchmarking(context, settingsPanelApp.getAirlinkUtils());
        this.mResources = context.getResources();
        this.mLogger = this.mUtils.getLogger();
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(9);
        arrayList.add(getEnableQuestLink(context));
        if (!this.mPanelApp.isInOverlayMode()) {
            arrayList.add(getLaunchQuestLink(context));
        }
        arrayList.add(getDeviceTestConnection(context));
        arrayList.add(getConnectionLabel(context));
        arrayList.add(getNetworkBandItem(context));
        arrayList.add(getChannelWidthItem(context));
        arrayList.add(getEthernetConnectionItem(context));
        if (!AirlinkBenchmarking.SKIP_LATENCY_CALCULATION.booleanValue()) {
            arrayList.add(getRTTItem(context));
        }
        arrayList.add(getRSSIItem(context));
        addSettingsItems(arrayList);
        registerObserversAndHandlers();
    }

    private void registerObserversAndHandlers() {
        this.mOculusLinkBasicSessionObserver = OculusLink.registerOculusLinkBasicSessionConnectedObserver(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$93KQPKpzyf2YA9mVB6H1TflVkdw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$registerObserversAndHandlers$0$SettingsQuestLinkSection();
            }
        });
        if (isBenchmarkingToolEnabled()) {
            this.mBenchmarking.requestCalculateRTT();
            new Handler(this.mContext.getMainLooper()).postDelayed(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsQuestLinkSection.1
                @Override // java.lang.Runnable
                public void run() {
                    SettingsQuestLinkSection.this.mIsLoading = false;
                    SettingsQuestLinkSection.this.mRefreshView.run();
                }
            }, 5500L);
        }
    }

    public /* synthetic */ void lambda$registerObserversAndHandlers$0$SettingsQuestLinkSection() {
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS_QUEST_LINK, "");
        Log.i(TAG, "airlink benchmarking tool refreshed due to session connection");
    }

    private boolean isBenchmarkingToolEnabled() {
        return this.mUtils.isAirlinkEnabled() && this.mUtils.isQuestLinkEnabled() && isDeviceConnected();
    }

    private SettingsItem.Builder getNetworkBandItem(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.airlink_benchmarking_network_band_title).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$suoGx0OLPN7C8Iyp6HHkLoX48cc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getNetworkBandItem$1$SettingsQuestLinkSection();
            }
        }).withIcon(this.mBenchmarking.getNetworkBandIcon()).withIconTint(this.mBenchmarking.getNetworkBandIconTint()).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$9sLbReEUk2UaGzs2OtU7iB1uTXc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getNetworkBandItem$2$SettingsQuestLinkSection();
            }
        }).withDynamicIsLoading(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$t30aBDx41IEGNz4bOgH-KymVqvk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getNetworkBandItem$3$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$1Uh2AzCBtcg3lQs0nA6LwtiFLbw
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getNetworkBandItem$4$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getNetworkBandItem$1$SettingsQuestLinkSection() {
        return lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(this.mBenchmarking.getNetworkBandDisplayString());
    }

    public /* synthetic */ Boolean lambda$getNetworkBandItem$2$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled());
    }

    public /* synthetic */ Boolean lambda$getNetworkBandItem$3$SettingsQuestLinkSection() {
        return this.mIsLoading;
    }

    public /* synthetic */ void lambda$getNetworkBandItem$4$SettingsQuestLinkSection() {
        openTroubleshootGuide(SettingsItemMetaData.AIRLINK_BENCHMARKING_NETWORK_BAND.getId(), this.mBenchmarking.getNetworkBandIconTint());
    }

    private SettingsItem.Builder getChannelWidthItem(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.airlink_benchmarking_channel_width_title).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$gJ3DhTonIpLmCJkUSbgHrCp4csc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getChannelWidthItem$5$SettingsQuestLinkSection();
            }
        }).withIcon(this.mBenchmarking.getChannelWidthIcon()).withIconTint(this.mBenchmarking.getChannelWidthIconTint()).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$a7ge-GMMnAQ9TQM17_raF02LJZk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getChannelWidthItem$6$SettingsQuestLinkSection();
            }
        }).withDynamicIsLoading(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$WQDbr2fvYlI2ZGGbvEGjtyDZxUM
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getChannelWidthItem$7$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$rEJYgC-l5msdK6h8X6s56DZr-oY
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getChannelWidthItem$8$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getChannelWidthItem$5$SettingsQuestLinkSection() {
        return lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(this.mBenchmarking.getChannelWidthDisplayString());
    }

    public /* synthetic */ Boolean lambda$getChannelWidthItem$6$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled());
    }

    public /* synthetic */ Boolean lambda$getChannelWidthItem$7$SettingsQuestLinkSection() {
        return this.mIsLoading;
    }

    public /* synthetic */ void lambda$getChannelWidthItem$8$SettingsQuestLinkSection() {
        openTroubleshootGuide(SettingsItemMetaData.AIRLINK_BENCHMARKING_CHANNEL_WIDTH.getId(), this.mBenchmarking.getChannelWidthIconTint());
    }

    private SettingsItem.Builder getRSSIItem(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.airlink_benchmarking_rssi_title).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$6hB8KHTixocFA-sGmhEOyj4FlbI
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getRSSIItem$9$SettingsQuestLinkSection();
            }
        }).withIcon(this.mBenchmarking.getRSSIIcon()).withIconTint(this.mBenchmarking.getRSSIIconTint()).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$cPAVJQMJQnlVYu363sDja6l_VNw
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getRSSIItem$10$SettingsQuestLinkSection();
            }
        }).withDynamicIsLoading(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$NDfZS3oFKsWBGiP-pC2wH_Hybts
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getRSSIItem$11$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$n5BQ-K2cgSnVpJ1fL2qcYkhznTs
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getRSSIItem$12$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getRSSIItem$9$SettingsQuestLinkSection() {
        return lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(this.mBenchmarking.getRSSIDisplayString());
    }

    public /* synthetic */ Boolean lambda$getRSSIItem$10$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled());
    }

    public /* synthetic */ Boolean lambda$getRSSIItem$11$SettingsQuestLinkSection() {
        return this.mIsLoading;
    }

    public /* synthetic */ void lambda$getRSSIItem$12$SettingsQuestLinkSection() {
        openTroubleshootGuide(SettingsItemMetaData.AIRLINK_BENCHMARKING_RSSI.getId(), this.mBenchmarking.getRSSIIconTint());
    }

    private SettingsItem.Builder getEthernetConnectionItem(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.airlink_benchmarking_ethernet_connection_title).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$XElEjQs_cXjISKwPg2Y-_IxDk3k
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getEthernetConnectionItem$13$SettingsQuestLinkSection();
            }
        }).withIcon(this.mBenchmarking.getEthernetConnectionIcon()).withIconTint(this.mBenchmarking.getEthernetConnectionIconTint()).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$6ztUegKVmiPdYVujaxM4k7fw1GM
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getEthernetConnectionItem$14$SettingsQuestLinkSection();
            }
        }).withDynamicIsLoading(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$ppdirO_JvjkiKJUkdBt7Hfx7w3w
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getEthernetConnectionItem$15$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$kh8cfZeaMS4FHIxNSMUxssXPLPI
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getEthernetConnectionItem$16$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getEthernetConnectionItem$13$SettingsQuestLinkSection() {
        return lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(this.mBenchmarking.getEthernetConnectionDisplayString());
    }

    public /* synthetic */ Boolean lambda$getEthernetConnectionItem$14$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled() && !this.mUtils.getIsConnectedToAri());
    }

    public /* synthetic */ Boolean lambda$getEthernetConnectionItem$15$SettingsQuestLinkSection() {
        return this.mIsLoading;
    }

    public /* synthetic */ void lambda$getEthernetConnectionItem$16$SettingsQuestLinkSection() {
        openTroubleshootGuide(SettingsItemMetaData.AIRLINK_BENCHMARKING_ETHERNET_CONNECTION.getId(), this.mBenchmarking.getEthernetConnectionIconTint());
    }

    private SettingsItem.Builder getRTTItem(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.airlink_benchmarking_rtt_title).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$FlXgRQhb_Bx8K5flaNTq4MuOmnc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getRTTItem$17$SettingsQuestLinkSection();
            }
        }).withIcon(this.mBenchmarking.getRTTIcon()).withIconTint(this.mBenchmarking.getRTTIconTint()).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$1Vbtja0nFx47ozHCEdyU1Yr_6pA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getRTTItem$18$SettingsQuestLinkSection();
            }
        }).withDynamicIsLoading(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$-fJwcBB__luO2Fzbi5K4thLRMPc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getRTTItem$19$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$KH1huepmGEql2cAq0MC6xvvdekM
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getRTTItem$20$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ String lambda$getRTTItem$17$SettingsQuestLinkSection() {
        return lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(this.mBenchmarking.getRTTDisplayString());
    }

    public /* synthetic */ Boolean lambda$getRTTItem$18$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled());
    }

    public /* synthetic */ Boolean lambda$getRTTItem$19$SettingsQuestLinkSection() {
        return this.mIsLoading;
    }

    public /* synthetic */ void lambda$getRTTItem$20$SettingsQuestLinkSection() {
        openTroubleshootGuide(SettingsItemMetaData.AIRLINK_BENCHMARKING_RTT.getId(), this.mBenchmarking.getRTTIconTint());
    }

    private SettingsItem.Builder getEnableQuestLink(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.QUEST_LINK).withSubtitleUri(QUEST_LINK_URI).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$NbyE-y7YveFFa6KqmAqgB5MxJW0
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getEnableQuestLink$21$SettingsQuestLinkSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$uL7lcrfxNrmiD_wjzvZTAnWXkR4
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getEnableQuestLink$23$SettingsQuestLinkSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getEnableQuestLink$21$SettingsQuestLinkSection() {
        return this.mPanelApp.getAirlinkUtils().isQuestLinkEnabled();
    }

    public /* synthetic */ void lambda$getEnableQuestLink$23$SettingsQuestLinkSection(boolean z, final SettingsToggleActionType settingsToggleActionType) {
        this.mPanelApp.getAirlinkUtils().enableQuestLink(Boolean.valueOf(z), new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$OkBsXJTc0V4at0j6lwK6VQPTSdk
            @Override // java.lang.Runnable
            public final void run() {
                settingsToggleActionType.refreshToggle();
            }
        });
        this.mRefreshView.run();
    }

    private SettingsItem.Builder getLaunchQuestLink(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.settings_launch_quest_link_item_title).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$ZD0v6rxQPXeWUEpRowyUkP7No4U
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getLaunchQuestLink$24$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$kSXInHhLvGL4nXXE0Hn1n0-kEsQ
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getLaunchQuestLink$25$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ Boolean lambda$getLaunchQuestLink$24$SettingsQuestLinkSection() {
        return Boolean.valueOf(this.mUtils.isQuestLinkEnabled());
    }

    public /* synthetic */ void lambda$getLaunchQuestLink$25$SettingsQuestLinkSection() {
        this.mUtils.showPairingDialog();
    }

    private SettingsItem.Builder getConnectionLabel(Context context) {
        return new SettingsItem.Builder(context).withTitle(R.string.airlink_benchmarking_connection_title).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$Vg5gIJbBTU16fPs49Apn9BqKydU
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getConnectionLabel$26$SettingsQuestLinkSection();
            }
        });
    }

    public /* synthetic */ Boolean lambda$getConnectionLabel$26$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled());
    }

    private SettingsItem.Builder getDeviceTestConnection(Context context) throws Resources.NotFoundException {
        String string;
        String string2;
        Pair<String, String> securePairedCounterpart = this.mUtils.getSecurePairedCounterpart();
        if (securePairedCounterpart == null) {
            string = this.mResources.getString(com.oculus.common.airlink.R.string.airlink_benchmarking_unknown_text);
        } else {
            string = (String) securePairedCounterpart.first;
        }
        String ariDeviceName = this.mUtils.getAriDeviceName();
        if (ariDeviceName != null) {
            string = ariDeviceName;
        }
        if (isDeviceConnected()) {
            string2 = this.mResources.getString(com.oculus.common.airlink.R.string.oculus_airlink_pairing_dialog_available_computers_item_connected);
        } else {
            string2 = this.mResources.getString(com.oculus.common.airlink.R.string.oculus_airlink_pairing_dialog_available_computers_item_disconnected);
        }
        final String string3 = this.mResources.getString(com.oculus.common.airlink.R.string.airlink_benchmarking_connection_quality_text, string2, this.mBenchmarking.getConnectionQualityDisplayString());
        return new SettingsItem.Builder(context).withTitle(string).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$ruNNwS9T9VsLfHrRrInRzjlDkoE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(string3);
            }
        }).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_oculus_airlink_filled_24).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$HEpLbxET3SgeT3SKzMp5KI2ahY8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getDeviceTestConnection$28$SettingsQuestLinkSection();
            }
        }).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.airlink_device_test_connection_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsQuestLinkSection$VtPVyquhulJAIrYOQ7v6Ofk5VmA
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getDeviceTestConnection$29$SettingsQuestLinkSection();
            }
        }));
    }

    public /* synthetic */ Boolean lambda$getDeviceTestConnection$28$SettingsQuestLinkSection() {
        return Boolean.valueOf(isBenchmarkingToolEnabled());
    }

    public /* synthetic */ void lambda$getDeviceTestConnection$29$SettingsQuestLinkSection() {
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: getSettingSubtitle, reason: merged with bridge method [inline-methods] */
    public String lambda$getDeviceTestConnection$27$SettingsQuestLinkSection(String str) {
        return this.mIsLoading.booleanValue() ? this.mResources.getString(R.string.airlink_benchmarking_refreshing) : str;
    }

    private boolean isDeviceConnected() {
        if (this.mUtils.getSecurePairedCounterpart() == null) {
            return false;
        }
        return OculusLink.isOculusLinkBasicSessionConnected();
    }

    private String getConnectionQualityAnalyticsString(int i) {
        return i == AirlinkBenchmarking.ICON_COLOR_GOOD ? "excellent" : i == AirlinkBenchmarking.ICON_COLOR_FAIR ? "fair" : i == AirlinkBenchmarking.ICON_COLOR_BAD ? "poor" : "not_available";
    }

    private String getTransmissionType() {
        return this.mUtils.getAriDeviceName() == null ? TRANSMISSION_TYPE_AIRLINK : TRANSMISSION_TYPE_ARI;
    }

    private void openTroubleshootGuide(String str, int i) {
        String connectionQualityAnalyticsString = getConnectionQualityAnalyticsString(i);
        String transmissionType = getTransmissionType();
        Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("airlink benchmarking tool opening a troubleshoot guide. transmissionType=%s, id=%s, connectionQuality=%s", transmissionType, str, connectionQualityAnalyticsString));
        this.mLogger.analyticsEvent(TELEMETRY_AIRLINK_BENCHMARKING_TROUBLESHOOT_GUIDE_EXECUTED_KEY, null, TELEMETRY_AIRLINK_BENCHMARKING_TRANSMISSION_TYPE_KEY, transmissionType, TELEMETRY_AIRLINK_BENCHMARKING_TROUBLESHOOT_GUIDE_ITEM_NAME_KEY, str, TELEMETRY_AIRLINK_BENCHMARKING_TROUBLESHOOT_GUIDE_ITEM_CONNECTION_QUALITY_KEY, connectionQualityAnalyticsString);
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, StringFormatUtil.formatStrLocaleSafe(WEBTASK_FORMAT, Uri.encode(TROUBLESHOOTING_URI)));
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onShow() {
        if (isBenchmarkingToolEnabled()) {
            long jCurrentTimeMillis = System.currentTimeMillis() - this.mDisplayStartTime;
            String connectionQualityAnalyticsString = getConnectionQualityAnalyticsString(this.mBenchmarking.getNetworkBandIconTint());
            String connectionQualityAnalyticsString2 = getConnectionQualityAnalyticsString(this.mBenchmarking.getChannelWidthIconTint());
            String connectionQualityAnalyticsString3 = getConnectionQualityAnalyticsString(this.mBenchmarking.getEthernetConnectionIconTint());
            String connectionQualityAnalyticsString4 = getConnectionQualityAnalyticsString(this.mBenchmarking.getRTTIconTint());
            String connectionQualityAnalyticsString5 = getConnectionQualityAnalyticsString(this.mBenchmarking.getRSSIIconTint());
            String transmissionType = getTransmissionType();
            int ethernetConnectionRawValue = this.mBenchmarking.getEthernetConnectionRawValue();
            float rTTRawValue = this.mBenchmarking.getRTTRawValue();
            Integer networkbandFrequencyRawValue = this.mBenchmarking.getNetworkbandFrequencyRawValue();
            Integer channelWidthRawValue = this.mBenchmarking.getChannelWidthRawValue();
            Integer rSSIRawValue = this.mBenchmarking.getRSSIRawValue();
            String str = TAG;
            Object[] objArr = new Object[12];
            objArr[0] = transmissionType;
            objArr[1] = Long.valueOf(jCurrentTimeMillis);
            objArr[2] = connectionQualityAnalyticsString;
            objArr[3] = connectionQualityAnalyticsString2;
            objArr[4] = connectionQualityAnalyticsString3;
            objArr[5] = connectionQualityAnalyticsString4;
            objArr[6] = connectionQualityAnalyticsString5;
            objArr[7] = Integer.valueOf(networkbandFrequencyRawValue == null ? 0 : networkbandFrequencyRawValue.intValue());
            objArr[8] = Integer.valueOf(channelWidthRawValue == null ? 0 : channelWidthRawValue.intValue());
            objArr[9] = Integer.valueOf(ethernetConnectionRawValue);
            objArr[10] = Integer.valueOf(rSSIRawValue == null ? 0 : rSSIRawValue.intValue());
            objArr[11] = Float.valueOf(rTTRawValue);
            Log.i(str, StringFormatUtil.formatStrLocaleSafe("airlink benchmarking tool executed. transmissionType=%s, executionTime (millisecond)=%d, networkBand=%s, channelWidth=%s, ethernetConnection=%s, rtt=%s, rssi=%s, frequencyRaw=%d, channelWidthRaw=%d, ethernetConnectionRaw=%d, rssiRaw=%d, rttRaw=%f", objArr));
            this.mLogger.sendAnalyticsEvent(TELEMETRY_AIRLINK_BENCHMARKING_EXECUTED_KEY, TELEMETRY_AIRLINK_BENCHMARKING_EXECUTION_TIME_IN_MILLISECOND_KEY, jCurrentTimeMillis, TELEMETRY_AIRLINK_BENCHMARKING_FREQUENCY_RAW_KEY, networkbandFrequencyRawValue, TELEMETRY_AIRLINK_BENCHMARKING_CHANNEL_WIDTH_RAW_KEY, channelWidthRawValue, TELEMETRY_AIRLINK_BENCHMARKING_ETHERNET_CONNECTION_RAW_KEY, ethernetConnectionRawValue, TELEMETRY_AIRLINK_BENCHMARKING_RSSI_RAW_KEY, rSSIRawValue, TELEMETRY_AIRLINK_BENCHMARKING_RTT_RAW_KEY, rTTRawValue, TELEMETRY_AIRLINK_BENCHMARKING_TRANSMISSION_TYPE_KEY, transmissionType, TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_NETWORK_BAND_KEY, connectionQualityAnalyticsString, TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_CHANNEL_WIDTH_KEY, connectionQualityAnalyticsString2, TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_ETHERNET_CONNECTION_KEY, connectionQualityAnalyticsString3, TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_NETWORK_LATENCY_KEY, connectionQualityAnalyticsString4, TELEMETRY_AIRLINK_BENCHMARKING_CONNECTION_QUALITY_WIFI_SIGNAL_STRENGTH_KEY, connectionQualityAnalyticsString5);
        }
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
        OculusLink.unregisterOculusLinkObserver(this.mOculusLinkBasicSessionObserver);
        this.mOculusLinkBasicSessionObserver = 0L;
    }
}
