package com.oculus.panelapp.notificationinspector;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCBackButton;
import com.oculus.panelapp.notificationinspector.databinding.NotificationInspectorViewBinding;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationInspectorView extends LifecycleAwareBaseView {
    private static final String NOTIF_ID = "id";
    private static final String TAG = LoggingUtil.tag(NotificationInspectorView.class);
    private NotificationInspectorViewBinding mBinding;
    private NotificationInspectorPanelApp mPanelApp;
    private NotificationInspectorViewModel mViewModel;

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    protected void onDestroyView() {
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    protected void onHideView() {
    }

    public NotificationInspectorView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "NotificationInspectorView created");
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Initializer
    public void onCreateView(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding) {
        Log.d(TAG, "Initializing NotificationInspectorView");
        this.mPanelApp = (NotificationInspectorPanelApp) androidPanelApp;
        this.mBinding = (NotificationInspectorViewBinding) viewDataBinding;
        this.mBinding.setLifecycleOwner(this);
        this.mViewModel = new NotificationInspectorViewModel(this.mPanelApp);
        this.mBinding.setViewModel(this.mViewModel);
        initializeBackButton();
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    protected void onShowView(String str) {
        List<String> pathSegments = Uri.parse(str).getPathSegments();
        if (pathSegments != null && pathSegments.size() > 1 && pathSegments.get(0).equals("id")) {
            this.mViewModel.setIsLoading(true);
            this.mViewModel.fetchNotifData(pathSegments.get(1));
        } else {
            Log.e(TAG, "Can't find notif id in the uri");
        }
    }

    private void initializeBackButton() {
        OCBackButton oCBackButton = this.mBinding.backButton;
        oCBackButton.setEventHandler(this.mPanelApp);
        oCBackButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notificationinspector.-$$Lambda$NotificationInspectorView$srxEKrFL4LVux_jgQU6L4ASIfYQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeBackButton$0$NotificationInspectorView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeBackButton$0$NotificationInspectorView(View view) {
        this.mPanelApp.quit();
    }
}
