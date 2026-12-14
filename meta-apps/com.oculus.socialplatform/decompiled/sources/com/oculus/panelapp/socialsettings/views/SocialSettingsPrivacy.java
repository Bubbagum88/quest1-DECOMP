package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.CompoundButton;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCToggle;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsPrivacyBinding;
import com.oculus.tablet.view.BaseView;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class SocialSettingsPrivacy extends BaseView {
    public static final String IS_CONTACTS_KEY_CHANGE_ALERTS_ON_PREF_KEY = "is_contacts_key_change_alerts_on";
    public static final String PRIVACY_LEARN_MORE = "https://facebook.com/help/messenger-app/786613221989782?ref=learn_more";
    public static final String TAG = LoggingUtil.tag(SocialSettingsPrivacy.class);
    public static PreferencesManager sPrefManager;
    public SocialSettingsPrivacyBinding mBinding;
    public MessengerVrLogger mMessengerVrLogger;
    public SocialSettingsTabletPanelApp mPanelApp;

    @VisibleForTesting
    public SocialSettingsPrivacyViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    public static synchronized PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager;
        synchronized (SocialSettingsPrivacy.class) {
            preferencesManager = sPrefManager;
            if (preferencesManager == null) {
                preferencesManager = new PreferencesManager();
                sPrefManager = preferencesManager;
            }
        }
        return preferencesManager;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        OCToggle oCToggle = this.mBinding.privacyToggle;
        oCToggle.mEventHandler = null;
        oCToggle.mOnClickListener = null;
    }

    public void initialize(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mPanelApp = socialSettingsTabletPanelApp;
        this.mMessengerVrLogger = socialSettingsTabletPanelApp.getLogger();
        OCToggle oCToggle = this.mBinding.privacyToggle;
        oCToggle.mEventHandler = socialSettingsTabletPanelApp;
        oCToggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacy$$ExternalSyntheticLambda1
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                SocialSettingsPrivacy.this.m959xc282205f(compoundButton, z);
            }
        });
        OCLink oCLink = this.mBinding.privacyBody;
        oCLink.mEventHandler = socialSettingsTabletPanelApp;
        oCLink.mLinkHandler = new SocialSettingsActiveStatus$$ExternalSyntheticLambda2(socialSettingsTabletPanelApp);
        oCLink.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacy$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsPrivacy.this.m960x40e3243e(view);
            }
        };
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialsettings-views-SocialSettingsPrivacy, reason: not valid java name */
    public /* synthetic */ void m959xc282205f(CompoundButton compoundButton, boolean z) {
        this.mMessengerVrLogger.logButtonClick(z ? ClickEventButtonId.SOCIAL_SETTINGS_PRIVACY_CONTACTS_KEY_CHANGE_ALERTS_TOGGLE_ON : ClickEventButtonId.SOCIAL_SETTINGS_PRIVACY_CONTACTS_KEY_CHANGE_ALERTS_TOGGLE_OFF, SurfaceType.PRIVACY);
        sPrefManager.set("is_contacts_key_change_alerts_on", z);
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialsettings-views-SocialSettingsPrivacy, reason: not valid java name */
    public /* synthetic */ void m960x40e3243e(View view) {
        this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_PRIVACY_LEARN_MORE, SurfaceType.PRIVACY);
    }

    public SocialSettingsPrivacy(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        SocialSettingsPrivacyBinding inflate = SocialSettingsPrivacyBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        SocialSettingsPrivacyViewModel socialSettingsPrivacyViewModel = new SocialSettingsPrivacyViewModel();
        this.mViewModel = socialSettingsPrivacyViewModel;
        inflate.setViewModel(socialSettingsPrivacyViewModel);
        this.mViewModel.setIsLoaded(true);
        this.mBinding.privacyToggle.setChecked(AnonymousClass001.A1Y(getPreferencesManager().getBoolean("is_contacts_key_change_alerts_on").first) ? AnonymousClass001.A1Y(getPreferencesManager().getBoolean("is_contacts_key_change_alerts_on").second) : false);
    }
}
