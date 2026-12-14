package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsFeaturesBinding;
import com.oculus.tablet.view.BaseView;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u0000 \u00152\u00020\u0001:\u0001\u0015B\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\u000e\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u0013\u001a\u00020\rJ\b\u0010\u0014\u001a\u00020\u0011H\u0016R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0003X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/socialsettings/views/SocialSettingsFeatures;", "Lcom/oculus/tablet/view/BaseView;", "paramContext", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/socialsettings/databinding/SocialSettingsFeaturesBinding;", "context", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "panelApp", "Lcom/oculus/panelapp/socialsettings/SocialSettingsTabletPanelApp;", "viewModel", "Lcom/oculus/panelapp/socialsettings/views/SocialSettingsFeaturesViewModel;", "destroy", "", "initialize", "paramPanelApp", "onHide", "Companion", "arvr.apps.SystemUX.PanelApps.SocialSettings.socialsettings_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SocialSettingsFeatures extends BaseView {

    @NotNull
    public static final String QUICK_REPLY_LEARN_MORE = "https://support.oculus.com/3098716247061771";

    @NotNull
    public static final String SMART_COMPOSE_LEARN_MORE = "https://support.oculus.com/827616585307639";
    public SocialSettingsFeaturesBinding binding;
    public Context context;
    public MessengerVrLogger messengerVrLogger;
    public SocialSettingsTabletPanelApp panelApp;
    public SocialSettingsFeaturesViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SocialSettingsFeatures(@NotNull Context context, @NotNull AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0L(context, 1, attributeSet);
        SocialSettingsFeaturesBinding inflate = SocialSettingsFeaturesBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
        this.context = context;
        SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel = new SocialSettingsFeaturesViewModel();
        this.viewModel = socialSettingsFeaturesViewModel;
        this.binding.setViewModel(socialSettingsFeaturesViewModel);
        this.viewModel.setIsLoaded(false);
    }

    public final void initialize(@NotNull SocialSettingsTabletPanelApp paramPanelApp) {
        C2PO.A0K(paramPanelApp, 0);
        this.panelApp = paramPanelApp;
        String str = "panelApp";
        MessengerVrLogger logger = paramPanelApp.getLogger();
        C2PO.A0E(logger);
        this.messengerVrLogger = logger;
        SocialSettingsFeaturesBinding socialSettingsFeaturesBinding = this.binding;
        if (socialSettingsFeaturesBinding != null) {
            OCToggle oCToggle = socialSettingsFeaturesBinding.featuresQuickRepliesToggle;
            SocialSettingsTabletPanelApp socialSettingsTabletPanelApp = this.panelApp;
            if (socialSettingsTabletPanelApp != null) {
                oCToggle.mEventHandler = socialSettingsTabletPanelApp;
                SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel = this.viewModel;
                if (socialSettingsFeaturesViewModel != null) {
                    oCToggle.setChecked(socialSettingsFeaturesViewModel.isSmartReplyEnabled);
                    SocialSettingsFeaturesBinding socialSettingsFeaturesBinding2 = this.binding;
                    if (socialSettingsFeaturesBinding2 != null) {
                        socialSettingsFeaturesBinding2.featuresQuickRepliesToggle.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures$initialize$1
                            @Override // android.view.View.OnClickListener
                            public final void onClick(View view) {
                                String str2;
                                ClickEventButtonId clickEventButtonId;
                                SocialSettingsFeaturesBinding socialSettingsFeaturesBinding3 = SocialSettingsFeatures.this.binding;
                                if (socialSettingsFeaturesBinding3 == null) {
                                    str2 = "binding";
                                } else {
                                    boolean isChecked = socialSettingsFeaturesBinding3.featuresQuickRepliesToggle.isChecked();
                                    SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel2 = SocialSettingsFeatures.this.viewModel;
                                    str2 = "viewModel";
                                    if (socialSettingsFeaturesViewModel2 != null) {
                                        socialSettingsFeaturesViewModel2.setSmartReplyEnabled(isChecked);
                                        SocialSettingsFeatures socialSettingsFeatures = SocialSettingsFeatures.this;
                                        SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel3 = socialSettingsFeatures.viewModel;
                                        if (socialSettingsFeaturesViewModel3 != null) {
                                            boolean z = socialSettingsFeaturesViewModel3.isSmartReplyEnabled;
                                            MessengerVrLogger messengerVrLogger = socialSettingsFeatures.messengerVrLogger;
                                            if (z) {
                                                if (messengerVrLogger != null) {
                                                    clickEventButtonId = ClickEventButtonId.SOCIAL_SETTINGS_FEATURES_QUICK_REPLIES_TOGGLE_ON;
                                                    messengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.FEATURES);
                                                    return;
                                                }
                                                C2PO.A0U("messengerVrLogger");
                                            } else {
                                                if (messengerVrLogger != null) {
                                                    clickEventButtonId = ClickEventButtonId.SOCIAL_SETTINGS_FEATURES_QUICK_REPLIES_TOGGLE_OFF;
                                                    messengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.FEATURES);
                                                    return;
                                                }
                                                C2PO.A0U("messengerVrLogger");
                                            }
                                            throw null;
                                        }
                                    }
                                }
                                C2PO.A0U(str2);
                                throw null;
                            }
                        };
                        OCLink oCLink = socialSettingsFeaturesBinding2.featuresQuickRepliesBody;
                        final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp2 = this.panelApp;
                        if (socialSettingsTabletPanelApp2 != null) {
                            oCLink.mEventHandler = socialSettingsTabletPanelApp2;
                            oCLink.mLinkHandler = new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures$initialize$2
                                @Override // com.oculus.ocui.OCLink.OCLinkHandler
                                public final void open(String str2, String str3) {
                                    SocialSettingsTabletPanelApp.this.actionNavigate(str2, str3);
                                }
                            };
                            oCLink.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures$initialize$3
                                @Override // android.view.View.OnClickListener
                                public final void onClick(View view) {
                                    MessengerVrLogger messengerVrLogger = SocialSettingsFeatures.this.messengerVrLogger;
                                    if (messengerVrLogger == null) {
                                        C2PO.A0U("messengerVrLogger");
                                        throw null;
                                    }
                                    messengerVrLogger.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_FEATURES_QUICK_REPLIES_LEARN_MORE, SurfaceType.FEATURES);
                                }
                            };
                            OCToggle oCToggle2 = socialSettingsFeaturesBinding2.featuresSmartComposeToggle;
                            oCToggle2.mEventHandler = socialSettingsTabletPanelApp2;
                            SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel2 = this.viewModel;
                            if (socialSettingsFeaturesViewModel2 != null) {
                                oCToggle2.setChecked(socialSettingsFeaturesViewModel2.isSmartComposeEnabled);
                                SocialSettingsFeaturesBinding socialSettingsFeaturesBinding3 = this.binding;
                                if (socialSettingsFeaturesBinding3 != null) {
                                    socialSettingsFeaturesBinding3.featuresSmartComposeToggle.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures$initialize$4
                                        @Override // android.view.View.OnClickListener
                                        public final void onClick(View view) {
                                            String str2;
                                            ClickEventButtonId clickEventButtonId;
                                            SocialSettingsFeaturesBinding socialSettingsFeaturesBinding4 = SocialSettingsFeatures.this.binding;
                                            if (socialSettingsFeaturesBinding4 == null) {
                                                str2 = "binding";
                                            } else {
                                                boolean isChecked = socialSettingsFeaturesBinding4.featuresSmartComposeToggle.isChecked();
                                                SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel3 = SocialSettingsFeatures.this.viewModel;
                                                str2 = "viewModel";
                                                if (socialSettingsFeaturesViewModel3 != null) {
                                                    socialSettingsFeaturesViewModel3.setSmartComposeEnabled(isChecked);
                                                    SocialSettingsFeatures socialSettingsFeatures = SocialSettingsFeatures.this;
                                                    SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel4 = socialSettingsFeatures.viewModel;
                                                    if (socialSettingsFeaturesViewModel4 != null) {
                                                        boolean z = socialSettingsFeaturesViewModel4.isSmartComposeEnabled;
                                                        MessengerVrLogger messengerVrLogger = socialSettingsFeatures.messengerVrLogger;
                                                        if (z) {
                                                            if (messengerVrLogger != null) {
                                                                clickEventButtonId = ClickEventButtonId.SOCIAL_SETTINGS_FEATURES_SMART_COMPOSE_TOGGLE_ON;
                                                                messengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.FEATURES);
                                                                return;
                                                            }
                                                            C2PO.A0U("messengerVrLogger");
                                                        } else {
                                                            if (messengerVrLogger != null) {
                                                                clickEventButtonId = ClickEventButtonId.SOCIAL_SETTINGS_FEATURES_SMART_COMPOSE_TOGGLE_OFF;
                                                                messengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.FEATURES);
                                                                return;
                                                            }
                                                            C2PO.A0U("messengerVrLogger");
                                                        }
                                                        throw null;
                                                    }
                                                }
                                            }
                                            C2PO.A0U(str2);
                                            throw null;
                                        }
                                    };
                                    OCLink oCLink2 = socialSettingsFeaturesBinding3.featuresSmartComposeBody;
                                    final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp3 = this.panelApp;
                                    if (socialSettingsTabletPanelApp3 != null) {
                                        oCLink2.mEventHandler = socialSettingsTabletPanelApp3;
                                        oCLink2.mLinkHandler = new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures$initialize$5
                                            @Override // com.oculus.ocui.OCLink.OCLinkHandler
                                            public final void open(String str2, String str3) {
                                                SocialSettingsTabletPanelApp.this.actionNavigate(str2, str3);
                                            }
                                        };
                                        oCLink2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures$initialize$6
                                            @Override // android.view.View.OnClickListener
                                            public final void onClick(View view) {
                                                MessengerVrLogger messengerVrLogger = SocialSettingsFeatures.this.messengerVrLogger;
                                                if (messengerVrLogger == null) {
                                                    C2PO.A0U("messengerVrLogger");
                                                    throw null;
                                                }
                                                messengerVrLogger.logButtonClick(ClickEventButtonId.SOCIAL_SETTINGS_FEATURES_SMART_COMPOSE_LEARN_MORE, SurfaceType.FEATURES);
                                            }
                                        };
                                        SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel3 = this.viewModel;
                                        if (socialSettingsFeaturesViewModel3 != null) {
                                            Context context = this.context;
                                            str = "context";
                                            if (context != null) {
                                                socialSettingsFeaturesViewModel3.varPassSmartComposeGK = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_COMPOSE);
                                                SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel4 = this.viewModel;
                                                if (socialSettingsFeaturesViewModel4 != null) {
                                                    Context context2 = this.context;
                                                    if (context2 != null) {
                                                        socialSettingsFeaturesViewModel4.varPassQuickReplyGK = DeviceConfigHelper.getBoolean(context2, DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_REPLY);
                                                        SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel5 = this.viewModel;
                                                        if (socialSettingsFeaturesViewModel5 != null) {
                                                            socialSettingsFeaturesViewModel5.setIsLoaded(true);
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                C2PO.A0U("viewModel");
                throw null;
            }
            C2PO.A0U(str);
            throw null;
        }
        C2PO.A0U("binding");
        throw null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        SocialSettingsFeaturesBinding socialSettingsFeaturesBinding = this.binding;
        String str = "binding";
        if (socialSettingsFeaturesBinding != null) {
            OCToggle oCToggle = socialSettingsFeaturesBinding.featuresQuickRepliesToggle;
            oCToggle.mEventHandler = null;
            oCToggle.mOnClickListener = null;
            OCToggle oCToggle2 = socialSettingsFeaturesBinding.featuresSmartComposeToggle;
            oCToggle2.mEventHandler = null;
            oCToggle2.mOnClickListener = null;
            SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel = this.viewModel;
            if (socialSettingsFeaturesViewModel != null) {
                socialSettingsFeaturesViewModel.destroy();
                return;
            }
            str = "viewModel";
        }
        C2PO.A0U(str);
        throw null;
    }
}
