package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsNotificationsBinding;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialSettingsNotifications extends BaseView {
    public static final String TAG = LoggingUtil.tag(SocialSettingsNotifications.class);
    public final String MESSAGE_NOTIFICATIONS_SETTINGS_URI;
    public SocialSettingsNotificationsBinding mBinding;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        C1Ge.A16(this.mBinding.notificationsButton);
    }

    public void initialize(final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mBinding.setViewModel(new SocialSettingsNotificationsViewModel(socialSettingsTabletPanelApp));
        OCButton oCButton = this.mBinding.notificationsButton;
        oCButton.mEventHandler = socialSettingsTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsNotifications$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsNotifications.this.m958x40c6547f(socialSettingsTabletPanelApp, view);
            }
        };
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialsettings-views-SocialSettingsNotifications, reason: not valid java name */
    public /* synthetic */ void m958x40c6547f(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, View view) {
        socialSettingsTabletPanelApp.actionNavigate(SystemUXRoute.SETTINGS, "/notifications?category=MESSAGES");
    }

    public SocialSettingsNotifications(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.MESSAGE_NOTIFICATIONS_SETTINGS_URI = "/notifications?category=MESSAGES";
        this.mBinding = SocialSettingsNotificationsBinding.inflate(LayoutInflater.from(context), this, true);
    }
}
