package com.oculus.panelapp.socialandroidbackpanel.views.update_call_destination;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.UpdateCallDestinationViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorConfig;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorRequestFactory;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UpdateCallDestinationView extends BaseView {
    public static final String TAG = LoggingUtil.tag(UpdateCallDestinationView.class);
    public final Context mContext;
    public UpdateCallDestinationViewModel mViewModel;

    public static /* synthetic */ void lambda$initialize$0(ErrorType errorType, ErrorViewAction errorViewAction) {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Nullable
    public static String coerceEmptyToNull(@Nullable String str) {
        if ("".equals(str)) {
            return null;
        }
        return str;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
    }

    @VisibleForTesting
    public UpdateCallDestinationViewModel getViewModel() {
        return this.mViewModel;
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, UpdateCallDestinationViewBinding updateCallDestinationViewBinding, String str) throws IllegalArgumentException {
        this.mViewModel = new UpdateCallDestinationViewModel(this.mContext, socialAndroidBackPanelApp);
        initializeParameters(str);
        final DestinationSelectorView destinationSelectorView = updateCallDestinationViewBinding.updateCallDestinationSelector;
        DestinationSelectorViewBinding inflate = DestinationSelectorViewBinding.inflate(LayoutInflater.from(getContext()), this, true);
        Context context = this.mContext;
        destinationSelectorView.initialize(socialAndroidBackPanelApp, inflate, new DestinationSelectorRequestFactory(context), new ErrorCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.update_call_destination.UpdateCallDestinationView$$ExternalSyntheticLambda1
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback
            public final void onError(ErrorType errorType, ErrorViewAction errorViewAction) {
            }
        }, new DestinationSelectorConfig(context.getString(R.string.update_call_destination_header_app_selection), this.mContext.getString(R.string.update_call_destination_header_destination_selection)), new DestinationSelectorView.PrimaryButtonAction() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.update_call_destination.UpdateCallDestinationView$$ExternalSyntheticLambda0
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView.PrimaryButtonAction
            public final void onDestinationSelected() {
                UpdateCallDestinationView.this.m924x33e57d73(destinationSelectorView);
            }
        });
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-update_call_destination-UpdateCallDestinationView, reason: not valid java name */
    public /* synthetic */ void m924x33e57d73(DestinationSelectorView destinationSelectorView) {
        String str = destinationSelectorView.mViewModel.mSelectedDestination;
        if (str != null) {
            this.mViewModel.updateMessengerCall(str);
        }
    }

    public UpdateCallDestinationView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    @VisibleForTesting
    public void initializeParameters(String str) throws IllegalArgumentException {
        try {
            Uri parse = Uri.parse(str);
            this.mViewModel.mCorrelationId = coerceEmptyToNull(parse.getQueryParameter("correlation_id"));
            this.mViewModel.mSource = coerceEmptyToNull(parse.getQueryParameter("source"));
            String queryParameter = parse.getQueryParameter(CallNotificationHelper.NOTIFICATION_EXTRA_CALL_APP);
            if (queryParameter == null) {
                throw AnonymousClass001.A0M("call_app is a required param");
            }
            this.mViewModel.mCallApp = MessengerCallLaunchHelper.CallApp.valueOf(queryParameter);
        } catch (NullPointerException e) {
            Log.e(TAG, "Error initializing parameters", e);
        }
    }
}
