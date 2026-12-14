package com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MultiplayerErrorViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer;
import kotlin.C03K;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class MultiplayerErrorView extends ConstraintLayout {
    public static final String ERROR_KEY = "error_key";
    public static final String MULTIPLAYER_DIALOG_DISMISS_ACTION = "com.oculus.multiplayer_error_dialog_dismiss";
    public static final String REQUEST_ID_KEY = "platform_request_id";
    public static final String TAG = LoggingUtil.tag(MultiplayerErrorView.class);
    public MultiplayerErrorViewBinding mBinding;
    public final Context mContext;
    public SocialAndroidBackPanelApp mPanelApp;
    public String mRequestId;
    public MultiplayerErrorViewModel mViewModel;

    private void onDismiss() {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MULTIPLAYER_ERROR_CLOSE_DIALOG, SurfaceType.MULTIPLAYER_ERROR);
        broadcastOnDismissIntent();
        this.mPanelApp.quitApp();
    }

    @VisibleForTesting
    public void broadcastOnDismissIntent() {
        Intent A09 = C1Ge.A09(MULTIPLAYER_DIALOG_DISMISS_ACTION);
        String str = this.mRequestId;
        if (str != null) {
            A09.putExtra("platform_request_id", Long.parseLong(str));
        }
        this.mContext.sendBroadcast(A09);
    }

    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, MultiplayerErrorViewBinding multiplayerErrorViewBinding, LoadingContainer loadingContainer, String str) {
        this.mViewModel = new MultiplayerErrorViewModel();
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = multiplayerErrorViewBinding;
        setRequestIDFromParameters(str);
        initializeErrorContent(str);
        this.mBinding.setViewModel(this.mViewModel);
        OCButton oCButton = this.mBinding.multiplayerErrorViewPrimaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error.MultiplayerErrorView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MultiplayerErrorView.this.m886x6a11248b(view);
            }
        };
    }

    public MultiplayerErrorView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mRequestId = null;
        this.mContext = getContext();
    }

    @SuppressLint({"LogMethodNoExceptionInCatch"})
    @VisibleForTesting
    public MultiplayerErrorType getErrorTypeFromParameters(@Nullable String str) {
        try {
            MultiplayerErrorType fromKey = MultiplayerErrorType.fromKey(Uri.parse(str).getQueryParameter(ERROR_KEY));
            return fromKey == null ? MultiplayerErrorType.GENERAL : fromKey;
        } catch (IllegalStateException e) {
            String A05 = C03K.A05("Failed while parsing URI parameters for errorKey: ", str);
            Log.e(TAG, A05, e);
            this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.MULTIPLAYER_ERROR, A05);
            return null;
        }
    }

    @VisibleForTesting
    public void initializeErrorContent(@Nullable String str) {
        MultiplayerErrorType errorTypeFromParameters = getErrorTypeFromParameters(str);
        this.mViewModel.setTitle(errorTypeFromParameters.getTitle(this.mContext));
        this.mViewModel.setMessage(errorTypeFromParameters.getMessage(this.mContext));
        this.mViewModel.setDismissText(errorTypeFromParameters.getDismissText(this.mContext));
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-multiplayer_error-MultiplayerErrorView, reason: not valid java name */
    public /* synthetic */ void m886x6a11248b(View view) {
        onDismiss();
    }

    @SuppressLint({"LogMethodNoExceptionInCatch"})
    public void setRequestIDFromParameters(@Nullable String str) {
        try {
            this.mRequestId = Uri.parse(str).getQueryParameter("platform_request_id");
        } catch (IllegalStateException e) {
            String A05 = C03K.A05("Failed while parsing URI parameters for requestID: ", str);
            Log.e(TAG, A05, e);
            this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.MULTIPLAYER_ERROR, A05);
        }
    }

    public MultiplayerErrorView(Context context) {
        super(context);
        this.mRequestId = null;
        this.mContext = getContext();
    }
}
