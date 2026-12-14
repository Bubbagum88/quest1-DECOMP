package com.oculus.panelapp.messengercall.interfaces;

import android.content.Context;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCEventHandler;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.threadexecutors.UiThreadExecutor;
import javax.annotation.Nullable;
import kotlin.C0EY;

/* loaded from: classes2.dex */
public interface IMessengerCallPanelApp extends OCEventHandler, C0EY, MessengerArmadilloVersionCheckedPanelApp {
    void actionNavigate(String str);

    void actionNavigate(@Nullable String str, @Nullable String str2);

    ICallActions getCallActions();

    Context getContext();

    ICallFeatureToggleConfig getFeatureToggleConfig();

    IGraphQlProvider getGraphQlProvider();

    ImageHandler getImageHandler();

    IParticipantActions getParticipantActions();

    PresenceClient getPresenceClient();

    @Nullable
    MessengerVrQplClient getQplClient();

    UiThreadExecutor getUiThreadExecutor();

    String getViewerOculusId();

    boolean isPanelDestroyed();

    boolean isQdsEnabled();

    void logActionFailure(ActionId actionId, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String str);

    void logActionSuccess(ActionId actionId, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType);

    void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType);

    void markerEndCancel(int i);

    void markerEndFail(int i);

    void markerEndSuccess(int i);

    void markerPoint(int i, String str);

    void quitAndHide();
}
