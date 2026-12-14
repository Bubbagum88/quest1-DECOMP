package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsActiveStatusBinding;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import com.oculus.tablet.view.BaseView;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class SocialSettingsActiveStatus extends BaseView {
    public static final String ACTIVE_STATUS_LEARN_MORE = "https://www.facebook.com/help/448141485230424";
    public static final String TAG = LoggingUtil.tag(SocialSettingsActiveStatus.class);
    public SocialSettingsActiveStatusBinding mBinding;
    public Context mContext;
    public MessengerVrLogger mMessengerVrLogger;
    public SocialSettingsTabletPanelApp mPanelApp;

    @VisibleForTesting
    public SocialSettingsActiveStatusViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        OCToggle oCToggle = this.mBinding.activeStatusToggle;
        oCToggle.mEventHandler = null;
        oCToggle.mOnClickListener = null;
    }

    public void initialize(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mPanelApp = socialSettingsTabletPanelApp;
        this.mMessengerVrLogger = socialSettingsTabletPanelApp.getLogger();
        SocialSettingsActiveStatusBinding socialSettingsActiveStatusBinding = this.mBinding;
        socialSettingsActiveStatusBinding.activeStatusToggle.mEventHandler = socialSettingsTabletPanelApp;
        OCLink oCLink = socialSettingsActiveStatusBinding.activeStatusBody;
        oCLink.mEventHandler = socialSettingsTabletPanelApp;
        oCLink.mLinkHandler = new SocialSettingsActiveStatus$$ExternalSyntheticLambda2(socialSettingsTabletPanelApp);
        oCLink.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsActiveStatus.this.m951x3bcad021(view);
            }
        };
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialsettings-views-SocialSettingsActiveStatus, reason: not valid java name */
    public /* synthetic */ void m951x3bcad021(View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_ACTIVE_STATUS_LEARN_MORE, SurfaceType.ACTIVE_STATUS);
    }

    /* renamed from: lambda$onGraphQLReady$1$com-oculus-panelapp-socialsettings-views-SocialSettingsActiveStatus, reason: not valid java name */
    public /* synthetic */ void m952xccca718b(SocialSettingsGraphQL socialSettingsGraphQL, View view) {
        socialSettingsGraphQL.setMessengerActiveStatus(this.mBinding.activeStatusToggle.isChecked());
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_ACTIVE_STATUS_TOGGLE, SurfaceType.ACTIVE_STATUS);
    }

    public void onGraphQLReady() {
        final SocialSettingsGraphQL socialSettingsGraphQL = this.mPanelApp.mSocialSettingsGraphQL;
        this.mBinding.activeStatusToggle.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsActiveStatus.this.m952xccca718b(socialSettingsGraphQL, view);
            }
        };
        final long currentTimeMillis = System.currentTimeMillis();
        socialSettingsGraphQL.getMessengerActiveStatus(new SocialSettingsGraphQL.SocialSettingsCallback() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus.1
            @Override // com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL.SocialSettingsCallback
            public void onFailure() {
                String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                C1Ge.A15(ActionId.SET_ACTIVE_STATUS_TOGGLE, ClickEventButtonId.SOCIAL_SETTINGS_ACTIVE_STATUS_TOGGLE, SocialSettingsActiveStatus.this.mMessengerVrLogger, SurfaceType.ACTIVE_STATUS, A0k);
            }

            @Override // com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL.SocialSettingsCallback
            public void onSuccess(final boolean z) {
                C1Gc.A0K().post(new Runnable() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus.1.1
                    @Override // java.lang.Runnable
                    public void run() {
                        SocialSettingsActiveStatus.this.mBinding.activeStatusToggle.setChecked(z);
                        SocialSettingsActiveStatus.this.mViewModel.setIsLoaded(true);
                        long currentTimeMillis2 = System.currentTimeMillis();
                        AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                        SocialSettingsActiveStatus.this.mMessengerVrLogger.logActionSuccess(z ? ActionId.SET_ACTIVE_STATUS_ACTIVE : ActionId.SET_ACTIVE_STATUS_INACTIVE, ClickEventButtonId.SOCIAL_SETTINGS_ACTIVE_STATUS_TOGGLE, SurfaceType.ACTIVE_STATUS, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(currentTimeMillis2, currentTimeMillis));
                    }
                });
            }
        });
    }

    public SocialSettingsActiveStatus(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        SocialSettingsActiveStatusBinding inflate = SocialSettingsActiveStatusBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        this.mContext = context;
        SocialSettingsActiveStatusViewModel socialSettingsActiveStatusViewModel = new SocialSettingsActiveStatusViewModel();
        this.mViewModel = socialSettingsActiveStatusViewModel;
        inflate.setViewModel(socialSettingsActiveStatusViewModel);
        this.mViewModel.setIsLoaded(false);
    }
}
