package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.fetchers.FBProfileFetcher;
import com.oculus.common.socialtablet.fetchers.ProfileFetcher;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsMessengerAccountBinding;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class SocialSettingsMessengerAccount extends BaseView {
    public static final String CANCEL_ACTION = "cancel";
    public static final String SIGN_OUT_ACTION = "sign_out";
    public static final String TAG = LoggingUtil.tag(SocialSettingsMessengerAccount.class);
    public SocialSettingsMessengerAccountBinding mBinding;
    public FBProfileFetcher mFBProfileFetcher;
    public ImageHandler mImageHandler;
    public MessengerVrLogger mMessengerVrLogger;
    public DialogDefinitionCustom mSignOutDialogDefinition;
    public SocialSettingsMessengerAccountViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mViewModel = null;
        this.mFBProfileFetcher.destroy();
        this.mFBProfileFetcher = null;
        this.mImageHandler.unloadView(this.mBinding.messengerAccountProfilePicture);
        this.mImageHandler = null;
        this.mSignOutDialogDefinition = null;
        OCButton oCButton = this.mBinding.messengerAccountSignOutButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: lambda$getSignOutDialogDefinition$2$com-oculus-panelapp-socialsettings-views-SocialSettingsMessengerAccount, reason: not valid java name */
    public /* synthetic */ void m953x36d8348b(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mMessengerVrLogger.logActionSuccess(ActionId.SOCIAL_SETTINGS_MESSENGER_SIGN_OUT, ClickEventButtonId.SOCIAL_SETTINGS_MESSENGER_SIGN_OUT, SurfaceType.MESSENGER_SIGN_OUT_DIALOG);
        socialSettingsTabletPanelApp.actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED, "");
    }

    /* renamed from: lambda$getSignOutDialogDefinition$4$com-oculus-panelapp-socialsettings-views-SocialSettingsMessengerAccount, reason: not valid java name */
    public /* synthetic */ boolean m955xc4f0028d(final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        if (str.equals("cancel")) {
            socialSettingsTabletPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_MESSENGER_SIGN_OUT_DIALOG_CANCEL, SurfaceType.MESSENGER_ACCOUNT);
            this.mViewModel.setIsSigningOut(false);
            return true;
        }
        if (!str.equals(SIGN_OUT_ACTION)) {
            return false;
        }
        socialSettingsTabletPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_MESSENGER_SIGN_OUT_DIALOG_SIGN_OUT, SurfaceType.MESSENGER_ACCOUNT);
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                SocialSettingsMessengerAccount.this.m954xfde41b8c(socialSettingsTabletPanelApp);
            }
        });
        return true;
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialsettings-views-SocialSettingsMessengerAccount, reason: not valid java name */
    public /* synthetic */ void m956xcd2be0a3(String str, String str2) {
        this.mViewModel.setUserName(str);
        this.mImageHandler.loadCircleCroppedToView(str2, this.mBinding.messengerAccountProfilePicture);
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialsettings-views-SocialSettingsMessengerAccount, reason: not valid java name */
    public /* synthetic */ void m957x9437c7a4(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_MESSENGER_SIGN_OUT, SurfaceType.MESSENGER_ACCOUNT);
        this.mViewModel.setIsSigningOut(true);
        socialSettingsTabletPanelApp.getDialogManager().showDialog(this.mSignOutDialogDefinition);
    }

    public SocialSettingsMessengerAccount(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        SocialSettingsMessengerAccountBinding inflate = SocialSettingsMessengerAccountBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        SocialSettingsMessengerAccountViewModel socialSettingsMessengerAccountViewModel = new SocialSettingsMessengerAccountViewModel();
        this.mViewModel = socialSettingsMessengerAccountViewModel;
        inflate.setViewModel(socialSettingsMessengerAccountViewModel);
        this.mFBProfileFetcher = new FBProfileFetcher(context);
    }

    @VisibleForTesting
    public DialogDefinitionCustom getSignOutDialogDefinition(final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        Resources resources = getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_settings_messenger_sign_out_modal", resources.getString(R.string.social_settings_messenger_sign_out_dialog_title), resources.getString(R.string.meta_quest_social_settings_messenger_sign_out_dialog_body));
        C1Gd.A1J(dialogDefinitionCustom, SIGN_OUT_ACTION, resources.getString(R.string.social_settings_messenger_account_sign_out_button));
        C1Gc.A1Q(dialogDefinitionCustom, resources.getString(R.string.social_settings_messenger_sign_out_dialog_cancel_btn));
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount$$ExternalSyntheticLambda2
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SocialSettingsMessengerAccount.this.m955xc4f0028d(socialSettingsTabletPanelApp, dialogResult);
            }
        };
        return dialogDefinitionCustom;
    }

    public void initialize(final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mImageHandler = socialSettingsTabletPanelApp.getImageHandler();
        this.mMessengerVrLogger = socialSettingsTabletPanelApp.getLogger();
        this.mFBProfileFetcher.fetchProfile(new ProfileFetcher.FetchCallback() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount$$ExternalSyntheticLambda1
            @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher.FetchCallback
            public final void result(String str, String str2) {
                SocialSettingsMessengerAccount.this.m956xcd2be0a3(str, str2);
            }
        });
        this.mSignOutDialogDefinition = getSignOutDialogDefinition(socialSettingsTabletPanelApp);
        OCButton oCButton = this.mBinding.messengerAccountSignOutButton;
        oCButton.mEventHandler = socialSettingsTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsMessengerAccount.this.m957x9437c7a4(socialSettingsTabletPanelApp, view);
            }
        };
    }

    /* renamed from: lambda$getSignOutDialogDefinition$3$com-oculus-panelapp-socialsettings-views-SocialSettingsMessengerAccount, reason: not valid java name */
    public /* synthetic */ void m954xfde41b8c(final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        MessengerVrAccountsContentProviderClient.setIsMessengerAuthenticated(getContext(), false);
        this.mViewModel.setIsSigningOut(false);
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                SocialSettingsMessengerAccount.this.m953x36d8348b(socialSettingsTabletPanelApp);
            }
        });
    }
}
