package com.oculus.panelapp.messenger.util;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.auth.AccountCenterAccount;
import com.oculus.accountcenter.auth.AccountCenterAuthHelper;
import com.oculus.accountcenter.upsells.AccountLinkingUpsellView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.user.OverrideUtil;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.views.AccountCenterLinkingToaster;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountCenterLinkManager {
    public static final String FAILED_SYNC_ACCOUNTS_REASON = "failed to sync accounts";
    public static final String TAG = LoggingUtil.tag(AccountCenterLinkManager.class);
    public final MessengerPanelApp mPanelApp;

    @Nullable
    public AccountLinkingUpsellView mUpsellView;

    private boolean isSimileEnabled() {
        return SimileAccountUtil.isSimileAccount(this.mPanelApp.getContext());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onAccountSyncError() {
        showLinkingToast(this.mPanelApp.getContext());
        AccountLinkingUpsellView accountLinkingUpsellView = this.mUpsellView;
        if (accountLinkingUpsellView != null) {
            accountLinkingUpsellView.setIsAccountSyncing(false);
        }
        this.mPanelApp.getLogger().logActionFailure(ActionId.FB_ACCOUNT_LINKED, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING, FAILED_SYNC_ACCOUNTS_REASON);
    }

    public void refreshAfterAccountLinking(final Runnable runnable) {
        AccountLinkingUpsellView accountLinkingUpsellView = this.mUpsellView;
        if (accountLinkingUpsellView != null) {
            accountLinkingUpsellView.setIsAccountSyncing(true);
        }
        AccountCenterAuthHelper.syncAccounts(this.mPanelApp.getContext(), new AccountCenterAuthHelper.SyncAccountCallback() { // from class: com.oculus.panelapp.messenger.util.AccountCenterLinkManager.1
            @Override // com.oculus.accountcenter.auth.AccountCenterAuthHelper.SyncAccountCallback
            public void onError() {
                AccountCenterLinkManager.this.onAccountSyncError();
            }

            @Override // com.oculus.accountcenter.auth.AccountCenterAuthHelper.SyncAccountCallback
            public void onSuccess() {
                AccountCenterLinkManager.this.onAccountSyncSuccess();
                runnable.run();
            }
        });
    }

    public void setUpsellView(AccountLinkingUpsellView accountLinkingUpsellView) {
        this.mUpsellView = accountLinkingUpsellView;
    }

    public AccountCenterLinkManager(MessengerPanelApp messengerPanelApp) {
        this.mPanelApp = messengerPanelApp;
    }

    private boolean isFBAccountConnected() {
        if (OverrideUtil.forceFBUnlink()) {
            return false;
        }
        boolean isAccountLinked = AccountCenterAuthHelper.isAccountLinked(this.mPanelApp.getContext(), AccountCenterAccount.FB_CONNECTED_EXPERIENCE.getAccountType());
        this.mPanelApp.getLogger().logActionSuccess(ActionId.CHECK_WHETHER_MESSENGER_IS_AUTHENTICATED, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING);
        return isAccountLinked;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onAccountSyncSuccess() {
        MessengerVrLogger logger;
        ActionId actionId;
        boolean isFBAccountConnected = isFBAccountConnected();
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (isFBAccountConnected) {
            showLinkingToast(messengerPanelApp.getContext());
            logger = this.mPanelApp.getLogger();
            actionId = ActionId.FB_ACCOUNT_LINKED;
        } else {
            logger = messengerPanelApp.getLogger();
            actionId = ActionId.FB_ACCOUNT_LINKING_CANCELED;
        }
        logger.logActionSuccess(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.FB_MESSENGER_INITIALIZING);
    }

    private void showLinkingToast(Context context) {
        if (isFBAccountConnected()) {
            AccountCenterLinkingToaster.showSuccessToast(context);
        } else {
            AccountCenterLinkingToaster.showErrorToast(context);
        }
    }

    public boolean shouldShowAccountCenterLinkingUpsell() {
        return isSimileEnabled() && !isFBAccountConnected();
    }
}
