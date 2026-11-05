package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.graphql.oculus.calls.HideAppGroupingData;
import com.oculus.graphql.oculus.calls.UnhideAppGroupingData;
import com.oculus.graphql.oculus.enums.GraphQLAppGroupingRestriction;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import com.oculus.graphql.oculus.privacy.HideAppGroupingMutation;
import com.oculus.graphql.oculus.privacy.HideAppGroupingResponse;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.SettingsPrivacyHideAppActivitySection;
import com.oculus.panelapp.settings.sections.privacy.PrivacyGraphQLUtil;
import com.oculus.panelapp.settings.sections.privacy.PrivacySettingsUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.UUID;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.IntConsumer;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import java.util.stream.IntStream;
import javax.annotation.Nullable;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPrivacyHideAppActivitySection extends SettingsSection {
    private static final int APPS_PER_PAGE = 10;
    private static final int TOGGLES_SETTING_ITEM_OFFSET = 1;
    private final Map<String, Integer> appIdOrder;
    private final List<AppToggleData> mAppToggleData;
    private final Context mContext;

    @Nullable
    private AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo mCurrentPageInfo;
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private boolean mPendingQuery;
    private final Runnable mRefreshView;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private static final String TAG = LoggingUtil.tag(SettingsPrivacyHideAppActivitySection.class);
    private static final int STRING_ID_HIDDEN = R.string.settings_privacy_hide_app_activity_toggle_section_item_subtitle;

    public SettingsPrivacyHideAppActivitySection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.PRIVACY_HIDE_APP_ACTIVITY, context);
        this.mAppToggleData = new ArrayList();
        this.appIdOrder = new HashMap();
        this.mPendingQuery = true;
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mOkHttpClient = this.mPanelApp.getOkHttpClient();
        this.mSettingsProvider = SettingsProvider.getInstance();
        Futures.addCallback(getListenableFutureForAppGroupingRestrictions(), new FutureCallback<IGraphQLResult<AppGroupingRestrictionsResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyHideAppActivitySection.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<AppGroupingRestrictionsResponse> iGraphQLResult) {
                SettingsPrivacyHideAppActivitySection.this.mPanelApp.logOculusSimileSocialSetupEvent("hide_app_activity_settings_page_load_success");
                SettingsPrivacyHideAppActivitySection.this.mSettingsList.addSettingsItem(new SettingsDescriptiveText.Builder(SettingsPrivacyHideAppActivitySection.this.mContext).withBody(R.string.settings_privacy_hide_app_activity_info_section_item_title));
                SettingsPrivacyHideAppActivitySection.this.updateAppToggleDataList(iGraphQLResult);
                SettingsPrivacyHideAppActivitySection.this.mPendingQuery = false;
                SettingsPrivacyHideAppActivitySection.this.mRefreshView.run();
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                SettingsPrivacyHideAppActivitySection.this.mPanelApp.logOculusSimileSocialSetupEvent("hide_app_activity_settings_page_load_fail");
                Log.w(SettingsPrivacyHideAppActivitySection.TAG, "Failed to retrieve app activity preferences");
                SettingsPrivacyHideAppActivitySection.this.mPendingQuery = false;
                SettingsPanelApp settingsPanelApp2 = SettingsPrivacyHideAppActivitySection.this.mPanelApp;
                Context context2 = SettingsPrivacyHideAppActivitySection.this.mContext;
                SettingsPrivacyHideAppActivitySection settingsPrivacyHideAppActivitySection = SettingsPrivacyHideAppActivitySection.this;
                PrivacySettingsUtil.showError(settingsPanelApp2, context2, settingsPrivacyHideAppActivitySection, settingsPrivacyHideAppActivitySection.mRefreshView);
            }
        }, this.mPanelApp.getUiThreadExecutor());
        super.setOnScrollToBottom(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyHideAppActivitySection$Qo12ucRuo40vRUHVtGtgSYzH1UA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$SettingsPrivacyHideAppActivitySection();
            }
        });
    }

    public /* synthetic */ void lambda$new$0$SettingsPrivacyHideAppActivitySection() {
        AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo pageInfo = this.mCurrentPageInfo;
        if (pageInfo == null || !pageInfo.getHasNextPage() || this.mPendingQuery) {
            return;
        }
        this.mPendingQuery = true;
        PrivacyGraphQLUtil.makeAppGroupingRestrictionsQuery(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), AppGroupingRestrictionsQuery.create().setCountPerPage(10).setCursor(this.mCurrentPageInfo.getEndCursor()), new FutureCallback<IGraphQLResult<AppGroupingRestrictionsResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyHideAppActivitySection.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<AppGroupingRestrictionsResponse> iGraphQLResult) {
                SettingsPrivacyHideAppActivitySection.this.updateAppToggleDataList(iGraphQLResult);
                SettingsPrivacyHideAppActivitySection.this.mPendingQuery = false;
                UiThreadExecutor uiThreadExecutor = SettingsPrivacyHideAppActivitySection.this.mPanelApp.getUiThreadExecutor();
                final Runnable runnable = SettingsPrivacyHideAppActivitySection.this.mRefreshView;
                runnable.getClass();
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$V0-9sqUSIFOLX1gMMVX_zFcg3Ws
                    @Override // java.lang.Runnable
                    public final void run() {
                        runnable.run();
                    }
                });
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) throws Resources.NotFoundException {
                SettingsPrivacyHideAppActivitySection.this.mPendingQuery = false;
                PrivacySettingsUtil.showErrorDialog(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_HIDE_APP_ACTIVITY_URI, SettingsPrivacyHideAppActivitySection.this.mContext, SettingsPrivacyHideAppActivitySection.this.mPanelApp);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateAppToggleDataList(@Nullable IGraphQLResult<AppGroupingRestrictionsResponse> iGraphQLResult) {
        final String userId = getUserId(iGraphQLResult);
        Optional<AppGroupingRestrictionsResponse.Viewer.User.AppGroupings> appGroupings = getAppGroupings(iGraphQLResult);
        final int size = this.mAppToggleData.size();
        appGroupings.ifPresent(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyHideAppActivitySection$gILOgkIZlGv99nlS5vMSl0j8kmA
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$updateAppToggleDataList$3$SettingsPrivacyHideAppActivitySection(userId, size, (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings) obj);
            }
        });
    }

    public /* synthetic */ void lambda$updateAppToggleDataList$3$SettingsPrivacyHideAppActivitySection(final String str, int i, AppGroupingRestrictionsResponse.Viewer.User.AppGroupings appGroupings) {
        this.mCurrentPageInfo = appGroupings.getPageInfo();
        getNodes(appGroupings).forEach(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyHideAppActivitySection$JbdkCEK9OoXoHtc1GuW7lxFrzRQ
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$updateAppToggleDataList$1$SettingsPrivacyHideAppActivitySection(str, (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node) obj);
            }
        });
        IntStream.range(i, this.mAppToggleData.size()).forEach(new IntConsumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyHideAppActivitySection$wJB4YWt4OjPZhWftT-jVv-FmWno
            @Override // java.util.function.IntConsumer
            public final void accept(int i2) {
                this.f$0.lambda$updateAppToggleDataList$2$SettingsPrivacyHideAppActivitySection(i2);
            }
        });
    }

    public /* synthetic */ void lambda$updateAppToggleDataList$1$SettingsPrivacyHideAppActivitySection(String str, AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node node) {
        Optional<AppToggleData> appToggleData = getAppToggleData(str, node);
        final List<AppToggleData> list = this.mAppToggleData;
        list.getClass();
        appToggleData.ifPresent(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$8KM0tY-DHLLtc2hLTLrRg_Aneyo
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                list.add((SettingsPrivacyHideAppActivitySection.AppToggleData) obj);
            }
        });
    }

    public /* synthetic */ void lambda$updateAppToggleDataList$2$SettingsPrivacyHideAppActivitySection(int i) {
        AppToggleData appToggleData = this.mAppToggleData.get(i);
        this.appIdOrder.put(appToggleData.getAppId(), Integer.valueOf(i));
        addSettingsItem(getToggleForApp(appToggleData));
    }

    private static Optional<AppToggleData> getAppToggleData(@Nullable String str, AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node node) {
        String id = node.getId();
        boolean z = !node.getRestrictions().contains(GraphQLAppGroupingRestriction.HIDDEN);
        List<? extends AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges> groupApplicationsEdges = getGroupApplicationsEdges(node);
        if (groupApplicationsEdges.size() != 1) {
            return Optional.empty();
        }
        AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode node2 = groupApplicationsEdges.get(0).getNode();
        String appDisplayName = getAppDisplayName(node2);
        String thumbnailUri = getThumbnailUri(node2);
        if (str != null && id != null && appDisplayName != null) {
            return Optional.of(new AppToggleData(str, id, appDisplayName, thumbnailUri, z));
        }
        return Optional.empty();
    }

    @Nullable
    private static String getThumbnailUri(@Nullable AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode groupApplicationsEdgesNode) {
        return (String) Optional.ofNullable(groupApplicationsEdgesNode).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$wPfof-cp_pECbLm3InL2efqLml8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode) obj).asInlineApplication();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$xKgT-Mmg5GRBD6gmhIicINkR7wE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication) obj).getCoverSquareImage();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$dH1cpvL06SL7o_aTUOkKAgggXCU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage) obj).getUri();
            }
        }).orElse(null);
    }

    @androidx.annotation.Nullable
    private static String getAppDisplayName(@Nullable AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode groupApplicationsEdgesNode) {
        return (String) Optional.ofNullable(groupApplicationsEdgesNode).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$TNaK8cqOiINZQYvgqGpT5ZjT4m0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode) obj).getDisplayName();
            }
        }).orElse(null);
    }

    private static List<? extends AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges> getGroupApplicationsEdges(AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node node) {
        if (node.getGroupApplications() != null) {
            return node.getGroupApplications().getEdges();
        }
        return Collections.emptyList();
    }

    private static List<AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node> getNodes(AppGroupingRestrictionsResponse.Viewer.User.AppGroupings appGroupings) {
        return (List) appGroupings.getEdges().stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$c7bh6WZLjRdW4DDUtkqAlNrtcDo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges) obj).getNode();
            }
        }).collect(Collectors.toList());
    }

    private static Optional<AppGroupingRestrictionsResponse.Viewer.User.AppGroupings> getAppGroupings(@androidx.annotation.Nullable IGraphQLResult<AppGroupingRestrictionsResponse> iGraphQLResult) {
        return Optional.ofNullable(iGraphQLResult).map($$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg.INSTANCE).map($$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI.INSTANCE).map($$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$EYYepxCWw_CRbyJ7Vm8iVAzMmQw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User) obj).getAppGroupings();
            }
        });
    }

    @Nullable
    private static String getUserId(@androidx.annotation.Nullable IGraphQLResult<AppGroupingRestrictionsResponse> iGraphQLResult) {
        return (String) Optional.ofNullable(iGraphQLResult).map($$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg.INSTANCE).map($$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI.INSTANCE).map($$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$jKAQVr7xF8hASUqNFFdfhrZ31Vk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AppGroupingRestrictionsResponse.Viewer.User) obj).getId();
            }
        }).orElse(null);
    }

    private BaseUISettingsItem.Builder getToggleForApp(final AppToggleData appToggleData) {
        SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler = new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyHideAppActivitySection$vnDIOmCNbZOb20-yEHRrTSTRghE
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getToggleForApp$4$SettingsPrivacyHideAppActivitySection(appToggleData, z, settingsToggleActionType);
            }
        };
        SettingsItem.Builder builderWithSubtitleColor = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, appToggleData.getAppId()).withTitle(appToggleData.getDisplayName()).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyHideAppActivitySection$4Mso27BB_RW3fAY0IXw3_WLSBGE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$getToggleForApp$5$SettingsPrivacyHideAppActivitySection(appToggleData);
            }
        }).withSubtitleColor(com.oculus.common.ocui.R.attr.ocWarning);
        SettingsToggleActionType.Builder builder = new SettingsToggleActionType.Builder();
        appToggleData.getClass();
        SettingsItem.Builder builderWithSettingsActionType = builderWithSubtitleColor.withSettingsActionType(builder.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$H1_pj1kHdFRAGwBCPnYzreuT5EI
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return appToggleData.getShowActivity();
            }
        }).withSetValue(toggleSetValueHandler));
        if (appToggleData.getThumbnailUri() != null) {
            builderWithSettingsActionType.withImageUri(Uri.parse(appToggleData.getThumbnailUri()));
        }
        return builderWithSettingsActionType;
    }

    public /* synthetic */ void lambda$getToggleForApp$4$SettingsPrivacyHideAppActivitySection(final AppToggleData appToggleData, boolean z, SettingsToggleActionType settingsToggleActionType) {
        appToggleData.setShowActivity(z);
        SettingsItem settingItem = getSettingItem(appToggleData.getAppId());
        if (!z) {
            settingItem.setSubtitle(this.mContext.getResources().getString(STRING_ID_HIDDEN));
            PrivacyGraphQLUtil.makeHideAppGroupingMutation(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), HideAppGroupingMutation.create().setInput(new HideAppGroupingData().setAppGroupingRestrictorId(appToggleData.getAppGroupingRestrictorId()).setClientMutationId(UUID.randomUUID().toString()).setApplicationGrouping(appToggleData.getAppId())), new FutureCallback<IGraphQLResult<HideAppGroupingResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyHideAppActivitySection.3
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(@Nullable IGraphQLResult<HideAppGroupingResponse> iGraphQLResult) {
                    SettingsPrivacyHideAppActivitySection.this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_hide_app_activity", appToggleData.getAppId(), iGraphQLResult != null ? iGraphQLResult.toString() : "");
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) throws Resources.NotFoundException {
                    Log.w(SettingsPrivacyHideAppActivitySection.TAG, "Failed to hide app activity for " + appToggleData.getAppId(), th);
                    PrivacySettingsUtil.showErrorDialog(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_HIDE_APP_ACTIVITY_URI, SettingsPrivacyHideAppActivitySection.this.mContext, SettingsPrivacyHideAppActivitySection.this.mPanelApp);
                }
            });
        } else {
            settingItem.setSubtitle(null);
            PrivacyGraphQLUtil.makeUnhideAppGroupingMutation(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), UnhideAppGroupingMutation.create().setInput(new UnhideAppGroupingData().setAppGroupingRestrictorId(appToggleData.getAppGroupingRestrictorId()).setClientMutationId(UUID.randomUUID().toString()).setApplicationGrouping(appToggleData.getAppId())), new FutureCallback<IGraphQLResult<UnhideAppGroupingResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyHideAppActivitySection.4
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(@Nullable IGraphQLResult<UnhideAppGroupingResponse> iGraphQLResult) {
                    SettingsPrivacyHideAppActivitySection.this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_unhide_app_activity", appToggleData.getAppId(), iGraphQLResult != null ? iGraphQLResult.toString() : "");
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) throws Resources.NotFoundException {
                    Log.w(SettingsPrivacyHideAppActivitySection.TAG, "Failed to unhide app activity for " + appToggleData.getAppId(), th);
                    PrivacySettingsUtil.showErrorDialog(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_HIDE_APP_ACTIVITY_URI, SettingsPrivacyHideAppActivitySection.this.mContext, SettingsPrivacyHideAppActivitySection.this.mPanelApp);
                }
            });
        }
    }

    public /* synthetic */ String lambda$getToggleForApp$5$SettingsPrivacyHideAppActivitySection(AppToggleData appToggleData) {
        if (appToggleData.getShowActivity()) {
            return null;
        }
        return this.mContext.getResources().getString(STRING_ID_HIDDEN);
    }

    private SettingsItem getSettingItem(String str) {
        return (SettingsItem) this.mSettingsList.getSettingsItems().get(this.appIdOrder.get(str).intValue() + 1);
    }

    private ListenableFuture<IGraphQLResult<AppGroupingRestrictionsResponse>> getListenableFutureForAppGroupingRestrictions() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        Context context = this.mContext;
        OkHttpClient okHttpClient = this.mOkHttpClient;
        String accessToken = this.mPanelApp.getAccessToken();
        AppGroupingRestrictionsQuery.Builder countPerPage = AppGroupingRestrictionsQuery.create().setCountPerPage(10);
        AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo pageInfo = this.mCurrentPageInfo;
        PrivacyGraphQLUtil.makeAppGroupingRestrictionsQuery(context, okHttpClient, accessToken, countPerPage.setCursor(pageInfo != null ? pageInfo.getEndCursor() : null), new FutureCallback<IGraphQLResult<AppGroupingRestrictionsResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyHideAppActivitySection.5
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<AppGroupingRestrictionsResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }

    @VisibleForTesting
    public static class AppToggleData {
        private final String mAppGroupingRestrictorId;
        private final String mAppId;
        private final String mDisplayName;
        private boolean mShowActivity;
        private final String mThumbnailUri;

        public AppToggleData(String str, String str2, String str3, @Nullable String str4, boolean z) {
            this.mAppGroupingRestrictorId = str;
            this.mAppId = str2;
            this.mDisplayName = str3;
            this.mThumbnailUri = str4;
            this.mShowActivity = z;
        }

        public String getAppGroupingRestrictorId() {
            return this.mAppGroupingRestrictorId;
        }

        public String getAppId() {
            return this.mAppId;
        }

        public String getDisplayName() {
            return this.mDisplayName;
        }

        @Nullable
        public String getThumbnailUri() {
            return this.mThumbnailUri;
        }

        public boolean getShowActivity() {
            return this.mShowActivity;
        }

        public void setShowActivity(boolean z) {
            this.mShowActivity = z;
        }
    }
}
