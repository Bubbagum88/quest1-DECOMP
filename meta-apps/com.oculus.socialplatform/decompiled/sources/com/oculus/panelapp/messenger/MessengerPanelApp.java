package com.oculus.panelapp.messenger;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.integrity.IntegrityHelper;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIManager;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.theme.MessengerTheme;
import com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager;
import com.oculus.panelapp.messenger.views.MessengerView;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.tablet.emoji.MessengerVrEmojiUtil;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.FrameCommandChannel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerPanelApp extends SocialTabletPanelApp {
    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    void actionNavigate(SystemUXRoute systemUXRoute, String str);

    void actionNavigate(String str);

    void actionNavigateToProfile(long j);

    MessengerAPIManager getAPIManager();

    ICanViewerMessageFetcher getCanViewerMessageFetcher();

    FrameCommandChannel getCommandChannel();

    IContactFetcher getContactQuery();

    Context getContext();

    boolean getDeviceConfig(DeviceConfigMC deviceConfigMC);

    long getDeviceConfigLong(DeviceConfigMC deviceConfigMC);

    @Nullable
    MessengerVrEmojiUtil getEmojiUtil();

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    GraphQLExecutor getGraphQLExecutor();

    IntegrityHelper getIntegrityHelper();

    LifecycleAwarePanelApp getLifecycleAwarePanelApp();

    @Nullable
    LiveQueryGraphQLManager getLiveQueryGraphQLManager();

    String getLocalUserId();

    @Nullable
    MessengerView getMessengerView();

    @Nullable
    MessengerViewModel getMessengerViewModel();

    IParticipantRelationshipStatusFetcher getRelationshipStatusFetcher();

    @Nullable
    MessengerTheme getTheme();

    boolean isControlBarEnabled();

    boolean isQdsEnabled();

    void logSectionEntry(SectionTrackerEvent sectionTrackerEvent);
}
