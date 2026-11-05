package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.privacy.PrivacySettingsUtil;
import com.oculus.panelapp.settings.sections.privacy.SocialConnectionGraphQLUtil;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPrivacyBlockedUsersSection extends SettingsSection {
    private static final String CANCEL_ACTION = "cancel";
    private static final String INITIAL_CURSOR = "";
    private static final String TAG = "SettingsPrivacyBlockedUsersSection";
    private static final String UNBLOCK_ACTION = "unblock";
    private static final String UNBLOCK_USER_PROFILE_DIALOG = "unblock_user_profile_dialog";
    private final Context mContext;

    @Nullable
    private PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo mCurrentPageInfo;
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private boolean mPendingQuery;
    private final Runnable mRefreshView;
    private Resources mResources;

    @Nullable
    private SettingsProvider mSettingsProvider;

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
    }

    public SettingsPrivacyBlockedUsersSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.PRIVACY_BLOCKED_USERS, context);
        this.mPendingQuery = true;
        this.mContext = context;
        this.mResources = this.mContext.getResources();
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mOkHttpClient = this.mPanelApp.getOkHttpClient();
        this.mSettingsProvider = SettingsProvider.getInstance();
        appendBlockedProfilesToSettings("");
        super.setOnScrollToBottom(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyBlockedUsersSection$7gy7-3Law0JdV3-2omjIEWeXTao
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$SettingsPrivacyBlockedUsersSection();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateBlockedProfilesInSettings, reason: merged with bridge method [inline-methods] */
    public void lambda$new$0$SettingsPrivacyBlockedUsersSection() {
        PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo pageInfo = this.mCurrentPageInfo;
        if (pageInfo == null || !pageInfo.getHasNextPage() || this.mCurrentPageInfo.getEndCursor() == null || this.mPendingQuery) {
            return;
        }
        this.mPendingQuery = true;
        appendBlockedProfilesToSettings(this.mCurrentPageInfo.getEndCursor());
    }

    private void appendBlockedProfilesToSettings(String str) {
        SocialConnectionGraphQLUtil.queryPrivacyBlockedUsers(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), PrivacySocialBlockedUsersQuery.create().setCursor(str), new AnonymousClass1());
    }

    /* renamed from: com.oculus.panelapp.settings.sections.SettingsPrivacyBlockedUsersSection$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IGraphQLResult<PrivacySocialBlockedUsersQueryResponse>> {
        AnonymousClass1() {
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(@Nullable final IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult) {
            SettingsPrivacyBlockedUsersSection.this.mPendingQuery = false;
            SettingsPrivacyBlockedUsersSection.this.mPanelApp.logOculusSimileSocialSetupEvent("blocked_accounts_page_load_success");
            SettingsPrivacyBlockedUsersSection.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyBlockedUsersSection$1$Nq9wch5oY3bik753mw1pu7_edzo
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuccess$0$SettingsPrivacyBlockedUsersSection$1(iGraphQLResult);
                }
            });
        }

        public /* synthetic */ void lambda$onSuccess$0$SettingsPrivacyBlockedUsersSection$1(IGraphQLResult iGraphQLResult) {
            SettingsPrivacyBlockedUsersSection.this.createBlockedProfilesList(iGraphQLResult);
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) throws Resources.NotFoundException {
            SettingsPrivacyBlockedUsersSection.this.mPendingQuery = false;
            SettingsPrivacyBlockedUsersSection.this.mPanelApp.logOculusSimileSocialSetupEvent("blocked_accounts_page_load_fail");
            Log.e(SettingsPrivacyBlockedUsersSection.TAG, "Loading Blocked Profiles page failed\n" + th.getLocalizedMessage());
            PrivacySettingsUtil.showErrorDialogWithDefaultOnClose(SettingsPrivacyBlockedUsersSection.this.mContext, SettingsPrivacyBlockedUsersSection.this.mPanelApp);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void createBlockedProfilesList(@Nullable IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult) {
        ArrayList arrayList = new ArrayList();
        List<PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node> blockedUsersAsList = SocialConnectionGraphQLUtil.getBlockedUsersAsList(iGraphQLResult);
        this.mCurrentPageInfo = SocialConnectionGraphQLUtil.getBlockedUsersPageInfo(iGraphQLResult).get();
        Iterator<PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node> it = blockedUsersAsList.iterator();
        while (it.hasNext()) {
            arrayList.add(getBlockedProfileItem(it.next()));
        }
        addSettingsItems(arrayList);
        this.mRefreshView.run();
    }

    private SettingsItem.Builder getBlockedProfileItem(PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node node) {
        final String id = node.getId() == null ? "" : node.getId();
        final String alias = node.getAlias() == null ? "" : node.getAlias();
        final String possiblyBlockedRealUserId = node.getPossiblyBlockedRealUserId() == null ? "" : node.getPossiblyBlockedRealUserId();
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, id).withTitle(node.getDisplayName() != null ? node.getDisplayName() : "").withSubtitle(alias).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_privacy_unblock_user_title).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyBlockedUsersSection$EejIpwDIC9_rvGQ-446Wk-3bWYg
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getBlockedProfileItem$1$SettingsPrivacyBlockedUsersSection(alias, id, possiblyBlockedRealUserId);
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: showUnblockUserDialog, reason: merged with bridge method [inline-methods] */
    public void lambda$getBlockedProfileItem$1$SettingsPrivacyBlockedUsersSection(String str, final String str2, final String str3) {
        this.mPanelApp.logOculusSimileSocialSetupEvent("click_unblock_user");
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(UNBLOCK_USER_PROFILE_DIALOG, this.mResources.getString(R.string.settings_privacy_unblock_user_modal_title, str), this.mResources.getString(R.string.settings_privacy_unblock_user_modal_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(UNBLOCK_ACTION, this.mResources.getString(R.string.settings_privacy_unblock_user_title)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mResources.getString(R.string.settings_privacy_unblock_user_cancel_title)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacyBlockedUsersSection$zwTGo1Snj8OnpslWUSPZPAA6yoo
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showUnblockUserDialog$2$SettingsPrivacyBlockedUsersSection(str2, str3, dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$showUnblockUserDialog$2$SettingsPrivacyBlockedUsersSection(String str, String str2, DialogResult dialogResult) {
        if (UNBLOCK_ACTION.equals(dialogResult.getDialogAction())) {
            Log.d(TAG, "Unblock user profile.");
            unblockUser(str, str2);
            this.mPanelApp.logOculusSimileSocialSetupEvent("click_confirm_unblock_confirmation_window");
        } else {
            Log.d(TAG, "Cancel Unblock user profile");
            this.mPanelApp.logOculusSimileSocialSetupEvent("click_cancel_unblock_confirmation_window");
        }
        this.mRefreshView.run();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void refreshBlockedProfileList() {
        clearSettingsItems();
        appendBlockedProfilesToSettings("");
    }

    private void unblockUser(final String str, final String str2) {
        SocialConnectionGraphQLUtil.makeUnblockUserMutation(this.mContext, this.mOkHttpClient, this.mPanelApp.getAccessToken(), str, new FutureCallback<IGraphQLResult<PrivacySocialUnblockUserMutationResponse>>() { // from class: com.oculus.panelapp.settings.sections.SettingsPrivacyBlockedUsersSection.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<PrivacySocialUnblockUserMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                SettingsPrivacyBlockedUsersSection.this.mPanelApp.logOculusSimileSocialSetupEvent("unblock_user_result", str2, iGraphQLResult != null ? iGraphQLResult.toString() : "");
                verifyGraphQLResult(iGraphQLResult);
                SettingsPrivacyBlockedUsersSection.this.refreshBlockedProfileList();
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) throws Resources.NotFoundException {
                SettingsPrivacyBlockedUsersSection.this.mPanelApp.logOculusSimileSocialSetupEvent("unblock_user_result", str2, (th == null || th.getLocalizedMessage() == null) ? "" : th.getLocalizedMessage());
                Log.e(SettingsPrivacyBlockedUsersSection.TAG, "Failed to unblock user id" + str + "\n" + th.getLocalizedMessage());
                PrivacySettingsUtil.showErrorDialogWithDefaultOnClose(SettingsPrivacyBlockedUsersSection.this.mContext, SettingsPrivacyBlockedUsersSection.this.mPanelApp);
            }

            private void verifyGraphQLResult(@Nullable IGraphQLResult<PrivacySocialUnblockUserMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                String unblockedUserIdFromMutationResponse = SocialConnectionGraphQLUtil.getUnblockedUserIdFromMutationResponse(iGraphQLResult);
                if (unblockedUserIdFromMutationResponse == null || unblockedUserIdFromMutationResponse.equals(str2)) {
                    return;
                }
                onFailure(new RuntimeException("Unblocked user id was " + str2 + " but server replied with user id of " + unblockedUserIdFromMutationResponse));
            }
        });
    }
}
