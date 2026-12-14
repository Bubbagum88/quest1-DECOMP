package com.oculus.panelapp.socialandroidbackpanel;

import androidx.annotation.Nullable;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService;

/* loaded from: classes2.dex */
public interface ISocialAndroidBackPanelApp extends OCEventHandler {
    GraphQLService getGraphQLService();

    MessengerVrLogger getLogger();

    @Nullable
    MessengerVrQplClient getQplClient();

    boolean isDeviceConfigEnabled(DeviceConfigMC deviceConfigMC);

    void quitApp();
}
