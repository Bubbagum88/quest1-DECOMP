package com.oculus.accountcenter.upsells;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.launcher.AccountsCenterWebTaskLauncher;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.accountcenter.logging.AccountCenterLibLogger;
import com.oculus.accountcenter.logging.LoggingConstants;
import com.oculus.accountcenter.upsells.databinding.AccountLinkingUpsellDataBinding;
import com.oculus.vrshell.panels.FrameCommandChannel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountLinkingUpsellView extends ConstraintLayout {
    public static final String TAG = "AccountLinkingUpsellView";
    public final AccountLinkingUpsellDataBinding mBinding;

    @Nullable
    public FrameCommandChannel mFrameCommandChannel;

    @Nullable
    public Runnable mLaunchCallback;
    public AccountCenterLibLogger mLogger;

    private void initLinkAcButton() {
        this.mBinding.linkAcButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.accountcenter.upsells.AccountLinkingUpsellView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AccountLinkingUpsellView.this.linkAcButtonClick();
            }
        };
    }

    public AccountLinkingUpsellDataBinding getBinding() {
        return this.mBinding;
    }

    @VisibleForTesting
    public void linkAcButtonClick() {
        if (this.mFrameCommandChannel != null) {
            this.mLogger.logButtonClick(LoggingConstants.FRL_MESSENGER_UPSELL);
            setIsUpsellLoading(true);
            AccountsCenterWebTaskLauncher.launchAccountsCenterWebTask(this.mFrameCommandChannel, AccountsCenterWebtaskURIBuilder.AccountsCenterPath.MESSENGER_LINKING_UPSELL);
            Runnable runnable = this.mLaunchCallback;
            if (runnable != null) {
                runnable.run();
            }
        }
    }

    public void setAccountCenterLaunchCallback(Runnable runnable) {
        this.mLaunchCallback = runnable;
    }

    public void setFrameCommandChannel(FrameCommandChannel frameCommandChannel) {
        this.mFrameCommandChannel = frameCommandChannel;
    }

    public void setIsAccountSyncing(boolean z) {
        AccountLinkingUpsellViewModel accountLinkingUpsellViewModel = this.mBinding.mViewModel;
        if (accountLinkingUpsellViewModel != null) {
            accountLinkingUpsellViewModel.setIsAccountSyncing(z);
        }
    }

    public void setIsUpsellLoading(boolean z) {
        AccountLinkingUpsellViewModel accountLinkingUpsellViewModel = this.mBinding.mViewModel;
        if (accountLinkingUpsellViewModel != null) {
            accountLinkingUpsellViewModel.setIsUpsellLoading(z);
        }
    }

    public AccountLinkingUpsellView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLogger = new AccountCenterLibLogger(context);
        AccountLinkingUpsellDataBinding inflate = AccountLinkingUpsellDataBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        inflate.setViewModel(new AccountLinkingUpsellViewModel(context));
        initLinkAcButton();
        this.mLogger.logImpression(LoggingConstants.FRL_MESSENGER_UPSELL);
    }

    /* renamed from: lambda$initLinkAcButton$0$com-oculus-accountcenter-upsells-AccountLinkingUpsellView, reason: not valid java name */
    public /* synthetic */ void m34x87ee37a(View view) {
        linkAcButtonClick();
    }
}
