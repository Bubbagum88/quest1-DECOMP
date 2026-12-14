package com.oculus.panelapp.people.di;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.di.PeopleHubScope;
import com.oculus.panelapp.people.recentlymet.di.RecentlyMetScope;
import com.oculus.panelapp.people.util.ConnectivityProvider;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.vrshell.panels.FrameCommandChannel;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u0000 *2\u00020\u0001:\u0001*B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010%\u001a\u00020&J\u0006\u0010'\u001a\u00020&J\u0006\u0010(\u001a\u00020\u001eJ\u0006\u0010)\u001a\u00020$R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0011\u001a\u00020\u0012¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0015\u001a\u00020\u0016¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u0011\u0010\u0019\u001a\u00020\u001a¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u001cR\u0010\u0010\u001d\u001a\u0004\u0018\u00010\u001eX\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u001f\u001a\u00020 ¢\u0006\b\n\u0000\u001a\u0004\b!\u0010\"R\u0010\u0010#\u001a\u0004\u0018\u00010$X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006+"}, d2 = {"Lcom/oculus/panelapp/people/di/DiGraph;", "", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;)V", "getApp", "()Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "connectivityProvider", "Lcom/oculus/panelapp/people/util/ConnectivityProvider;", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "followingFetcher", "Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "getLogger", "()Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "getNavigator", "()Lcom/oculus/panelapp/people/navigation/Navigator;", "ocEventHandler", "Lcom/oculus/ocui/OCEventHandler;", "getOcEventHandler", "()Lcom/oculus/ocui/OCEventHandler;", "peopleHubScope", "Lcom/oculus/panelapp/people/peoplehub/di/PeopleHubScope;", "profilePictureHelper", "Lcom/oculus/tablet/utils/GlideProfilePictureHelper;", "getProfilePictureHelper", "()Lcom/oculus/tablet/utils/GlideProfilePictureHelper;", "recentlyMetScope", "Lcom/oculus/panelapp/people/recentlymet/di/RecentlyMetScope;", "destroyPeopleHubScope", "", "destroyRecentlyMetScope", "getPeopleHubScope", "getRecentlyMetScope", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DiGraph {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static DiGraph instance;

    @NotNull
    public final BlendedPeopleTabletPanelApp app;

    @NotNull
    public final ConnectivityProvider connectivityProvider;

    @NotNull
    public final Context context;

    @NotNull
    public final OCFollowsFetcher followingFetcher;

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final OCEventHandler ocEventHandler;

    @Nullable
    public PeopleHubScope peopleHubScope;

    @NotNull
    public final GlideProfilePictureHelper profilePictureHelper;

    @Nullable
    public RecentlyMetScope recentlyMetScope;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0005\u001a\u00020\u0006H\u0007J\b\u0010\u0007\u001a\u00020\u0004H\u0007J\u0010\u0010\b\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\nH\u0007R\u0014\u0010\u0003\u001a\u0004\u0018\u00010\u00048\u0002@\u0002X\u0083\u000e¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/di/DiGraph$Companion;", "", "()V", "instance", "Lcom/oculus/panelapp/people/di/DiGraph;", "destroy", "", "getInstance", "init", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @JvmStatic
        public final void destroy() {
            DiGraph.instance = null;
        }

        @JvmStatic
        public final void init(@NotNull BlendedPeopleTabletPanelApp app) {
            C2PO.A0K(app, 0);
            DiGraph.instance = new DiGraph(app);
        }

        @JvmStatic
        @NotNull
        public final DiGraph getInstance() {
            DiGraph diGraph = DiGraph.instance;
            if (diGraph != null) {
                return diGraph;
            }
            throw AnonymousClass001.A0M("Di graph is not initialized or destroyed".toString());
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    public /* synthetic */ DiGraph(BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp, C07961lJ c07961lJ) {
        this(blendedPeopleTabletPanelApp);
    }

    @JvmStatic
    public static final void destroy() {
        instance = null;
    }

    @JvmStatic
    @NotNull
    public static final DiGraph getInstance() {
        return INSTANCE.getInstance();
    }

    @JvmStatic
    public static final void init(@NotNull BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp) {
        INSTANCE.init(blendedPeopleTabletPanelApp);
    }

    public final synchronized void destroyPeopleHubScope() {
        this.peopleHubScope = null;
    }

    public final synchronized void destroyRecentlyMetScope() {
        this.recentlyMetScope = null;
    }

    @NotNull
    public final synchronized PeopleHubScope getPeopleHubScope() {
        PeopleHubScope peopleHubScope;
        peopleHubScope = this.peopleHubScope;
        if (peopleHubScope == null) {
            peopleHubScope = new PeopleHubScope(this.context, this.app, this.logger, this.followingFetcher, this.graphQLExecutor, this.navigator);
            this.peopleHubScope = peopleHubScope;
        }
        return peopleHubScope;
    }

    @NotNull
    public final synchronized RecentlyMetScope getRecentlyMetScope() {
        RecentlyMetScope recentlyMetScope;
        recentlyMetScope = this.recentlyMetScope;
        if (recentlyMetScope == null) {
            recentlyMetScope = new RecentlyMetScope(this.app, this.graphQLExecutor, this.connectivityProvider, this.logger);
            this.recentlyMetScope = recentlyMetScope;
        }
        return recentlyMetScope;
    }

    @NotNull
    public final BlendedPeopleTabletPanelApp getApp() {
        return this.app;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final MessengerVrLogger getLogger() {
        return this.logger;
    }

    @NotNull
    public final Navigator getNavigator() {
        return this.navigator;
    }

    @NotNull
    public final OCEventHandler getOcEventHandler() {
        return this.ocEventHandler;
    }

    @NotNull
    public final GlideProfilePictureHelper getProfilePictureHelper() {
        return this.profilePictureHelper;
    }

    public DiGraph(BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp) {
        this.app = blendedPeopleTabletPanelApp;
        this.ocEventHandler = blendedPeopleTabletPanelApp;
        GlideProfilePictureHelper profilePictureHelper = blendedPeopleTabletPanelApp.getProfilePictureHelper();
        C2PO.A0E(profilePictureHelper);
        this.profilePictureHelper = profilePictureHelper;
        MessengerVrLogger logger = blendedPeopleTabletPanelApp.getLogger();
        C2PO.A0E(logger);
        this.logger = logger;
        FrameCommandChannel frameCommandChannel = blendedPeopleTabletPanelApp.mFrameCommandChannel;
        C2PO.A0E(frameCommandChannel);
        PeopleViewType defaultLocation = blendedPeopleTabletPanelApp.getDefaultLocation();
        C2PO.A0E(defaultLocation);
        this.navigator = new Navigator(frameCommandChannel, defaultLocation);
        Context context = blendedPeopleTabletPanelApp.getContext();
        C2PO.A0E(context);
        this.context = context;
        OCGraphQLExecutor oCGraphQLExecutor = blendedPeopleTabletPanelApp.getOCGraphQLExecutor();
        C2PO.A0E(oCGraphQLExecutor);
        this.graphQLExecutor = oCGraphQLExecutor;
        this.connectivityProvider = new ConnectivityProvider(context);
        BaseFetcher acquireFollowingFetcher = blendedPeopleTabletPanelApp.acquireFollowingFetcher();
        C2PO.A0S(acquireFollowingFetcher, "null cannot be cast to non-null type com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher");
        this.followingFetcher = (OCFollowsFetcher) acquireFollowingFetcher;
    }
}
