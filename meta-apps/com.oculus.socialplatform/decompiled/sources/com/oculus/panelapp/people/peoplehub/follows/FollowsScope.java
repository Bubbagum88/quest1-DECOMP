package com.oculus.panelapp.people.peoplehub.follows;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.devicelocale.DeviceLocaleUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.data.ActionsRepository;
import com.oculus.panelapp.people.peoplehub.follows.data.FollowsRepository;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItemFactory;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesFetcher;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesRepository;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.di.RecentlyInteractedViewModelFactory;
import com.oculus.provider.OculusContent;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Calendar;
import java.util.Locale;
import java.util.Set;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C32k;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000v\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001BQ\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0012\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e0\r\u0012\u0006\u0010\u0010\u001a\u00020\u0011\u0012\u0006\u0010\u0012\u001a\u00020\u0013¢\u0006\u0002\u0010\u0014J\u0006\u0010#\u001a\u00020$J\u0006\u0010%\u001a\u00020&R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e0\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0019\u001a\n \u001b*\u0004\u0018\u00010\u001a0\u001aX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u001eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020 X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010!\u001a\u00020\"X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006'"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsScope;", "", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "actionsRepository", "Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;", "followingFetcher", "Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "disabledWidgetsFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lkotlinx/coroutines/flow/MutableSharedFlow;Lcom/oculus/panelapp/people/navigation/Navigator;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "dayOnlyDateFormat", "Ljava/text/DateFormat;", "followsRepository", "Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsRepository;", OculusContent.Profile.LOCALE, "Ljava/util/Locale;", "kotlin.jvm.PlatformType", "monthAndDayDateFormat", "recentPartiesFetcher", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesFetcher;", "recentPartiesRepository", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;", "recentlyInteractedItemFactory", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItemFactory;", "provideFollowsViewModelFactory", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModelFactory;", "provideRecentlyInteractedViewModelFactory", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/di/RecentlyInteractedViewModelFactory;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowsScope {

    @NotNull
    public final ActionsRepository actionsRepository;

    @NotNull
    public final DateFormat dayOnlyDateFormat;

    @NotNull
    public final C32k<Set<String>> disabledWidgetsFlow;

    @NotNull
    public final FollowsRepository followsRepository;
    public final Locale locale;

    @NotNull
    public final MessengerVrLogger messengerVrLogger;

    @NotNull
    public final DateFormat monthAndDayDateFormat;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final BlendedPeopleTabletPanelApp panelApp;

    @NotNull
    public final RecentPartiesFetcher recentPartiesFetcher;

    @NotNull
    public final RecentPartiesRepository recentPartiesRepository;

    @NotNull
    public final RecentlyInteractedItemFactory recentlyInteractedItemFactory;

    public FollowsScope(@NotNull Context context, @NotNull BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp, @NotNull ActionsRepository actionsRepository, @NotNull OCFollowsFetcher oCFollowsFetcher, @NotNull MessengerVrLogger messengerVrLogger, @NotNull C32k<Set<String>> c32k, @NotNull Navigator navigator, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(context, blendedPeopleTabletPanelApp);
        C2PO.A0R(actionsRepository, oCFollowsFetcher, messengerVrLogger, c32k);
        C2PO.A0K(navigator, 7);
        C2PO.A0K(oCGraphQLExecutor, 8);
        this.panelApp = blendedPeopleTabletPanelApp;
        this.actionsRepository = actionsRepository;
        this.messengerVrLogger = messengerVrLogger;
        this.disabledWidgetsFlow = c32k;
        this.navigator = navigator;
        Locale locale = DeviceLocaleUtil.getLocale(context);
        this.locale = locale;
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("EEE", locale);
        this.dayOnlyDateFormat = simpleDateFormat;
        SimpleDateFormat simpleDateFormat2 = new SimpleDateFormat("MMM d", locale);
        this.monthAndDayDateFormat = simpleDateFormat2;
        RecentPartiesFetcher recentPartiesFetcher = new RecentPartiesFetcher(oCGraphQLExecutor, messengerVrLogger);
        this.recentPartiesFetcher = recentPartiesFetcher;
        this.recentPartiesRepository = new RecentPartiesRepository(recentPartiesFetcher);
        Resources resources = context.getResources();
        C2PO.A0E(resources);
        Calendar calendar = Calendar.getInstance();
        C2PO.A0E(calendar);
        this.recentlyInteractedItemFactory = new RecentlyInteractedItemFactory(context, resources, actionsRepository, calendar, simpleDateFormat, simpleDateFormat2);
        Resources A0D = C1Gd.A0D(blendedPeopleTabletPanelApp);
        C2PO.A0E(A0D);
        this.followsRepository = new FollowsRepository(blendedPeopleTabletPanelApp, oCFollowsFetcher, A0D);
    }

    @NotNull
    public final FollowsViewModelFactory provideFollowsViewModelFactory() {
        FollowsRepository followsRepository = this.followsRepository;
        ActionsRepository actionsRepository = this.actionsRepository;
        MessengerVrLogger logger = this.panelApp.getLogger();
        C2PO.A0E(logger);
        return new FollowsViewModelFactory(followsRepository, actionsRepository, logger, this.navigator, this.recentPartiesRepository, this.disabledWidgetsFlow);
    }

    @NotNull
    public final RecentlyInteractedViewModelFactory provideRecentlyInteractedViewModelFactory() {
        return new RecentlyInteractedViewModelFactory(this.panelApp, this.recentPartiesRepository, this.messengerVrLogger, this.recentlyInteractedItemFactory);
    }
}
