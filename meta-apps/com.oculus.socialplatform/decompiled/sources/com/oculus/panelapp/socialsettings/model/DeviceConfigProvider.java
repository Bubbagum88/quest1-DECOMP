package com.oculus.panelapp.socialsettings.model;

import android.content.Context;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0005\u001a\u00020\u0006J\u0006\u0010\u0007\u001a\u00020\u0006J\u0006\u0010\b\u001a\u00020\u0006R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/socialsettings/model/DeviceConfigProvider;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "isAppSplitEnabled", "", "isSmartComposeEnabled", "isSmartReplyEnabled", "arvr.apps.SystemUX.PanelApps.SocialSettings.socialsettings_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DeviceConfigProvider {

    @NotNull
    public final Context context;

    public DeviceConfigProvider(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.context = context;
    }

    public final boolean isAppSplitEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.MIVR_APP_SPLIT);
    }

    public final boolean isSmartComposeEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_COMPOSE);
    }

    public final boolean isSmartReplyEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_REPLY);
    }
}
