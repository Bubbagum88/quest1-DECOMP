package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import android.content.Context;
import android.content.Intent;
import android.graphics.Outline;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelToaster;
import com.oculus.panelapp.socialandroidbackpanel.actions.ShareInviteLinkAction;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import java.util.Optional;
import kotlin.AnonymousClass001;
import kotlin.C10482ji;
import kotlin.C12842th;
import kotlin.C13602vo;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C4Y1;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class DestinationRowViewHolder extends C4Y1 {
    public static final String DATA_PARAMETER = "intent_data";
    public static final String DEFAULT_COMMENT_KEY = "defaultComment";
    public static final String LINK_ATTACHMENT_KEY = "linkAttachment";
    public static final String OVERRIDES_PARAMETER = "overrides";
    public static final String PAYLOAD_PARAMETER = "payload";
    public static final String SOURCE_PARAMETER = "source";
    public static final String SYSUX_SHARE_SHEET_PATH = "systemux://share_sheet_v2";
    public static final String TAG = LoggingUtil.tag(DestinationRowViewHolder.class);
    public static final String TYPE_PARAMETER = "type";
    public static final String URI_KEY = "uri";
    public static final String VR_SHELL_CLS = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String VR_SHELL_OVERLAY_ACTION = "com.oculus.vrshell.intent.action.OVERLAY";
    public static final String VR_SHELL_PKG = "com.oculus.vrshell";
    public ApplicationInvitesViewModel mApplicationInvitesViewModel;
    public ApplicationInviteListDestinationBinding mBinding;
    public Context mContext;
    public ApplicationInvitesLogger mLogger;
    public SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public OCTooltip mTooltip;
    public DestinationRowViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder$2, reason: invalid class name */
    public class AnonymousClass2 implements ApplicationInvitesQueryHelper.InviteLinkResponseCallback {
        public AnonymousClass2() {
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            DestinationRowViewHolder destinationRowViewHolder = DestinationRowViewHolder.this;
            if (AnonymousClass001.A1W(destinationRowViewHolder.mPanelApp.mCurrentView)) {
                destinationRowViewHolder.showInviteLinkFailureToast();
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.InviteLinkResponseCallback
        public void onSuccess(String str) {
            DestinationRowViewHolder.this.launchUniversalShareSheetWithGroupLaunch(str);
        }
    }

    private void loadDestinationIconImage(@Nullable String str) {
        if (str != null) {
            int A01 = C1Gf.A01(this.mContext.getResources());
            ImageCornerRadius imageCornerRadius = new ImageCornerRadius(A01, 0, 0, A01);
            ImageHandler imageHandler = this.mPanelApp.mImageHandler;
            if (imageHandler != null) {
                imageHandler.loadRoundedCornersCroppedToView(str, this.mBinding.destinationListItemV2.destinationImage.getLayoutParams().width, this.mBinding.destinationListItemV2.destinationImage.getLayoutParams().height, Optional.of(imageCornerRadius), this.mBinding.destinationListItemV2.destinationImage);
            }
        }
    }

    public DestinationRowViewHolder(ApplicationInviteListDestinationBinding applicationInviteListDestinationBinding, Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, ApplicationInvitesViewModel applicationInvitesViewModel) {
        super(applicationInviteListDestinationBinding.destinationListItem);
        this.mBinding = applicationInviteListDestinationBinding;
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mLogger = applicationInvitesLogger;
        this.mApplicationInvitesViewModel = applicationInvitesViewModel;
        DestinationRowViewModel destinationRowViewModel = new DestinationRowViewModel(context);
        this.mViewModel = destinationRowViewModel;
        this.mTooltip = null;
        applicationInviteListDestinationBinding.setViewModel(destinationRowViewModel);
        this.mViewModel.setIsTravelInvitesV2Enabled(this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK));
        DestinationRowViewModel destinationRowViewModel2 = this.mViewModel;
        boolean z = destinationRowViewModel2.mIsTravelInvitesV2Enabled;
        ApplicationInviteListDestinationBinding applicationInviteListDestinationBinding2 = this.mBinding;
        if (z) {
            applicationInviteListDestinationBinding2.destinationListItemV2.setViewModel(destinationRowViewModel2);
        } else {
            applicationInviteListDestinationBinding2.destinationListItemV1.setViewModel(destinationRowViewModel2);
        }
    }

    private ApplicationInvitesQueryHelper.InviteLinkResponseCallback createInviteLinkCallback() {
        return new AnonymousClass2();
    }

    private void initializeInviteLinkButton(OCButton oCButton) {
        oCButton.setEnabled(!this.mApplicationInvitesViewModel.mSendingAllInvites);
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationRowViewHolder.this.m856xeec1bc67(view);
            }
        };
    }

    private void initializeJoinabilityTooltip() {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mTooltip = oCTooltip;
        oCTooltip.configureTooltip(this.mContext.getResources().getString(R.string.viewer_not_joinable_tooltip_message), OCTooltip.OCTooltipPosition.TOP, this.mBinding.destinationListItemV1.joinableWarningGlyph, this.mPanelApp, null);
        this.mBinding.destinationListItemV1.joinableWarningGlyph.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return DestinationRowViewHolder.this.m857x4ec89fd4(view, motionEvent);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void launchUniversalShareSheetWithGroupLaunch(String str) {
        try {
            Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.OVERLAY");
            C1Gc.A1A(A09, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
            A09.putExtra("intent_data", SYSUX_SHARE_SHEET_PATH);
            JSONObject A11 = C1Gd.A11();
            A11.put(LINK_ATTACHMENT_KEY, str);
            JSONObject A112 = C1Gd.A11();
            A112.put(DEFAULT_COMMENT_KEY, this.mContext.getResources().getString(R.string.roster_share_sheet_default_comment));
            A09.putExtra("uri", C1Ge.A0C().encodedPath("/SHARE_SHEET_V2/").appendQueryParameter("source", "social_platform_invite_panel").appendQueryParameter("type", "external_link").appendQueryParameter("payload", A11.toString()).appendQueryParameter(OVERRIDES_PARAMETER, A112.toString()).toString());
            this.mContext.sendBroadcast(A09);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to launch Universal Share Sheet.", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showInviteLinkFailureToast() {
        Drawable drawable = this.mContext.getResources().getDrawable(R.drawable.oc_icon_info_filled_24);
        try {
            drawable = this.mContext.getPackageManager().getApplicationIcon(this.mPanelApp.mViewerPresence.packageName);
        } catch (Exception e) {
            Log.e(TAG, "Failed to fetch package icon", e);
        }
        Context context = this.mContext;
        SocialAndroidBackPanelToaster.showToast(context, "oculus_travel_invite_link_failure", context.getResources().getString(R.string.invite_link_failure_toast), "", drawable, TAG);
    }

    public void bindFields(DestinationAdapterItem destinationAdapterItem) {
        this.mViewModel.setDestinationName(destinationAdapterItem.mDestinationName);
        this.mViewModel.setAppName(destinationAdapterItem.mApplicationName);
        this.mViewModel.setJoinable(destinationAdapterItem.mJoinable);
        if (!this.mViewModel.mIsTravelInvitesV2Enabled) {
            setApplicationIcon(destinationAdapterItem.mApplicationIconURI);
            initializeJoinabilityTooltip();
            initializeInviteLinkButton(this.mBinding.destinationListItemV1.shareButton);
        } else {
            loadDestinationIconImage(destinationAdapterItem.mDestinationImageUri);
            if (this.mViewModel.mJoinable) {
                initializeInviteLinkButton(this.mBinding.destinationListItemV2.shareButton);
            }
            this.mViewModel.setMaxGroupLaunchCapacity(destinationAdapterItem.mMaxGroupLaunchCapacity);
        }
    }

    /* renamed from: lambda$initializeInviteLinkButton$1$com-oculus-panelapp-socialandroidbackpanel-views-holders-DestinationRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m856xeec1bc67(View view) {
        this.mLogger.logGenerateInviteLinkClick();
        new ShareInviteLinkAction(new AnonymousClass2()).execute(this.mPanelApp, this.mContext, this.mLogger);
    }

    /* renamed from: lambda$initializeJoinabilityTooltip$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-DestinationRowViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m857x4ec89fd4(View view, MotionEvent motionEvent) {
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mTooltip.show(0, 0);
            return false;
        }
        if (action != 10) {
            return false;
        }
        this.mTooltip.dismiss();
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [REQUEST, X.2th] */
    public void setApplicationIcon(String str) {
        C13852wf c13852wf = this.mBinding.destinationListItemV1.applicationIcon;
        c13852wf.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                C1Gc.A1C(outline, C1Gc.A0M(DestinationRowViewHolder.this.mContext), view, DestinationRowViewHolder.this.mContext.getResources().getDimension(R.dimen.abc_action_bar_elevation_material));
            }
        });
        c13852wf.setClipToOutline(true);
        C13602vo A00 = C10482ji.A00();
        A00.A03 = C12842th.A00(str);
        c13852wf.setController(A00.A00());
    }
}
