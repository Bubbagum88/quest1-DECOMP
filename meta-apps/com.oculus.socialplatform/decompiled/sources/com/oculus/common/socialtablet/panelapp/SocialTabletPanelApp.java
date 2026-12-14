package com.oculus.common.socialtablet.panelapp;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.ocui.OCEventHandler;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.systemdialog.DialogManager;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SocialTabletPanelApp extends OCEventHandler {
    void actionNavigate(SystemUXRoute systemUXRoute, String str);

    boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC);

    DialogManager getDialogManager();

    @Nullable
    GraphQLExecutor getGraphQLExecutor();

    ImageHandler getImageHandler();

    MessengerVrLogger getLogger();

    @Nullable
    MemoryGating getMemoryGating();

    @Nullable
    PresenceClient getPresenceClient();

    @Nullable
    MessengerVrQplClient getQplClient();

    @Nullable
    UiThreadExecutor getUiThreadExecutor();

    void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType);

    void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr);
}
