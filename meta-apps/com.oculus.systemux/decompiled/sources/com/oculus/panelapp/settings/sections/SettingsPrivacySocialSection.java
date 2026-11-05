package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse;
import com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse;
import com.oculus.graphql.oculus.privacy.PrivateProfileResponse;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.privacy.FOAProfile;
import com.oculus.panelapp.settings.sections.privacy.FOAProfileUtil;
import com.oculus.panelapp.settings.sections.privacy.PrivacySettingsUtil;
import com.oculus.panelapp.settings.sections.privacy.SocialConnectionGraphQLUtil;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.PrivacyFOAProfileEntryItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.function.Consumer;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPrivacySocialSection extends SettingsSection {
    private static final String CANCEL_ACTION = "cancel";
    private static final String CONFIRM_ACTION = "confirm";
    private static final String PRIVATE_PROFILE_DIALOG = "private_profile_dialog";
    private static final String TAG = "SettingsPrivacySocialSection";
    private boolean isPrivateProfileEnabled;
    private final Context mContext;

    @Nullable
    private Map<String, FOAProfile> mFOAProfilesMap;
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private HashMap<String, String> mPrivateProfileDescriptionMap;
    private final Runnable mRefreshView;
    private Resources mResources;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsPrivacySocialSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.PRIVACY_SOCIAL, context);
        this.isPrivateProfileEnabled = false;
        this.mContext = context;
        this.mResources = this.mContext.getResources();
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mOkHttpClient = this.mPanelApp.getOkHttpClient();
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mPrivateProfileDescriptionMap = new HashMap<>();
        final ListenableFuture<IGraphQLResult<PrivateProfileResponse>> futureForPrivateProfile = getFutureForPrivateProfile();
        final ListenableFuture<IGraphQLResult<PrivacySocialBlockedUsersQueryResponse>> futureForBlockedProfiles = getFutureForBlockedProfiles();
        final ListenableFuture<IGraphQLResult<LinkedIdentitiesResponse>> futureForLinkedAccounts = getFutureForLinkedAccounts();
        final ListenableFuture<IGraphQLResult<PrivacyDiscoverabilityResponse>> futureForDiscoverability = getFutureForDiscoverability();
        final ListenableFuture<IGraphQLResult<PrivacyAutoFollowResponse>> futureForAutoFollow = getFutureForAutoFollow();
        Futures.addCallback(Futures.whenAllComplete(futureForPrivateProfile, futureForBlockedProfiles, futureForLinkedAccounts, futureForDiscoverability, futureForAutoFollow).call(new Callable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$25GcRbL5YaPd91z9xGkze-GzBy4
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return this.f$0.lambda$new$0$SettingsPrivacySocialSection(futureForLinkedAccounts, futureForPrivateProfile, futureForBlockedProfiles, futureForDiscoverability, futureForAutoFollow);
            }
        }, this.mPanelApp.getBgThreadExecutor()), new FutureCallback<List<BaseUISettingsItem.Builder>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable List<BaseUISettingsItem.Builder> list) {
                if (list != null) {
                    SettingsPrivacySocialSection.this.addSettingsItems(list);
                    SettingsPrivacySocialSection.this.mRefreshView.run();
                }
                SettingsPrivacySocialSection.this.mPanelApp.logOculusSimileSocialSetupEvent("social_settings_page_load_success");
                Log.d(SettingsPrivacySocialSection.TAG, "Successfully initialized Social Connection Settings page.");
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.w(SettingsPrivacySocialSection.TAG, "Failed to initialize Social Connection Settings page.");
                SettingsPrivacySocialSection.this.mPanelApp.logOculusSimileSocialSetupEvent("social_connections_settings_page_load_fail");
                SettingsPanelApp settingsPanelApp2 = SettingsPrivacySocialSection.this.mPanelApp;
                Context context2 = SettingsPrivacySocialSection.this.mContext;
                SettingsPrivacySocialSection settingsPrivacySocialSection = SettingsPrivacySocialSection.this;
                PrivacySettingsUtil.showError(settingsPanelApp2, context2, settingsPrivacySocialSection, settingsPrivacySocialSection.mRefreshView);
            }
        }, this.mPanelApp.getUiThreadExecutor());
    }

    public /* synthetic */ List lambda$new$0$SettingsPrivacySocialSection(ListenableFuture listenableFuture, ListenableFuture listenableFuture2, ListenableFuture listenableFuture3, ListenableFuture listenableFuture4, ListenableFuture listenableFuture5) throws Exception {
        prepareLinkedAccounts((IGraphQLResult) Futures.getDone(listenableFuture));
        return buildAutoFollowSection((IGraphQLResult) Futures.getDone(listenableFuture5), buildDiscoverabilitySection((IGraphQLResult) Futures.getDone(listenableFuture4), buildBlockedUserNavSection((IGraphQLResult) Futures.getDone(listenableFuture3), buildPrivateProfileToggleSection((IGraphQLResult) Futures.getDone(listenableFuture2), new ArrayList()))));
    }

    private void prepareLinkedAccounts(@Nullable IGraphQLResult<LinkedIdentitiesResponse> iGraphQLResult) {
        this.mFOAProfilesMap = FOAProfileUtil.getFOAProfileMap(SocialConnectionGraphQLUtil.getLinkedIdentitiesPci(iGraphQLResult), SocialConnectionGraphQLUtil.getBusinessIdentities(iGraphQLResult));
    }

    private List<BaseUISettingsItem.Builder> buildPrivateProfileToggleSection(@Nullable IGraphQLResult<PrivateProfileResponse> iGraphQLResult, final List<BaseUISettingsItem.Builder> list) {
        SocialConnectionGraphQLUtil.getPrivateProfileSettingNode(iGraphQLResult).ifPresent(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$OV2JUVg3iOoznMR_htSEsRLcbts
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$buildPrivateProfileToggleSection$2$SettingsPrivacySocialSection(list, (PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node) obj);
            }
        });
        return list;
    }

    public /* synthetic */ void lambda$buildPrivateProfileToggleSection$2$SettingsPrivacySocialSection(List list, PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node node) {
        this.isPrivateProfileEnabled = GraphQLPrivacyAudienceBaseState.ON.equals(node.getSelectedValue());
        if (node.getAdditionalInfo() != null) {
            this.mPrivateProfileDescriptionMap = SocialConnectionGraphQLUtil.parsePrivateProfileDescription(this.mPrivateProfileDescriptionMap, node.getAdditionalInfo());
        }
        String str = this.mPrivateProfileDescriptionMap.get("turnOn");
        if (str == null) {
            Log.d(TAG, "Private Profile Description Map returns null.");
            str = "";
        }
        String name = node.getName();
        if (name == null) {
            Log.d(TAG, "Private Profile title is null.");
            name = "";
        }
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.PRIVACY_SOCIAL_PRIVATE_PROFILE.getId()).withTitle(name).withSubtitle(this.mResources.getString(R.string.settings_privacy_private_profile_body, str)).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$1cfk97hrmnh8RCJ3CrogWa0toW8
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$buildPrivateProfileToggleSection$1$SettingsPrivacySocialSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$HxXFp0zB5RKV3zRuuGCXFkiBIlA
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.setPrivateProfileValueDialog(z, settingsToggleActionType);
            }
        }));
        list.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(name));
        list.add(builderWithSettingsActionType);
    }

    public /* synthetic */ boolean lambda$buildPrivateProfileToggleSection$1$SettingsPrivacySocialSection() {
        return this.isPrivateProfileEnabled;
    }

    private List<BaseUISettingsItem.Builder> buildDiscoverabilitySection(@Nullable IGraphQLResult<PrivacyDiscoverabilityResponse> iGraphQLResult, List<BaseUISettingsItem.Builder> list) {
        List<PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability> discoverabilityList = SocialConnectionGraphQLUtil.getDiscoverabilityList(iGraphQLResult);
        if (discoverabilityList.isEmpty() || this.mFOAProfilesMap == null) {
            Log.d(TAG, "not creating DiscoverabilityList since empty.");
            return list;
        }
        list.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_discoverability_title));
        FOAProfileUtil.updateFOAProfileMapWithDiscoverability(this.mFOAProfilesMap, discoverabilityList);
        Iterator<FOAProfile> it = this.mFOAProfilesMap.values().iterator();
        while (it.hasNext()) {
            list.add(new PrivacyFOAProfileEntryItem.Builder(this.mContext, this.mPanelApp.getFrescoProfilePictureHelper()).withFOAProfile(it.next()).withFOAProfileDisplayOptions(FOAProfileUtil.FOAProfileDisplayOptions.DISCOVERABILITY));
        }
        if (SettingsSectionUtil.isMetaAccountLogged(this.mContext)) {
            list.add(getAccountCenterNav(this.mContext, this.mPanelApp, AccountsCenterWebtaskURIBuilder.AccountsCenterPath.CONNECTED_EXPERIENCES_DISCOVERABILITY));
        }
        return list;
    }

    private List<BaseUISettingsItem.Builder> buildAutoFollowSection(@Nullable IGraphQLResult<PrivacyAutoFollowResponse> iGraphQLResult, List<BaseUISettingsItem.Builder> list) {
        List<PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow> autoFollowList = SocialConnectionGraphQLUtil.getAutoFollowList(iGraphQLResult);
        if (autoFollowList.isEmpty() || this.mFOAProfilesMap == null) {
            Log.d(TAG, "not creating AutoFollowList since empty.");
            return list;
        }
        list.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_auto_follow_title));
        FOAProfileUtil.updateFOAProfileMapWithAutoFollow(this.mFOAProfilesMap, autoFollowList);
        Iterator<FOAProfile> it = this.mFOAProfilesMap.values().iterator();
        while (it.hasNext()) {
            list.add(new PrivacyFOAProfileEntryItem.Builder(this.mContext, this.mPanelApp.getFrescoProfilePictureHelper()).withFOAProfile(it.next()).withFOAProfileDisplayOptions(FOAProfileUtil.FOAProfileDisplayOptions.AUTO_FOLLOW));
        }
        if (SettingsSectionUtil.isMetaAccountLogged(this.mContext)) {
            list.add(getAccountCenterNav(this.mContext, this.mPanelApp, AccountsCenterWebtaskURIBuilder.AccountsCenterPath.CONNECTED_EXPERIENCES_AUTO_FOLLOW));
        }
        return list;
    }

    private List<BaseUISettingsItem.Builder> buildBlockedUserNavSection(@Nullable IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult, final List<BaseUISettingsItem.Builder> list) {
        list.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_privacy_blocked_users_subtitle));
        SocialConnectionGraphQLUtil.getBlockedUsers(iGraphQLResult).ifPresent(new Consumer() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$9QMk2vZeN2MEct3MN_0k_8UCw6A
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$buildBlockedUserNavSection$3$SettingsPrivacySocialSection(list, (PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers) obj);
            }
        });
        return list;
    }

    public /* synthetic */ void lambda$buildBlockedUserNavSection$3$SettingsPrivacySocialSection(List list, PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers blockedUsers) {
        list.add(getBlockedUsersSectionItem(blockedUsers.getCount()));
    }

    private BaseUISettingsItem.Builder getAccountCenterNav(Context context, SettingsPanelApp settingsPanelApp, final AccountsCenterWebtaskURIBuilder.AccountsCenterPath accountsCenterPath) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.PRIVACY_SOCIAL_ACCOUNT_CENTER.getId()).withTitle(R.string.settings_privacy_social_account_center).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$S1YdxJWlwH2j9cLrMrdia1BdJvE
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getAccountCenterNav$4$SettingsPrivacySocialSection(accountsCenterPath);
            }
        }).withSystemUXRoute(settingsPanelApp, SystemUXRoute.DEFAULT_BROWSER, new AccountsCenterWebtaskURIBuilder().setPath(accountsCenterPath).build().toString()));
    }

    /* renamed from: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection$8, reason: invalid class name */
    static /* synthetic */ class AnonymousClass8 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$accountcenter$launcher$AccountsCenterWebtaskURIBuilder$AccountsCenterPath = new int[AccountsCenterWebtaskURIBuilder.AccountsCenterPath.values().length];

        static {
            try {
                $SwitchMap$com$oculus$accountcenter$launcher$AccountsCenterWebtaskURIBuilder$AccountsCenterPath[AccountsCenterWebtaskURIBuilder.AccountsCenterPath.CONNECTED_EXPERIENCES_DISCOVERABILITY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$accountcenter$launcher$AccountsCenterWebtaskURIBuilder$AccountsCenterPath[AccountsCenterWebtaskURIBuilder.AccountsCenterPath.CONNECTED_EXPERIENCES_AUTO_FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: logOculusSimileSocialSetupNavEvents, reason: merged with bridge method [inline-methods] */
    public void lambda$getAccountCenterNav$4$SettingsPrivacySocialSection(AccountsCenterWebtaskURIBuilder.AccountsCenterPath accountsCenterPath) {
        int i = AnonymousClass8.$SwitchMap$com$oculus$accountcenter$launcher$AccountsCenterWebtaskURIBuilder$AccountsCenterPath[accountsCenterPath.ordinal()];
        if (i == 1) {
            this.mPanelApp.logOculusSimileSocialSetupEvent("click_edit_discover_profile");
        } else {
            if (i != 2) {
                return;
            }
            this.mPanelApp.logOculusSimileSocialSetupEvent("click_edit_auto_follow");
        }
    }

    private SettingsItem.Builder getBlockedUsersSectionItem(int i) throws Resources.NotFoundException {
        String quantityString;
        if (i == 0) {
            quantityString = this.mContext.getResources().getString(R.string.settings_privacy_no_unblock_users_subtitle);
        } else {
            quantityString = this.mContext.getResources().getQuantityString(R.plurals.settings_privacy_unblock_users_subtitle, i, Integer.valueOf(i));
        }
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.PRIVACY_SOCIAL_BLOCKED_USERS.getId()).withTitle(R.string.settings_privacy_blocked_users_title).withSubtitle(quantityString).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$Diu5kWe190nD1aptxENywigutcc
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getBlockedUsersSectionItem$5$SettingsPrivacySocialSection();
            }
        }).withSystemUXRoute(this.mPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_BLOCKED_USERS_URI));
    }

    public /* synthetic */ void lambda$getBlockedUsersSectionItem$5$SettingsPrivacySocialSection() {
        this.mPanelApp.logOculusSimileSocialSetupEvent("click_blocked_accounts");
    }

    private void showPrivateProfileDialog(final boolean z, final SettingsToggleActionType settingsToggleActionType) {
        String str = this.mPrivateProfileDescriptionMap.get("turnOff");
        if (str == null) {
            Log.d(TAG, "Private Profile Description Map returns null.");
            str = "";
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(PRIVATE_PROFILE_DIALOG, this.mResources.getString(R.string.settings_privacy_private_profile_modal_title), this.mResources.getString(R.string.settings_privacy_private_profile_modal_body, str));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", this.mResources.getString(R.string.settings_private_profile_dialog_confirm)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mResources.getString(R.string.settings_private_profile_dialog_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySocialSection$GX2Qb-yXnFOTq5x5_PBQUKfxsO4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showPrivateProfileDialog$6$SettingsPrivacySocialSection(z, settingsToggleActionType, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$showPrivateProfileDialog$6$SettingsPrivacySocialSection(boolean z, SettingsToggleActionType settingsToggleActionType, DialogResult dialogResult) {
        if ("confirm".equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "Confirm on turning private profile off.");
            this.mPanelApp.logOculusSimileSocialSetupEvent("click_confirm_turn_off_private_profile_confirmation_window");
            this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_off_private_profile");
            setPrivateProfileValue(z, settingsToggleActionType);
        } else {
            this.mPanelApp.logOculusSimileSocialSetupEvent("click_cancel_turn_off_private_profile_confirmation_window");
            Log.d(TAG, "Cancel on private profile dialog.");
        }
        this.mRefreshView.run();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setPrivateProfileValueDialog(boolean z, SettingsToggleActionType settingsToggleActionType) {
        if (settingsToggleActionType.getValue()) {
            showPrivateProfileDialog(z, settingsToggleActionType);
        } else {
            this.mPanelApp.logOculusSimileSocialSetupEvent("toggle_on_private_profile");
            setPrivateProfileValue(z, settingsToggleActionType);
        }
    }

    private void setPrivateProfileValue(final boolean z, final SettingsToggleActionType settingsToggleActionType) {
        this.isPrivateProfileEnabled = z;
        this.mPanelApp.getUiThreadExecutor().execute(this.mRefreshView);
        SocialConnectionGraphQLUtil.makePrivateProfileMutation(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), z, new FutureCallback<IGraphQLResult<PrivateProfileMutationResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<PrivateProfileMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                verifyGraphQLResult(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) throws Resources.NotFoundException {
                Log.e(SettingsPrivacySocialSection.TAG, "Failed to make private profile " + z + "\n" + th.getLocalizedMessage());
                settingsToggleActionType.refreshToggle();
                PrivacySettingsUtil.showErrorDialogWithDefaultOnClose(SettingsPrivacySocialSection.this.mContext, SettingsPrivacySocialSection.this.mPanelApp);
            }

            private void verifyGraphQLResult(@Nullable IGraphQLResult<PrivateProfileMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                GraphQLPrivacyAudienceBaseState graphQLPrivacyAudienceBaseState = z ? GraphQLPrivacyAudienceBaseState.ON : GraphQLPrivacyAudienceBaseState.OFF;
                GraphQLPrivacyAudienceBaseState privateProfileFromMutationResponse = SocialConnectionGraphQLUtil.getPrivateProfileFromMutationResponse(iGraphQLResult);
                if (privateProfileFromMutationResponse != graphQLPrivacyAudienceBaseState) {
                    onFailure(new RuntimeException("Private Profile state was set to " + graphQLPrivacyAudienceBaseState + " but server replied with state of " + privateProfileFromMutationResponse));
                }
            }
        });
    }

    private ListenableFuture<IGraphQLResult<PrivateProfileResponse>> getFutureForPrivateProfile() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        SocialConnectionGraphQLUtil.queryPrivateProfile(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), new FutureCallback<IGraphQLResult<PrivateProfileResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.3
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<PrivateProfileResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(SettingsPrivacySocialSection.TAG, "Private Profile request failed\n" + th.getLocalizedMessage());
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    private ListenableFuture<IGraphQLResult<PrivacySocialBlockedUsersQueryResponse>> getFutureForBlockedProfiles() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        SocialConnectionGraphQLUtil.queryPrivacyBlockedUsers(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), PrivacySocialBlockedUsersQuery.create(), new FutureCallback<IGraphQLResult<PrivacySocialBlockedUsersQueryResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.4
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(SettingsPrivacySocialSection.TAG, "Blocked Profiles request failed\n" + th.getLocalizedMessage());
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    private ListenableFuture<IGraphQLResult<LinkedIdentitiesResponse>> getFutureForLinkedAccounts() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        SocialConnectionGraphQLUtil.queryLinkedIdentities(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), new FutureCallback<IGraphQLResult<LinkedIdentitiesResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.5
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<LinkedIdentitiesResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(SettingsPrivacySocialSection.TAG, "Get linked accounts request failed\n" + th.getLocalizedMessage());
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    private ListenableFuture<IGraphQLResult<PrivacyDiscoverabilityResponse>> getFutureForDiscoverability() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        SocialConnectionGraphQLUtil.queryPrivacyDiscoverability(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), new FutureCallback<IGraphQLResult<PrivacyDiscoverabilityResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.6
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<PrivacyDiscoverabilityResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(SettingsPrivacySocialSection.TAG, "Get discoverability accounts request failed\n" + th.getLocalizedMessage());
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    private ListenableFuture<IGraphQLResult<PrivacyAutoFollowResponse>> getFutureForAutoFollow() {
        final SettableFuture settableFutureCreate = SettableFuture.create();
        SocialConnectionGraphQLUtil.queryPrivacyAutoFollow(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), new FutureCallback<IGraphQLResult<PrivacyAutoFollowResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacySocialSection.7
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<PrivacyAutoFollowResponse> iGraphQLResult) {
                settableFutureCreate.set(iGraphQLResult);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(SettingsPrivacySocialSection.TAG, "Get auto follow accounts request failed\n" + th.getLocalizedMessage());
                settableFutureCreate.setException(th);
            }
        });
        return settableFutureCreate;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
