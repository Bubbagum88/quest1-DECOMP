package com.oculus.panelapp.settings.sections;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.internal.Preconditions;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.graphql.oculus.calls.OCPrivacyBaseState;
import com.oculus.graphql.oculus.calls.OCPrivacyConcept;
import com.oculus.graphql.oculus.calls.OCSetPrivacyMutationSource;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.calls.PrivacyInfo;
import com.oculus.graphql.oculus.enums.GraphQLOCPrivacyConcept;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutation;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse;
import com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment;
import com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.privacy.PrivacyGraphQLUtil;
import com.oculus.panelapp.settings.sections.privacy.PrivacySettingsUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.PrivacyActiveStatusPreviewItem;
import com.oculus.panelapp.settings.ui.PrivacyActivityStatusPreviewItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.UUID;
import java.util.concurrent.Callable;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPrivacyAudienceSection extends SettingsSection {
    private static final int ACTIVE_STATUS_PREVIEW_INDEX = 6;
    private static final String LEARN_MORE_CMS_ID = "945660416274371";
    private static final String LEARN_MORE_URI = "https://store.facebook.com/help_app/945660416274371";
    private static final String TAG = LoggingUtil.tag(SettingsPrivacyAudienceSection.class);
    private final Context mContext;

    @Nullable
    private String mDisplayName;
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private final Map<String, PrivacySettingsTypeInfoFragment> mPrivacyConceptNode;
    private final Map<String, GraphQLPrivacyAudienceBaseState> mPrivacyConceptState;
    private final Runnable mRefreshView;

    @Nullable
    private final SettingsProvider mSettingsProvider;

    public SettingsPrivacyAudienceSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.PRIVACY_AUDIENCE, context);
        this.mPrivacyConceptState = new HashMap<String, GraphQLPrivacyAudienceBaseState>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.1
            {
                put(OCPrivacyConcept.CURRENT_ACTIVITY, GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                put(OCPrivacyConcept.ACTIVE_STATUS, GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                put(OCPrivacyConcept.RICH_PRESENCE, GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        };
        this.mPrivacyConceptNode = new HashMap();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mOkHttpClient = this.mPanelApp.getOkHttpClient();
        this.mSettingsProvider = SettingsProvider.getInstance();
        final ListenableFuture<SelfVRProfileContent> listenableFutureForHorizonProfileContent = getListenableFutureForHorizonProfileContent();
        final ListenableFuture<IGraphQLResult<AudienceAndVisibilityQueryResponse>> listenableFutureForAudienceAndVisibility = getListenableFutureForAudienceAndVisibility();
        Futures.addCallback(Futures.whenAllSucceed(listenableFutureForHorizonProfileContent, listenableFutureForAudienceAndVisibility).call(new Callable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$Bgo5zPGIijbWbKh_-Mwc1KW_hjQ
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return this.f$0.lambda$new$3$SettingsPrivacyAudienceSection(listenableFutureForAudienceAndVisibility, listenableFutureForHorizonProfileContent);
            }
        }, this.mPanelApp.getBgThreadExecutor()), new FutureCallback<List<BaseUISettingsItem.Builder>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable List<BaseUISettingsItem.Builder> list) {
                if (list != null) {
                    SettingsPrivacyAudienceSection.this.addSettingsItems(list);
                    SettingsPrivacyAudienceSection.this.mRefreshView.run();
                }
                SettingsPrivacyAudienceSection.this.mPanelApp.logOculusSimileSocialSetupEvent("audience_and_visibility_settings_page_load_success");
                Log.d(SettingsPrivacyAudienceSection.TAG, "Successfully initialized Audience & Visibility Settings page.");
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.w(SettingsPrivacyAudienceSection.TAG, "Failed to initialize Audience & Visibility Settings page.");
                SettingsPanelApp settingsPanelApp2 = SettingsPrivacyAudienceSection.this.mPanelApp;
                Context context2 = SettingsPrivacyAudienceSection.this.mContext;
                SettingsPrivacyAudienceSection settingsPrivacyAudienceSection = SettingsPrivacyAudienceSection.this;
                PrivacySettingsUtil.showError(settingsPanelApp2, context2, settingsPrivacyAudienceSection, settingsPrivacyAudienceSection.mRefreshView);
                SettingsPrivacyAudienceSection.this.mPanelApp.logOculusSimileSocialSetupEvent("audience_and_visibility_settings_page_load_fail");
                th.printStackTrace();
            }
        }, this.mPanelApp.getUiThreadExecutor());
    }

    public /* synthetic */ List lambda$new$3$SettingsPrivacyAudienceSection(ListenableFuture listenableFuture, ListenableFuture listenableFuture2) throws Exception {
        processAudienceAndVisibilityResponse((IGraphQLResult) Futures.getDone(listenableFuture));
        SelfVRProfileContent selfVRProfileContent = (SelfVRProfileContent) Futures.getDone(listenableFuture2);
        ArrayList arrayList = new ArrayList();
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$iuNiVACzHyuwnDrsf07SYkmwwJc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$new$0$SettingsPrivacyAudienceSection();
            }
        }).withHeader(R.string.settings_privacy_checkup_heading_text));
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.PRIVACY_AUDIENCE_PRIVACY_CHECKUP).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$bvqpuWfVeoOBg9whMRoCPGgUwQU
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$new$1$SettingsPrivacyAudienceSection();
            }
        }).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_privacy_filled_24).withTitle(R.string.settings_privacy_checkup_title).withSubtitle(R.string.settings_privacy_checkup_subtitle).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$YhnQaSfBjttWHhvWu7XNcJshpI4
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$new$2$SettingsPrivacyAudienceSection();
            }
        })));
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_activity_heading_text));
        arrayList.add(new PrivacyActivityStatusPreviewItem.Builder(this.mContext).withHorizonUser(selfVRProfileContent).withDisplayName(this.mDisplayName));
        arrayList.add(getCurrentActivityDropdown(getCurrentActivityDropdownOptions()));
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_active_status_heading_text));
        arrayList.add(new PrivacyActiveStatusPreviewItem.Builder(this.mContext, this.mPanelApp.getFrescoProfilePictureHelper()).withHorizonUser(selfVRProfileContent).withDisplayName(this.mDisplayName).withIsActiveStatusEnabled(getPrivacyConceptState(OCPrivacyConcept.ACTIVE_STATUS).equals(GraphQLPrivacyAudienceBaseState.ON)).withIsRichPresenceEnabled(getPrivacyConceptState(OCPrivacyConcept.RICH_PRESENCE).equals(GraphQLPrivacyAudienceBaseState.ON)));
        arrayList.add(getToggle(OCPrivacyConcept.ACTIVE_STATUS));
        arrayList.add(getToggle(OCPrivacyConcept.RICH_PRESENCE));
        arrayList.add(getHideAppsNavigation());
        return arrayList;
    }

    public /* synthetic */ Boolean lambda$new$0$SettingsPrivacyAudienceSection() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.SETTINGS_PRIVACY_SHORTCUTS));
    }

    public /* synthetic */ Boolean lambda$new$1$SettingsPrivacyAudienceSection() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.SETTINGS_PRIVACY_SHORTCUTS));
    }

    public /* synthetic */ void lambda$new$2$SettingsPrivacyAudienceSection() {
        this.mPanelApp.getCommandChannel().launchAsModal("com.oculus.vrprivacycheckup/.PanelService", "/settings-social-checkup");
    }

    private List<GraphQLPrivacyAudienceBaseState> getCurrentActivityDropdownOptions() {
        return (List) Optional.ofNullable(this.mPrivacyConceptNode.get(OCPrivacyConcept.CURRENT_ACTIVITY)).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$2hLuAk50xxw4-Ez5zspSvhn_yEY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SettingsPrivacyAudienceSection.lambda$getCurrentActivityDropdownOptions$4((PrivacySettingsTypeInfoFragment) obj);
            }
        }).orElse(Collections.emptyList());
    }

    static /* synthetic */ List lambda$getCurrentActivityDropdownOptions$4(PrivacySettingsTypeInfoFragment privacySettingsTypeInfoFragment) {
        return (List) privacySettingsTypeInfoFragment.getOptions().stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$w2sg_AHBT3kFTcxsVxSle_C7Oro
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySettingsTypeInfoFragment.Options) obj).getKey();
            }
        }).collect(Collectors.toList());
    }

    private void processAudienceAndVisibilityResponse(IGraphQLResult<AudienceAndVisibilityQueryResponse> iGraphQLResult) {
        Optional map = Optional.ofNullable(iGraphQLResult.getResult()).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$l_epkefYN40We28kaSrNKXZUbVU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AudienceAndVisibilityQueryResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$22eOx_1AEAC5eXa7RBEtmXKtcy0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AudienceAndVisibilityQueryResponse.Viewer) obj).getUser();
            }
        });
        map.map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$DQucgjVxYi_hvYQ42GupjrD_j2s
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AudienceAndVisibilityQueryResponse.Viewer.User) obj).getDisplayName();
            }
        }).ifPresent(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$CU638qNSJdvu9IlTiT5-aJE2o38
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$processAudienceAndVisibilityResponse$5$SettingsPrivacyAudienceSection((String) obj);
            }
        });
        for (final String str : this.mPrivacyConceptState.keySet()) {
            map.flatMap(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$XvtL7P1nSBnkBrS6PCiat2P9-G8
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return SettingsPrivacyAudienceSection.getNode((AudienceAndVisibilityQueryResponse.Viewer.User) obj, str);
                }
            }).ifPresent(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$ligiEtYj00sw9HNEqtGQkALaOj8
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    this.f$0.lambda$processAudienceAndVisibilityResponse$7$SettingsPrivacyAudienceSection(str, (PrivacySettingsTypeInfoFragment) obj);
                }
            });
        }
    }

    public /* synthetic */ void lambda$processAudienceAndVisibilityResponse$5$SettingsPrivacyAudienceSection(String str) {
        this.mDisplayName = str;
    }

    public /* synthetic */ void lambda$processAudienceAndVisibilityResponse$7$SettingsPrivacyAudienceSection(String str, PrivacySettingsTypeInfoFragment privacySettingsTypeInfoFragment) {
        this.mPrivacyConceptNode.put(str, privacySettingsTypeInfoFragment);
        this.mPrivacyConceptState.put(str, privacySettingsTypeInfoFragment.getSelectedValue());
    }

    private GraphQLPrivacyAudienceBaseState getPrivacyConceptState(String str) {
        return this.mPrivacyConceptState.getOrDefault(str, GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    private ListenableFuture<SelfVRProfileContent> getListenableFutureForHorizonProfileContent() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        HorizonContentProviderHelper.fetchProfileContent(this.mContext, new HorizonContentProviderHelper.FetchProfileContentCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.3
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchProfileContentCallback
            public void onSuccess(SelfVRProfileContent selfVRProfileContent) {
                settableFutureCreate.set(selfVRProfileContent);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                settableFutureCreate.setException(new RuntimeException("failed to fetch Horizon Profile Content"));
            }
        });
        return settableFutureCreate;
    }

    private ListenableFuture<IGraphQLResult<AudienceAndVisibilityQueryResponse>> getListenableFutureForAudienceAndVisibility() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        PrivacyGraphQLUtil.makeAudienceAndVisibilityQuery(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), new FutureCallback<IGraphQLResult<AudienceAndVisibilityQueryResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.4
            @Override // com.google.common.util.concurrent.FutureCallback
            @TargetApi(24)
            public void onSuccess(@Nullable IGraphQLResult<AudienceAndVisibilityQueryResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    private BaseUISettingsItem.Builder getHideAppsNavigation() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.PRIVACY_AUDIENCE_HIDE_APP_ACTIVITY).withIcon(com.oculus.common.ocui.R.drawable.oc_icon_apps_filled_24).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$OjKO0NpsWrwcGQrNXUAEEOgm6fU
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getHideAppsNavigation$8$SettingsPrivacyAudienceSection();
            }
        }).withSystemUXRoute(this.mPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_HIDE_APP_ACTIVITY_URI));
    }

    public /* synthetic */ void lambda$getHideAppsNavigation$8$SettingsPrivacyAudienceSection() {
        this.mPanelApp.logOculusSimileSocialSetupEvent("click_hide_app_activity_settings_vr_activity");
    }

    private BaseUISettingsItem.Builder getToggle(@OCPrivacyConcept String str) {
        SettingsItemMetaData settingItemMetaData = getSettingItemMetaData(str);
        Context context = this.mContext;
        SettingsProvider settingsProvider = this.mSettingsProvider;
        settingItemMetaData.getClass();
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, settingsProvider, settingItemMetaData).withVisibilityCondition(getVisibilityCondition(str)).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(getToggleGetValueHandler(str)).withSetValue(getToggleSetValueHandler(str))).withTitle(getPrivacyConceptTitle(str)).withSubtitle(getPrivacyConceptSubtitle(str));
        String privacyConceptSubtitleUri = getPrivacyConceptSubtitleUri(this.mContext, str);
        if (privacyConceptSubtitleUri != null) {
            builderWithSubtitle.withSubtitleUri(privacyConceptSubtitleUri);
        }
        return builderWithSubtitle;
    }

    private BaseUISettingsItem.Builder getCurrentActivityDropdown(final List<GraphQLPrivacyAudienceBaseState> list) {
        Map map = (Map) new HashMap<GraphQLPrivacyAudienceBaseState, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.5
            {
                put(GraphQLPrivacyAudienceBaseState.SELF, Integer.valueOf(R.string.settings_privacy_current_activity_only_me));
                put(GraphQLPrivacyAudienceBaseState.FOLLOWERS, Integer.valueOf(R.string.settings_privacy_current_activity_followers));
                put(GraphQLPrivacyAudienceBaseState.ANYONE, Integer.valueOf(R.string.settings_privacy_current_activity_public));
            }
        }.entrySet().stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$NjlghGgSR3lk6mvpkzD_5_ARdds
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return list.contains(((Map.Entry) obj).getKey());
            }
        }).collect(Collectors.toMap(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$oB8zLs0Eg3zEMt-nvU17S7GVymI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (GraphQLPrivacyAudienceBaseState) ((Map.Entry) obj).getKey();
            }
        }, new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$MglhcRNC4x_Kjv-f2MfPy5icuxg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (Integer) ((Map.Entry) obj).getValue();
            }
        }));
        SettingsItemMetaData settingItemMetaData = getSettingItemMetaData(OCPrivacyConcept.CURRENT_ACTIVITY);
        Context context = this.mContext;
        SettingsProvider settingsProvider = this.mSettingsProvider;
        settingItemMetaData.getClass();
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, settingsProvider, settingItemMetaData).withVisibilityCondition(getVisibilityCondition(OCPrivacyConcept.CURRENT_ACTIVITY)).withTitle(getPrivacyConceptTitle(OCPrivacyConcept.CURRENT_ACTIVITY)).withSubtitle(getPrivacyConceptSubtitle(OCPrivacyConcept.CURRENT_ACTIVITY)).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(new ArrayList(map.keySet())).withTitleMap(map).withGetValue(getDropdownGetValueHandler()).withPlaceholder(this.mPrivacyConceptState.getOrDefault(GraphQLOCPrivacyConcept.CURRENT_ACTIVITY.toString(), GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE).equals(GraphQLPrivacyAudienceBaseState.FRIENDS) ? this.mContext.getResources().getString(R.string.settings_privacy_current_activity_friends) : null).withOnSelectHandler(getCurrentActivityDropdownOnSelectHandler()));
        String privacyConceptSubtitleUri = getPrivacyConceptSubtitleUri(this.mContext, OCPrivacyConcept.CURRENT_ACTIVITY);
        if (privacyConceptSubtitleUri != null) {
            builderWithSettingsActionType.withSubtitleUri(privacyConceptSubtitleUri);
        }
        return builderWithSettingsActionType;
    }

    private String getPrivacyConceptTitle(@OCPrivacyConcept String str) {
        return (String) Optional.ofNullable(this.mPrivacyConceptNode.get(str)).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$IdqZZPFFRY5nJuw7n2BeXO0P6_8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySettingsTypeInfoFragment) obj).getDescription();
            }
        }).orElse("");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x003f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String getPrivacyConceptSubtitle(@com.oculus.graphql.oculus.calls.OCPrivacyConcept java.lang.String r6) {
        /*
            r5 = this;
            java.util.Map<java.lang.String, com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment> r0 = r5.mPrivacyConceptNode
            java.lang.Object r0 = r0.get(r6)
            com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment r0 = (com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment) r0
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)
            com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo r1 = new java.util.function.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo
                static {
                    /*
                        com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo r0 = new com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo) com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo.INSTANCE com.oculus.panelapp.settings.sections.-$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r1) {
                    /*
                        r0 = this;
                        com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment r1 = (com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment) r1
                        java.lang.String r1 = r1.getExplanation()
                        return r1
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$w7M35p_8OHMvyPvIObbZLh1nemo.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r0 = r0.map(r1)
            java.lang.String r1 = ""
            java.lang.Object r0 = r0.orElse(r1)
            java.lang.String r0 = (java.lang.String) r0
            int r1 = r6.hashCode()
            r2 = 134889269(0x80a3f35, float:4.1602164E-34)
            r3 = 0
            r4 = 1
            if (r1 == r2) goto L35
            r2 = 423492427(0x193dfb4b, float:9.821819E-24)
            if (r1 == r2) goto L2b
            goto L3f
        L2b:
            java.lang.String r1 = "ACTIVE_STATUS"
            boolean r6 = r6.equals(r1)
            if (r6 == 0) goto L3f
            r6 = 1
            goto L40
        L35:
            java.lang.String r1 = "CURRENT_ACTIVITY"
            boolean r6 = r6.equals(r1)
            if (r6 == 0) goto L3f
            r6 = 0
            goto L40
        L3f:
            r6 = -1
        L40:
            if (r6 == 0) goto L45
            if (r6 == r4) goto L45
            return r0
        L45:
            android.content.Context r6 = r5.mContext
            android.content.res.Resources r6 = r6.getResources()
            int r1 = com.oculus.panelapp.settings.R.string.settings_privacy_section_item_explanation
            java.lang.Object[] r2 = new java.lang.Object[r4]
            r2[r3] = r0
            java.lang.String r6 = r6.getString(r1, r2)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.getPrivacyConceptSubtitle(java.lang.String):java.lang.String");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static java.lang.String getPrivacyConceptSubtitleUri(@com.oculus.graphql.oculus.calls.OCPrivacyConcept java.lang.String r3) {
        /*
            int r0 = r3.hashCode()
            r1 = 134889269(0x80a3f35, float:4.1602164E-34)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = 423492427(0x193dfb4b, float:9.821819E-24)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "ACTIVE_STATUS"
            boolean r3 = r3.equals(r0)
            if (r3 == 0) goto L24
            r3 = 1
            goto L25
        L1a:
            java.lang.String r0 = "CURRENT_ACTIVITY"
            boolean r3 = r3.equals(r0)
            if (r3 == 0) goto L24
            r3 = 0
            goto L25
        L24:
            r3 = -1
        L25:
            if (r3 == 0) goto L2b
            if (r3 == r2) goto L2b
            r3 = 0
            return r3
        L2b:
            java.lang.String r3 = "https://store.facebook.com/help_app/945660416274371"
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.getPrivacyConceptSubtitleUri(java.lang.String):java.lang.String");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String getPrivacyConceptSubtitleUri(android.content.Context r4, @com.oculus.graphql.oculus.calls.OCPrivacyConcept java.lang.String r5) {
        /*
            r3 = this;
            int r0 = r5.hashCode()
            r1 = 134889269(0x80a3f35, float:4.1602164E-34)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = 423492427(0x193dfb4b, float:9.821819E-24)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "ACTIVE_STATUS"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L24
            r5 = 1
            goto L25
        L1a:
            java.lang.String r0 = "CURRENT_ACTIVITY"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L24
            r5 = 0
            goto L25
        L24:
            r5 = -1
        L25:
            if (r5 == 0) goto L2b
            if (r5 == r2) goto L2b
            r4 = 0
            return r4
        L2b:
            java.lang.String r5 = "945660416274371"
            java.lang.String r4 = com.oculus.panelapp.settings.sections.util.SettingsSectionUtil.getLocalizedWebTaskUriFromContextAndCmsId(r4, r5)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.getPrivacyConceptSubtitleUri(android.content.Context, java.lang.String):java.lang.String");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0034  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.oculus.common.settings.SettingsItemMetaData getSettingItemMetaData(@com.oculus.graphql.oculus.calls.OCPrivacyConcept java.lang.String r4) {
        /*
            int r0 = r4.hashCode()
            r1 = 134889269(0x80a3f35, float:4.1602164E-34)
            r2 = 2
            r3 = 1
            if (r0 == r1) goto L2a
            r1 = 423492427(0x193dfb4b, float:9.821819E-24)
            if (r0 == r1) goto L20
            r1 = 739611902(0x2c1594fe, float:2.125688E-12)
            if (r0 == r1) goto L16
            goto L34
        L16:
            java.lang.String r0 = "RICH_PRESENCE"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L34
            r4 = 2
            goto L35
        L20:
            java.lang.String r0 = "ACTIVE_STATUS"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L34
            r4 = 1
            goto L35
        L2a:
            java.lang.String r0 = "CURRENT_ACTIVITY"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L34
            r4 = 0
            goto L35
        L34:
            r4 = -1
        L35:
            if (r4 == 0) goto L43
            if (r4 == r3) goto L40
            if (r4 == r2) goto L3d
            r4 = 0
            return r4
        L3d:
            com.oculus.common.settings.SettingsItemMetaData r4 = com.oculus.common.settings.SettingsItemMetaData.PRIVACY_AUDIENCE_RICH_PRESENCE
            return r4
        L40:
            com.oculus.common.settings.SettingsItemMetaData r4 = com.oculus.common.settings.SettingsItemMetaData.PRIVACY_AUDIENCE_ACTIVE_STATUS
            return r4
        L43:
            com.oculus.common.settings.SettingsItemMetaData r4 = com.oculus.common.settings.SettingsItemMetaData.PRIVACY_AUDIENCE_CURRENT_ACTIVITY
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.getSettingItemMetaData(java.lang.String):com.oculus.common.settings.SettingsItemMetaData");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0047  */
    @android.annotation.TargetApi(24)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handleSetState(@com.oculus.graphql.oculus.calls.OCPrivacyConcept java.lang.String r8, com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState r9) {
        /*
            r7 = this;
            java.util.Map<java.lang.String, com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState> r0 = r7.mPrivacyConceptState
            r0.put(r8, r9)
            com.oculus.panelapp.settings.ui.SettingsList r0 = r7.mSettingsList
            java.util.List r0 = r0.getSettingsItems()
            r1 = 6
            java.lang.Object r0 = r0.get(r1)
            com.oculus.panelapp.settings.ui.PrivacyActiveStatusPreviewItem r0 = (com.oculus.panelapp.settings.ui.PrivacyActiveStatusPreviewItem) r0
            int r1 = r8.hashCode()
            r2 = 134889269(0x80a3f35, float:4.1602164E-34)
            r3 = 0
            java.lang.String r4 = "RICH_PRESENCE"
            r5 = 2
            r6 = 1
            if (r1 == r2) goto L3d
            r2 = 423492427(0x193dfb4b, float:9.821819E-24)
            if (r1 == r2) goto L33
            r2 = 739611902(0x2c1594fe, float:2.125688E-12)
            if (r1 == r2) goto L2b
            goto L47
        L2b:
            boolean r1 = r8.equals(r4)
            if (r1 == 0) goto L47
            r1 = 2
            goto L48
        L33:
            java.lang.String r1 = "ACTIVE_STATUS"
            boolean r1 = r8.equals(r1)
            if (r1 == 0) goto L47
            r1 = 1
            goto L48
        L3d:
            java.lang.String r1 = "CURRENT_ACTIVITY"
            boolean r1 = r8.equals(r1)
            if (r1 == 0) goto L47
            r1 = 0
            goto L48
        L47:
            r1 = -1
        L48:
            if (r1 == 0) goto La9
            if (r1 == r6) goto L7f
            if (r1 != r5) goto L63
            com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState r1 = com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState.ON
            boolean r1 = r1.equals(r9)
            r0.setRichPresenceEnabled(r1)
            com.oculus.panelapp.settings.SettingsPanelApp r0 = r7.mPanelApp
            com.oculus.threadexecutors.UiThreadExecutor r0 = r0.getUiThreadExecutor()
            java.lang.Runnable r1 = r7.mRefreshView
            r0.execute(r1)
            goto La9
        L63:
            java.lang.IllegalArgumentException r9 = new java.lang.IllegalArgumentException
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "Privacy concept"
            r0.append(r1)
            r0.append(r8)
            java.lang.String r8 = " not supported"
            r0.append(r8)
            java.lang.String r8 = r0.toString()
            r9.<init>(r8)
            throw r9
        L7f:
            com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState r1 = r7.getPrivacyConceptState(r8)
            com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState r2 = com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState.OFF
            boolean r1 = r1.equals(r2)
            if (r1 == 0) goto L95
            r0.setRichPresenceEnabled(r3)
            java.util.Map<java.lang.String, com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState> r1 = r7.mPrivacyConceptState
            com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState r2 = com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState.OFF
            r1.put(r4, r2)
        L95:
            com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState r1 = com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState.ON
            boolean r1 = r1.equals(r9)
            r0.setActiveStatusEnabled(r1)
            com.oculus.panelapp.settings.SettingsPanelApp r0 = r7.mPanelApp
            com.oculus.threadexecutors.UiThreadExecutor r0 = r0.getUiThreadExecutor()
            java.lang.Runnable r1 = r7.mRefreshView
            r0.execute(r1)
        La9:
            r7.makePrivacyConceptMutation(r8, r9)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.handleSetState(java.lang.String, com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState):void");
    }

    private static PrivacyConceptSetPrivacyData getInputForPrivacyConcept(@OCPrivacyConcept String str, @OCPrivacyBaseState String str2) {
        return new PrivacyConceptSetPrivacyData().setClientMutationId(UUID.randomUUID().toString()).setPrivacyConcept(str).setPrivacy(new PrivacyInfo().setBaseState(str2)).setSource(OCSetPrivacyMutationSource.HOME_SETTINGS);
    }

    private Supplier<Boolean> getVisibilityCondition(@OCPrivacyConcept String str) {
        if (OCPrivacyConcept.RICH_PRESENCE.equals(str)) {
            return new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$exPveoCb_GuBpi2q9AFdA8noZzc
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$getVisibilityCondition$10$SettingsPrivacyAudienceSection();
                }
            };
        }
        return new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$Xk9qvQshvljN_1hb3jphL1cKpQg
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsPrivacyAudienceSection.lambda$getVisibilityCondition$11();
            }
        };
    }

    public /* synthetic */ Boolean lambda$getVisibilityCondition$10$SettingsPrivacyAudienceSection() {
        return Boolean.valueOf(getPrivacyConceptState(OCPrivacyConcept.ACTIVE_STATUS).equals(GraphQLPrivacyAudienceBaseState.ON));
    }

    static /* synthetic */ Boolean lambda$getVisibilityCondition$11() {
        return true;
    }

    private SettingsToggleActionType.ToggleGetValueHandler getToggleGetValueHandler(@OCPrivacyConcept final String str) {
        return new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$oKaLFoVoh4jzUaWZr6CNe6cDsvo
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getToggleGetValueHandler$12$SettingsPrivacyAudienceSection(str);
            }
        };
    }

    public /* synthetic */ boolean lambda$getToggleGetValueHandler$12$SettingsPrivacyAudienceSection(String str) {
        return getPrivacyConceptState(str).equals(GraphQLPrivacyAudienceBaseState.ON);
    }

    private SettingsDropdownActionType.GetValueHandler<GraphQLPrivacyAudienceBaseState> getDropdownGetValueHandler() {
        return new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$x-xbn3sDoyYPITbYFLpPFniib90
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getDropdownGetValueHandler$13$SettingsPrivacyAudienceSection();
            }
        };
    }

    public /* synthetic */ GraphQLPrivacyAudienceBaseState lambda$getDropdownGetValueHandler$13$SettingsPrivacyAudienceSection() {
        return getPrivacyConceptState(OCPrivacyConcept.CURRENT_ACTIVITY);
    }

    private SettingsDropdownActionType.OnSelectHandler<GraphQLPrivacyAudienceBaseState> getCurrentActivityDropdownOnSelectHandler() {
        this.mPanelApp.logOculusSimileSocialSetupEvent("click_vr_activity_audience_selector");
        return new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$D170N0vTFb1q9B2oJ3492kI31cs
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getCurrentActivityDropdownOnSelectHandler$14$SettingsPrivacyAudienceSection((GraphQLPrivacyAudienceBaseState) obj);
            }
        };
    }

    /* renamed from: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection$7, reason: invalid class name */
    static /* synthetic */ class AnonymousClass7 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPrivacyAudienceBaseState = new int[GraphQLPrivacyAudienceBaseState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPrivacyAudienceBaseState[GraphQLPrivacyAudienceBaseState.SELF.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPrivacyAudienceBaseState[GraphQLPrivacyAudienceBaseState.FOLLOWERS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPrivacyAudienceBaseState[GraphQLPrivacyAudienceBaseState.FRIENDS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPrivacyAudienceBaseState[GraphQLPrivacyAudienceBaseState.ANYONE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public /* synthetic */ boolean lambda$getCurrentActivityDropdownOnSelectHandler$14$SettingsPrivacyAudienceSection(GraphQLPrivacyAudienceBaseState graphQLPrivacyAudienceBaseState) {
        int i = AnonymousClass7.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLPrivacyAudienceBaseState[graphQLPrivacyAudienceBaseState.ordinal()];
        if (i == 1) {
            this.mPanelApp.logOculusSimileSocialSetupEvent("select_only_me_vr_activity_audience");
        } else if (i == 2) {
            this.mPanelApp.logOculusSimileSocialSetupEvent("select_your_followers_vr_activity_audience");
        } else if (i == 3) {
            this.mPanelApp.logOculusSimileSocialSetupEvent("select_your_friends_vr_activity_audience");
        } else if (i == 4) {
            this.mPanelApp.logOculusSimileSocialSetupEvent("select_public_vr_activity_audience");
        }
        handleSetState(OCPrivacyConcept.CURRENT_ACTIVITY, graphQLPrivacyAudienceBaseState);
        return true;
    }

    private SettingsToggleActionType.ToggleSetValueHandler getToggleSetValueHandler(@OCPrivacyConcept final String str) {
        return new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$lgzJ7PHY_Vhd0XBXQqqr6uEun6w
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getToggleSetValueHandler$15$SettingsPrivacyAudienceSection(str, z, settingsToggleActionType);
            }
        };
    }

    public /* synthetic */ void lambda$getToggleSetValueHandler$15$SettingsPrivacyAudienceSection(String str, boolean z, SettingsToggleActionType settingsToggleActionType) {
        GraphQLPrivacyAudienceBaseState graphQLPrivacyAudienceBaseState = z ? GraphQLPrivacyAudienceBaseState.ON : GraphQLPrivacyAudienceBaseState.OFF;
        char c = 65535;
        int iHashCode = str.hashCode();
        if (iHashCode != 423492427) {
            if (iHashCode == 739611902 && str.equals(OCPrivacyConcept.RICH_PRESENCE)) {
                c = 1;
            }
        } else if (str.equals(OCPrivacyConcept.ACTIVE_STATUS)) {
            c = 0;
        }
        if (c != 0) {
            if (c == 1) {
                if (z) {
                    this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_on_active_status_show_app_in_use");
                } else {
                    this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_off_active_status_show_app_in_use");
                }
            }
        } else if (z) {
            this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_on_active_status_vr");
        } else {
            this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_off_active_status_vr");
        }
        handleSetState(str, graphQLPrivacyAudienceBaseState);
    }

    private void makePrivacyConceptMutation(@OCPrivacyConcept String str, GraphQLPrivacyAudienceBaseState graphQLPrivacyAudienceBaseState) {
        PrivacyGraphQLUtil.makePrivacyConceptMutation(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), PrivacyConceptMutation.create().setInput(getInputForPrivacyConcept(str, graphQLPrivacyAudienceBaseState.name())).setConcept(str), getMutationCallback(str, graphQLPrivacyAudienceBaseState));
    }

    private FutureCallback<IGraphQLResult<PrivacyConceptMutationResponse>> getMutationCallback(@OCPrivacyConcept final String str, final GraphQLPrivacyAudienceBaseState graphQLPrivacyAudienceBaseState) {
        return new FutureCallback<IGraphQLResult<PrivacyConceptMutationResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.6
            @Override // com.google.common.util.concurrent.FutureCallback
            @TargetApi(24)
            public void onSuccess(@Nullable IGraphQLResult<PrivacyConceptMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                verifyGraphQLResult(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) throws Resources.NotFoundException {
                Log.w(SettingsPrivacyAudienceSection.TAG, "Failed to make " + str + " " + graphQLPrivacyAudienceBaseState + "\n" + th.getLocalizedMessage());
                PrivacySettingsUtil.showErrorDialog(SystemUXRoute.SETTINGS, "", SettingsPrivacyAudienceSection.this.mContext, SettingsPrivacyAudienceSection.this.mPanelApp);
            }

            @TargetApi(24)
            private void verifyGraphQLResult(@Nullable IGraphQLResult<PrivacyConceptMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                GraphQLPrivacyAudienceBaseState privacyConceptMutationState = SettingsPrivacyAudienceSection.getPrivacyConceptMutationState(iGraphQLResult);
                if (privacyConceptMutationState != graphQLPrivacyAudienceBaseState) {
                    onFailure(new RuntimeException(str + " state was set to " + graphQLPrivacyAudienceBaseState + " but server replied with state of " + privacyConceptMutationState));
                }
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    @TargetApi(24)
    public static Optional<PrivacySettingsTypeInfoFragment> getNode(AudienceAndVisibilityQueryResponse.Viewer.User user, @OCPrivacyConcept String str) {
        return getUserPrivacySettingsListConnectionFragment(user, str).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$y6QhAtiimnzIE-gmhXzyjGlePFY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UserPrivacySettingsListConnectionFragment) obj).getEdges();
            }
        }).flatMap(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$aPlFsszPRo9QVGGdJzgujEuRwLI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((ImmutableList) obj).stream().findFirst();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$uOByXcaJSVChOeryPFbjDkjS-sk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UserPrivacySettingsListConnectionFragment.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$X5t8mNBRxPYTyUq4F_xRCOIpLMA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UserPrivacySettingsListConnectionFragment.Edges.Node) obj).asPrivacySettingsTypeInfoFragment();
            }
        });
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static java.util.Optional<com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment> getUserPrivacySettingsListConnectionFragment(com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User r4, java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 134889269(0x80a3f35, float:4.1602164E-34)
            r2 = 2
            r3 = 1
            if (r0 == r1) goto L2a
            r1 = 423492427(0x193dfb4b, float:9.821819E-24)
            if (r0 == r1) goto L20
            r1 = 739611902(0x2c1594fe, float:2.125688E-12)
            if (r0 == r1) goto L16
            goto L34
        L16:
            java.lang.String r0 = "RICH_PRESENCE"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 1
            goto L35
        L20:
            java.lang.String r0 = "ACTIVE_STATUS"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 0
            goto L35
        L2a:
            java.lang.String r0 = "CURRENT_ACTIVITY"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 2
            goto L35
        L34:
            r5 = -1
        L35:
            if (r5 == 0) goto L5e
            if (r5 == r3) goto L4f
            if (r5 == r2) goto L40
            java.util.Optional r4 = java.util.Optional.empty()
            return r4
        L40:
            com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User$CurrentActivity r4 = r4.getCurrentActivity()
            java.util.Optional r4 = java.util.Optional.ofNullable(r4)
            com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74 r5 = new java.util.function.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74
                static {
                    /*
                        com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74 r0 = new com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74) com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74.INSTANCE com.oculus.panelapp.settings.sections.-$$Lambda$EEet7dGQcsg-3chcUtvvVzKnf74
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$EEet7dGQcsg3chcUtvvVzKnf74.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$EEet7dGQcsg3chcUtvvVzKnf74.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r1) {
                    /*
                        r0 = this;
                        com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User$CurrentActivity r1 = (com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.CurrentActivity) r1
                        com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment r1 = r1.asUserPrivacySettingsListConnectionFragment()
                        return r1
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$EEet7dGQcsg3chcUtvvVzKnf74.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r4 = r4.map(r5)
            return r4
        L4f:
            com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User$RichPresence r4 = r4.getRichPresence()
            java.util.Optional r4 = java.util.Optional.ofNullable(r4)
            com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E r5 = new java.util.function.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E
                static {
                    /*
                        com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E r0 = new com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E) com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E.INSTANCE com.oculus.panelapp.settings.sections.-$$Lambda$cL15RIApi4mNZJN-UVmnQWBRD3E
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$cL15RIApi4mNZJNUVmnQWBRD3E.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$cL15RIApi4mNZJNUVmnQWBRD3E.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r1) {
                    /*
                        r0 = this;
                        com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User$RichPresence r1 = (com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.RichPresence) r1
                        com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment r1 = r1.asUserPrivacySettingsListConnectionFragment()
                        return r1
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$cL15RIApi4mNZJNUVmnQWBRD3E.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r4 = r4.map(r5)
            return r4
        L5e:
            com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User$ActiveStatus r4 = r4.getActiveStatus()
            java.util.Optional r4 = java.util.Optional.ofNullable(r4)
            com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU r5 = new java.util.function.Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU
                static {
                    /*
                        com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU r0 = new com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU) com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU.INSTANCE com.oculus.panelapp.settings.sections.-$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r1) {
                    /*
                        r0 = this;
                        com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User$ActiveStatus r1 = (com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse.Viewer.User.ActiveStatus) r1
                        com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment r1 = r1.asUserPrivacySettingsListConnectionFragment()
                        return r1
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.$$Lambda$y677d_wFxlzaBHWC9aUHrVyM9iU.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.Optional r4 = r4.map(r5)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsPrivacyAudienceSection.getUserPrivacySettingsListConnectionFragment(com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse$Viewer$User, java.lang.String):java.util.Optional");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    @TargetApi(24)
    public static GraphQLPrivacyAudienceBaseState getPrivacyConceptMutationState(@Nullable IGraphQLResult<PrivacyConceptMutationResponse> iGraphQLResult) {
        List list = (List) Preconditions.checkNotNull((List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$r2CY14JZWxp4Lvszx32AYUBbTIQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (PrivacyConceptMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$LdLBKYByGIf8UB6aOIcDvBcKyqI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyConceptMutationResponse) obj).getPrivacyConceptSetPrivacy();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$HGBz1_M4ZttXz6u0ujcvq2YeAXM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$hIjD7OBvMMhENXE-X2IxYf3fQIw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$fd6zoXmdeam8oAwRBAVo3FQwZ4Y
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User) obj).getPrivacySettingsList();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$EIQv_0aK3KwPxrrZbP33ykUYUi4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList) obj).getEdges();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyAudienceSection$3eYJlP3ffE7Ik70TWKDEAmDmNG0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SettingsPrivacyAudienceSection.lambda$getPrivacyConceptMutationState$17((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList()));
        if (list.size() != 1) {
            Log.w(TAG, "Expected 1 node for the privacy concept but got " + list.size());
            return GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        return ((PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node) list.get(0)).getSelectedValue();
    }

    static /* synthetic */ List lambda$getPrivacyConceptMutationState$17(ImmutableList immutableList) {
        return (List) immutableList.stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$oB0Q2H0cj25jCyEsLHhorY87Y2A
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyConceptMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges) obj).getNode();
            }
        }).collect(Collectors.toList());
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
