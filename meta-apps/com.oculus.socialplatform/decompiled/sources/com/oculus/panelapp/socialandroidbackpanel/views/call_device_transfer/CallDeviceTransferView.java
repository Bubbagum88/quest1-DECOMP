package com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.CallLaunchHelper;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.CallDeviceTransferViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C0P1;
import kotlin.C16T;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallDeviceTransferView extends BaseView implements SocialAndroidBackPanelView {
    public static final String TAG = LoggingUtil.tag(CallDeviceTransferView.class);

    @Nullable
    public CallDeviceTransferViewBinding mBinding;

    @Nullable
    public SocialAndroidBackPanelApp mPanelApp;
    public final CallDeviceTransferViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        CallDeviceTransferViewBinding callDeviceTransferViewBinding = this.mBinding;
        if (callDeviceTransferViewBinding != null) {
            OCButton oCButton = callDeviceTransferViewBinding.callDeviceTransferSwitchButton;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = callDeviceTransferViewBinding.callDeviceTransferCancelButton;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
    }

    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, CallDeviceTransferViewBinding callDeviceTransferViewBinding, LoadingContainer loadingContainer, String str) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = callDeviceTransferViewBinding;
        Uri A00 = C16T.A00(str);
        final String queryParameter = A00.getQueryParameter("target_thread_key");
        String queryParameter2 = A00.getQueryParameter("target_short_name");
        if (queryParameter == null || queryParameter2 == null) {
            C0P1.A01(TAG, "CallDeviceTransferView - threadKey or shortName are null");
            return;
        }
        CallDeviceTransferViewModel callDeviceTransferViewModel = this.mViewModel;
        callDeviceTransferViewModel.mShortName = queryParameter2;
        this.mBinding.setViewModel(callDeviceTransferViewModel);
        CallDeviceTransferViewBinding callDeviceTransferViewBinding2 = this.mBinding;
        OCButton oCButton = callDeviceTransferViewBinding2.callDeviceTransferSwitchButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp2 = this.mPanelApp;
        oCButton.mEventHandler = socialAndroidBackPanelApp2;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CallDeviceTransferView.this.m822x81b3ca90(queryParameter, view);
            }
        };
        if (socialAndroidBackPanelApp2 != null) {
            OCButton oCButton2 = callDeviceTransferViewBinding2.callDeviceTransferCancelButton;
            oCButton2.mEventHandler = socialAndroidBackPanelApp2;
            oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    CallDeviceTransferView.this.m823x5173fe2f(view);
                }
            };
        }
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-call_device_transfer-CallDeviceTransferView, reason: not valid java name */
    public /* synthetic */ void m823x5173fe2f(View view) {
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        if (socialAndroidBackPanelApp != null) {
            socialAndroidBackPanelApp.quitApp();
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        if (socialAndroidBackPanelApp == null) {
            return true;
        }
        socialAndroidBackPanelApp.quitApp();
        return true;
    }

    public CallDeviceTransferView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mViewModel = new CallDeviceTransferViewModel();
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-call_device_transfer-CallDeviceTransferView, reason: not valid java name */
    public /* synthetic */ void m822x81b3ca90(String str, View view) {
        CallLaunchHelper.joinCall(getContext(), 0, str, SourceConstants.MESSENGER_FB_THREAD_HEADER);
    }
}
