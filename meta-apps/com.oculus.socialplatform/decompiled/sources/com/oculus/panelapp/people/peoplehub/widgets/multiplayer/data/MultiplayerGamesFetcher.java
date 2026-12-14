package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data;

import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass300;
import kotlin.C09002Qw;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2y9;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0018\u0010\u000b\u001a\u00020\n2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\tH\u0002J\u0006\u0010\u000f\u001a\u00020\u0010J\u0019\u0010\u0011\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\tH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0012J\u0010\u0010\u0013\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000e\u001a\u00020\tJ \u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001aH\u0002J\u0018\u0010\u001b\u001a\u00020\u00102\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018H\u0002R\u001a\u0010\u0007\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001c"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerGamesFetcher;", "", "dataProvider", "Lcom/oculus/common/socialtablet/fetchers/MultiplayerGamesDataProvider;", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/common/socialtablet/fetchers/MultiplayerGamesDataProvider;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "apps", "", "", "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "convertToGame", "data", "Lcom/oculus/graphql/oculus/people/BlendedMultiplayerGamesQueryResponse;", DestinationGatingView.PACKAGE_NAME_KEY, "destroy", "", "fetchApp", "(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getAppByPackageName", "logFetchFailure", "actionId", "Lcom/oculus/common/messengervrlogger/ActionId;", "startTime", "", "e", "", "logFetchSuccess", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MultiplayerGamesFetcher {

    @NotNull
    public Map<String, App> apps;

    @NotNull
    public final MultiplayerGamesDataProvider dataProvider;

    @NotNull
    public final MessengerVrLogger messengerVrLogger;

    @Nullable
    public final App getAppByPackageName(@NotNull String packageName) {
        C2PO.A0K(packageName, 0);
        return this.apps.get(packageName);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final App convertToGame(BlendedMultiplayerGamesQueryResponse data, String packageName) {
        MultiplayerGamesDataProvider multiplayerGamesDataProvider = this.dataProvider;
        String appName = multiplayerGamesDataProvider.getAppName(data);
        C2PO.A0E(appName);
        String appID = multiplayerGamesDataProvider.getAppID(data);
        C2PO.A0E(appID);
        String coverPortraitImageUri = multiplayerGamesDataProvider.getCoverPortraitImageUri(data);
        C2PO.A0E(coverPortraitImageUri);
        String iconImageUri = multiplayerGamesDataProvider.getIconImageUri(data);
        C2PO.A0E(iconImageUri);
        String videoUri = multiplayerGamesDataProvider.getVideoUri(data);
        C2PO.A0E(videoUri);
        return new App(appName, appID, coverPortraitImageUri, iconImageUri, videoUri, packageName, false, false, false, multiplayerGamesDataProvider.isFree(data));
    }

    public MultiplayerGamesFetcher(@NotNull MultiplayerGamesDataProvider multiplayerGamesDataProvider, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(multiplayerGamesDataProvider, messengerVrLogger);
        this.dataProvider = multiplayerGamesDataProvider;
        this.messengerVrLogger = messengerVrLogger;
        this.apps = C1Gf.A0S();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logFetchFailure(ActionId actionId, long startTime, Throwable e) {
        String valueOf = String.valueOf(AnonymousClass001.A07(startTime));
        LinkedHashMap A0S = C1Gf.A0S();
        A0S.put(LoggingConstants.TIME_TO_COMPLETE_MS, valueOf);
        this.messengerVrLogger.logActionFailure(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, e, A0S);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logFetchSuccess(ActionId actionId, long startTime) {
        String valueOf = String.valueOf(AnonymousClass001.A07(startTime));
        C1Ge.A15(actionId, ClickEventButtonId.NO_BUTTON, this.messengerVrLogger, SurfaceType.BACKGROUND_FETCHER, valueOf);
    }

    public final void destroy() {
        this.apps = C1Gf.A0S();
    }

    @Nullable
    public final Object fetchApp(@NotNull final String str, @NotNull InterfaceC14442xk<? super App> interfaceC14442xk) {
        final AnonymousClass300 A02 = C2y9.A02(interfaceC14442xk);
        final long currentTimeMillis = System.currentTimeMillis();
        this.dataProvider.fetchMultiplayerGame(str, new Consumer() { // from class: com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerGamesFetcher$fetchApp$2$1
            @Override // java.util.function.Consumer
            public final void accept(@NotNull BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
                App convertToGame;
                C2PO.A0K(blendedMultiplayerGamesQueryResponse, 0);
                convertToGame = MultiplayerGamesFetcher.this.convertToGame(blendedMultiplayerGamesQueryResponse, str);
                MultiplayerGamesFetcher.this.logFetchSuccess(ActionId.FETCH_OCULUS_MULTIPLAYER_GAMES, currentTimeMillis);
                A02.resumeWith(convertToGame);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerGamesFetcher$fetchApp$2$2
            @Override // java.util.function.Consumer
            public final void accept(@NotNull Throwable th) {
                String message;
                C2PO.A0K(th, 0);
                if (th.getMessage() == null || (message = th.getMessage()) == null || !message.equals("Canceled")) {
                    MultiplayerGamesFetcher.this.logFetchFailure(ActionId.FETCH_OCULUS_MULTIPLAYER_GAMES, currentTimeMillis, th);
                    C09002Qw.A00(new IllegalStateException(th), A02);
                }
            }
        });
        return A02.A0B();
    }
}
