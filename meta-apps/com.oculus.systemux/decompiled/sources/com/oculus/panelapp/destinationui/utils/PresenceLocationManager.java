package com.oculus.panelapp.destinationui.utils;

import android.os.Handler;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL;
import com.oculus.panelapp.destinationui.observer.PresenceLocationChangeObserver;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PresenceLocationManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PresenceLocationManager {
    private static final long POLLING_DELAY = 10000;

    @NotNull
    private final GraphQLExecutor graphqlExecutor;

    @NotNull
    private final Handler handler;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @Nullable
    private Runnable pollingCallback;

    @NotNull
    private final List<PresenceLocationChangeObserver> presenceLocationChangeObservers;

    @Nullable
    private String previousLocation;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(PresenceLocationManager.class);

    public PresenceLocationManager(@NotNull DestinationUiPanelApp panelApp, @NotNull Handler handler) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(handler, "handler");
        this.panelApp = panelApp;
        this.handler = handler;
        this.presenceLocationChangeObservers = new ArrayList();
        this.graphqlExecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
    }

    @NotNull
    public final Handler getHandler() {
        return this.handler;
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final GraphQLExecutor getGraphqlExecutor() {
        return this.graphqlExecutor;
    }

    public final void addLocationChangeObserver(@NotNull PresenceLocationChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        if (this.presenceLocationChangeObservers.contains(observer)) {
            return;
        }
        this.presenceLocationChangeObservers.add(observer);
    }

    public final void updateLocationChangeObservers(@Nullable String str) {
        Iterator<T> it = this.presenceLocationChangeObservers.iterator();
        while (it.hasNext()) {
            ((PresenceLocationChangeObserver) it.next()).onChange(str);
        }
    }

    public final void fetchPresence() {
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.PresenceLocationManager.fetchPresence.1
            @Override // java.lang.Runnable
            public final void run() {
                DestinationUIGraphQL destinationUIGraphQL = DestinationUIGraphQL.INSTANCE;
                GraphQLExecutor graphqlExecutor = PresenceLocationManager.this.getGraphqlExecutor();
                final PresenceLocationManager presenceLocationManager = PresenceLocationManager.this;
                destinationUIGraphQL.fetchPresenceLocation(graphqlExecutor, new DestinationUIGraphQL.FetchPresenceLocationCallback() { // from class: com.oculus.panelapp.destinationui.utils.PresenceLocationManager.fetchPresence.1.1
                    @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchPresenceLocationCallback
                    public void onSuccess(@Nullable final MostRecentPresenceQueryResponse.Viewer.User.MostRecentPresence mostRecentPresence) {
                        UiThreadExecutor uiThreadExecutor = presenceLocationManager.getPanelApp().getUiThreadExecutor();
                        final PresenceLocationManager presenceLocationManager2 = presenceLocationManager;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.PresenceLocationManager$fetchPresence$1$1$onSuccess$1
                            /* JADX WARN: Removed duplicated region for block: B:17:0x002f  */
                            @Override // java.lang.Runnable
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void run() {
                                /*
                                    r2 = this;
                                    com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse$Viewer$User$MostRecentPresence r0 = r1
                                    if (r0 == 0) goto L2f
                                    boolean r0 = r0.hasIsCurrent()
                                    if (r0 == 0) goto L2f
                                    com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse$Viewer$User$MostRecentPresence r0 = r1
                                    boolean r0 = r0.getIsCurrent()
                                    if (r0 == 0) goto L2f
                                    com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse$Viewer$User$MostRecentPresence r0 = r1
                                    java.lang.String r0 = r0.getLocation()
                                    java.lang.CharSequence r0 = (java.lang.CharSequence) r0
                                    if (r0 == 0) goto L25
                                    boolean r0 = kotlin.text.StringsKt.isBlank(r0)
                                    if (r0 == 0) goto L23
                                    goto L25
                                L23:
                                    r0 = 0
                                    goto L26
                                L25:
                                    r0 = 1
                                L26:
                                    if (r0 != 0) goto L2f
                                    com.oculus.graphql.oculus.destinationui.MostRecentPresenceQueryResponse$Viewer$User$MostRecentPresence r0 = r1
                                    java.lang.String r0 = r0.getLocation()
                                    goto L30
                                L2f:
                                    r0 = 0
                                L30:
                                    com.oculus.panelapp.destinationui.utils.PresenceLocationManager r1 = r2
                                    java.lang.String r1 = com.oculus.panelapp.destinationui.utils.PresenceLocationManager.access$getPreviousLocation$p(r1)
                                    boolean r1 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r1)
                                    if (r1 != 0) goto L46
                                    com.oculus.panelapp.destinationui.utils.PresenceLocationManager r1 = r2
                                    com.oculus.panelapp.destinationui.utils.PresenceLocationManager.access$setPreviousLocation$p(r1, r0)
                                    com.oculus.panelapp.destinationui.utils.PresenceLocationManager r1 = r2
                                    r1.updateLocationChangeObservers(r0)
                                L46:
                                    return
                                */
                                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.utils.PresenceLocationManager$fetchPresence$1$1$onSuccess$1.run():void");
                            }
                        });
                    }

                    @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchPresenceLocationCallback
                    public void onFailure(@NotNull String error) {
                        Intrinsics.checkNotNullParameter(error, "error");
                        Log.e(PresenceLocationManager.TAG, error);
                    }
                });
            }
        });
    }

    public final void startPolling() {
        this.pollingCallback = new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.PresenceLocationManager.startPolling.1
            @Override // java.lang.Runnable
            public void run() {
                PresenceLocationManager.this.fetchPresence();
                PresenceLocationManager.this.getHandler().postDelayed(this, PresenceLocationManager.POLLING_DELAY);
            }
        };
        Runnable runnable = this.pollingCallback;
        if (runnable != null) {
            this.handler.post(runnable);
        }
    }

    public final void stopPolling() {
        Runnable runnable = this.pollingCallback;
        if (runnable != null) {
            this.handler.removeCallbacks(runnable);
        }
    }

    public final void destroy() {
        stopPolling();
        this.presenceLocationChangeObservers.clear();
        this.graphqlExecutor.destroy();
    }

    /* compiled from: PresenceLocationManager.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
