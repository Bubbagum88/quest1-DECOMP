package com.oculus.panelapp.socialandroidbackpanel.views.destination_gating;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationGatingViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class DestinationGatingView extends ConstraintLayout {
    public static final String CHECKS_KEY = "checks";
    public static final String DESTINATION_GATING_DIALOG_CANCEL_ACTION = "com.oculus.destination_gating_dialog_cancel";
    public static final String DESTINATION_GATING_DIALOG_CONTINUE_ACTION = "com.oculus.destination_gating_dialog_continue";
    public static final String LAUNCH_PARAMS_KEY = "launchParams";
    public static final String PACKAGE_NAME_KEY = "packageName";
    public DestinationGatingViewBinding mBinding;
    public List<String> mChecks;
    public int mCurrentCheck;
    public String mLaunchParams;
    public MessengerVrLogger mLogger;
    public String mPackageName;
    public SocialAndroidBackPanelApp mPanelApp;
    public DestinationGatingViewModel mViewModel;

    private void onCancel() {
        this.mLogger.logButtonClick(ClickEventButtonId.DESTINATION_GATING_CANCEL_DIALOG, SurfaceType.DESTINATION_GATING);
        onDestroy();
        this.mPanelApp.quitApp();
    }

    private void onContinue() {
        this.mLogger.setActionLogToTravel();
        this.mLogger.logButtonClick(ClickEventButtonId.DESTINATION_GATING_CONTINUE_DIALOG, SurfaceType.DESTINATION_GATING);
        if (this.mCurrentCheck == C1Gd.A08(this.mChecks)) {
            launchDestination();
        } else {
            this.mCurrentCheck++;
            initializeDestinationGatingContext();
        }
    }

    @VisibleForTesting
    public List<String> getChecksFromUri(@Nullable String str) {
        if (str != null) {
            try {
                return Arrays.asList(C1Gd.A0s("", queryUriParameters(str, CHECKS_KEY)).split(","));
            } catch (IllegalStateException unused) {
                this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.DESTINATION_GATING, C03K.A05("Failed while parsing URI parameters for completed checks: ", str));
                onDestroy();
                this.mPanelApp.quitApp();
            }
        }
        return Collections.emptyList();
    }

    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, DestinationGatingViewBinding destinationGatingViewBinding, LoadingContainer loadingContainer, String str) {
        this.mViewModel = new DestinationGatingViewModel();
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = destinationGatingViewBinding;
        this.mLogger = socialAndroidBackPanelApp.getLogger();
        this.mChecks = getChecksFromUri(str);
        this.mPackageName = C1Gd.A0s("", queryUriParameters(str, PACKAGE_NAME_KEY));
        this.mLaunchParams = C1Gd.A0s("", queryUriParameters(str, LAUNCH_PARAMS_KEY));
        MessengerVrLogger messengerVrLogger = this.mLogger;
        SurfaceType surfaceType = SurfaceType.DESTINATION_GATING;
        messengerVrLogger.logMultiplayerImpression(surfaceType.getTelemetrySurfaceType(), surfaceType);
        if (this.mChecks.isEmpty()) {
            this.mPanelApp.getLogger().logImpressionFailure(surfaceType, C03K.A05("No checks were passed in URI: ", str));
            this.mPanelApp.quitApp();
        }
        this.mCurrentCheck = 0;
        initializeDestinationGatingContext();
        this.mBinding.setViewModel(this.mViewModel);
        DestinationGatingViewBinding destinationGatingViewBinding2 = this.mBinding;
        OCButton oCButton = destinationGatingViewBinding2.destinationGatingViewContinueButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp2 = this.mPanelApp;
        oCButton.mEventHandler = socialAndroidBackPanelApp2;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationGatingView.this.m842x6e0a3d15(view);
            }
        };
        OCButton oCButton2 = destinationGatingViewBinding2.destinationGatingViewCancelButton;
        oCButton2.mEventHandler = socialAndroidBackPanelApp2;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationGatingView.this.m843x3434c5d6(view);
            }
        };
    }

    @VisibleForTesting
    public void initializeDestinationGatingContext() {
        DestinationGatingType gatingTypeFromKey = getGatingTypeFromKey(AnonymousClass001.A0e(this.mChecks, this.mCurrentCheck));
        DestinationGatingViewModel destinationGatingViewModel = this.mViewModel;
        Context context = getContext();
        destinationGatingViewModel.setTitle(gatingTypeFromKey.getTitle(context));
        DestinationGatingViewModel destinationGatingViewModel2 = this.mViewModel;
        getContext();
        destinationGatingViewModel2.setMessage(gatingTypeFromKey.getMessage(context));
        DestinationGatingViewModel destinationGatingViewModel3 = this.mViewModel;
        getContext();
        destinationGatingViewModel3.setCancelText(gatingTypeFromKey.getCancelText(context));
        DestinationGatingViewModel destinationGatingViewModel4 = this.mViewModel;
        getContext();
        destinationGatingViewModel4.setContinueText(gatingTypeFromKey.getContinueText(context));
    }

    public void onDestroy() {
        DestinationGatingViewBinding destinationGatingViewBinding = this.mBinding;
        destinationGatingViewBinding.destinationGatingViewContinueButton.mOnClickListener = null;
        destinationGatingViewBinding.destinationGatingViewCancelButton.mOnClickListener = null;
    }

    public DestinationGatingView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    private void launchDestination() {
        Context context = getContext();
        Intent launchIntentFromDeeplinkExtras = DeeplinkTargetLaunchUtils.getLaunchIntentFromDeeplinkExtras(context, this.mPackageName, this.mLaunchParams, false);
        if (launchIntentFromDeeplinkExtras != null) {
            getContext();
            DeeplinkTargetLaunchUtils.secureLaunchActivity(launchIntentFromDeeplinkExtras, context);
        } else {
            this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.DESTINATION_GATING, C03K.A05("Failed to launch: ", this.mPackageName));
        }
        onDestroy();
        this.mPanelApp.quitApp();
    }

    private Optional<String> queryUriParameters(String str, final String str2) {
        return Optional.ofNullable(str).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Uri.parse((String) obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Uri) obj).getQueryParameter(str2);
            }
        });
    }

    @VisibleForTesting
    public DestinationGatingType getGatingTypeFromKey(String str) {
        DestinationGatingType fromKey = DestinationGatingType.fromKey(str);
        if (fromKey != null) {
            return fromKey;
        }
        this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.DESTINATION_GATING, C03K.A05("Destination Gating view launched with invalid gating type: ", str));
        return DestinationGatingType.UNKNOWN_LAUNCH_BLOCKER;
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-destination_gating-DestinationGatingView, reason: not valid java name */
    public /* synthetic */ void m842x6e0a3d15(View view) {
        onContinue();
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-destination_gating-DestinationGatingView, reason: not valid java name */
    public /* synthetic */ void m843x3434c5d6(View view) {
        onCancel();
    }

    public DestinationGatingView(Context context) {
        super(context);
    }
}
