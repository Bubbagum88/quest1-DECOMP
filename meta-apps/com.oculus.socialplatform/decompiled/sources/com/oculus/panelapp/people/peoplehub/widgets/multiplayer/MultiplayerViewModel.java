package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import android.util.Log;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.library.model.InstallerCallback;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import kotlin.AbstractC01500Ee;
import kotlin.AnonymousClass323;
import kotlin.C03K;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C157530j;
import kotlin.C163633b;
import kotlin.C2PO;
import kotlin.C32B;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000x\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 .2\u00020\u00012\u00020\u0002:\u0001.B\u001d\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0016\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u0019J\u0006\u0010\u001a\u001a\u00020\u0015J\u000e\u0010\u001b\u001a\u00020\u00152\u0006\u0010\u001c\u001a\u00020\u001dJ\u000e\u0010\u001e\u001a\u00020\u00152\u0006\u0010\u001c\u001a\u00020\u001dJ\u000e\u0010\u001f\u001a\u00020\u00152\u0006\u0010\u001c\u001a\u00020\u001dJ\u000e\u0010 \u001a\u00020\u00152\u0006\u0010!\u001a\u00020\"J\u0012\u0010#\u001a\u00020\u00152\b\u0010$\u001a\u0004\u0018\u00010%H\u0016J\u0016\u0010&\u001a\u00020\u00152\u0006\u0010'\u001a\u00020(2\u0006\u0010)\u001a\u00020\"J!\u0010*\u001a\u00020\u00152\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u001d\u0018\u00010,H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010-R\u001c\u0010\n\u001a\u0010\u0012\f\u0012\n \r*\u0004\u0018\u00010\f0\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\f0\u0011¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006/"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerViewModel;", "Landroidx/lifecycle/ViewModel;", "Lcom/oculus/library/model/InstallerCallback;", "multiplayerRepository", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerRepository;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerRepository;Lcom/oculus/panelapp/people/navigation/Navigator;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "_uiState", "Landroidx/lifecycle/MutableLiveData;", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerUIState;", "kotlin.jvm.PlatformType", "mainScope", "Lkotlinx/coroutines/CoroutineScope;", "uiState", "Landroidx/lifecycle/LiveData;", "getUiState", "()Landroidx/lifecycle/LiveData;", "logButtonClick", "", "clickEventButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "surfaceType", "Lcom/oculus/common/messengervrlogger/SurfaceType;", "onClickApp", "onClickAppGoToStore", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "onClickAppInstall", "onClickAppOpen", "onHover", "isHovering", "", "onInstallerResult", "installerResult", "Lcom/oculus/appmanager/info/model/InstallerResult;", "setData", DestinationGatingView.PACKAGE_NAME_KEY, "", "showSectionTitle", "updateViewModelFromStore", "requestResult", "Lcom/oculus/panelapp/people/data/RequestResult;", "(Lcom/oculus/panelapp/people/data/RequestResult;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MultiplayerViewModel extends C0Em implements InstallerCallback {
    public static final String TAG = LoggingUtil.tag(MultiplayerViewModel.class);

    @NotNull
    public final C0v9<MultiplayerUIState> _uiState;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final C32B mainScope;

    @NotNull
    public final MultiplayerRepository multiplayerRepository;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final AbstractC01500Ee<MultiplayerUIState> uiState;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[InstallerResultError.values().length];
            try {
                iArr[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public MultiplayerViewModel(@NotNull MultiplayerRepository multiplayerRepository, @NotNull Navigator navigator, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0L(multiplayerRepository, 1, navigator);
        C2PO.A0K(messengerVrLogger, 3);
        this.multiplayerRepository = multiplayerRepository;
        this.navigator = navigator;
        this.logger = messengerVrLogger;
        C0v9<MultiplayerUIState> c0v9 = new C0v9<>(new MultiplayerUIState(null, false, null, true, false));
        this._uiState = c0v9;
        this.mainScope = C157530j.A00();
        this.uiState = c0v9;
    }

    public final void onClickAppGoToStore(@NotNull App app) {
        C2PO.A0K(app, 0);
        logButtonClick(ClickEventButtonId.PEOPLE_HUB_MULTIPLAYER_UNIT_GO_TO_STORE, SurfaceType.PEOPLE_HUB_MULTIPLAYER_WIDGET);
        this.navigator.navigateToGamePageInStore(app.id);
    }

    public final void onClickAppInstall(@NotNull App app) {
        C2PO.A0K(app, 0);
        logButtonClick(ClickEventButtonId.PEOPLE_HUB_MULTIPLAYER_UNIT_INSTALL, SurfaceType.PEOPLE_HUB_MULTIPLAYER_WIDGET);
        this.multiplayerRepository.installApp(app.packageName, this);
    }

    public final void onClickAppOpen(@NotNull App app) {
        C2PO.A0K(app, 0);
        logButtonClick(ClickEventButtonId.PEOPLE_HUB_MULTIPLAYER_UNIT_OPEN, SurfaceType.PEOPLE_HUB_MULTIPLAYER_WIDGET);
        this.navigator.openApp(app.packageName);
    }

    public final void setData(@NotNull String packageName, boolean showSectionTitle) {
        C2PO.A0K(packageName, 0);
        this._uiState.A0B(new MultiplayerUIState(null, showSectionTitle, packageName, true, false));
        this.multiplayerRepository.load(packageName);
        AnonymousClass323.A00(this.mainScope, new C163633b(new MultiplayerViewModel$setData$1(this, null), this.multiplayerRepository.getOrCreateFlow(packageName)));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x002f, code lost:
    
        if (r4 == null) goto L15;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object updateViewModelFromStore(com.oculus.panelapp.people.data.RequestResult<com.oculus.panelapp.people.peoplehub.ui.data.App> r11, kotlin.InterfaceC14442xk<? super kotlin.C2TX> r12) {
        /*
            r10 = this;
            boolean r0 = r12 instanceof com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$1
            if (r0 == 0) goto L7b
            r4 = r12
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$1 r4 = (com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$1) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L7b
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r5 = r4.result
            X.2X1 r3 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r4.label
            r8 = 1
            r2 = 0
            if (r0 == 0) goto L42
            if (r0 != r8) goto L81
            java.lang.Object r0 = r4.L$0
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel r0 = (com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel) r0
            kotlin.C2g5.A00(r5)
        L25:
            com.oculus.panelapp.people.peoplehub.ui.data.App r5 = (com.oculus.panelapp.people.peoplehub.ui.data.App) r5
            X.0v9<com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState> r1 = r0._uiState
            java.lang.Object r4 = r1.A02()
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState r4 = (com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState) r4
            if (r4 == 0) goto L3c
        L31:
            boolean r6 = r4.showSectionTitle
            java.lang.String r7 = r4.packageName
            r8 = 0
        L36:
            boolean r9 = r4.isHovering
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState r2 = r4.copy(r5, r6, r7, r8, r9)
        L3c:
            r1.A0B(r2)
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        L42:
            kotlin.C2g5.A00(r5)
            boolean r0 = r11 instanceof com.oculus.panelapp.people.data.RequestResult.Success
            if (r0 == 0) goto L61
            com.oculus.panelapp.people.coroutines.DispatchersProvider r0 = com.oculus.panelapp.people.coroutines.DispatchersProvider.INSTANCE
            X.2yw r1 = r0.getIO()
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$app$1 r0 = new com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$app$1
            r0.<init>(r11, r2)
            r4.L$0 = r10
            r4.label = r8
            java.lang.Object r5 = kotlin.AnonymousClass307.A00(r4, r1, r0)
            if (r5 != r3) goto L5f
            return r3
        L5f:
            r0 = r10
            goto L25
        L61:
            boolean r0 = r11 instanceof com.oculus.panelapp.people.data.RequestResult.Error
            X.0v9<com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState> r1 = r10._uiState
            java.lang.Object r4 = r1.A02()
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState r4 = (com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerUIState) r4
            if (r0 == 0) goto L72
            if (r4 == 0) goto L3c
            com.oculus.panelapp.people.peoplehub.ui.data.App r5 = r4.app
            goto L31
        L72:
            if (r4 == 0) goto L3c
            com.oculus.panelapp.people.peoplehub.ui.data.App r5 = r4.app
            boolean r6 = r4.showSectionTitle
            java.lang.String r7 = r4.packageName
            goto L36
        L7b:
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$1 r4 = new com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$1
            r4.<init>(r10, r12)
            goto L12
        L81:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel.updateViewModelFromStore(com.oculus.panelapp.people.data.RequestResult, X.2xk):java.lang.Object");
    }

    @NotNull
    public final AbstractC01500Ee<MultiplayerUIState> getUiState() {
        return this.uiState;
    }

    public final void onClickApp() {
        App app;
        MultiplayerUIState A02 = this.uiState.A02();
        if (A02 == null || (app = A02.app) == null) {
            return;
        }
        if (app.isInstalled) {
            onClickAppOpen(app);
        } else if (app.isDownloading || !app.isPurchased) {
            onClickAppGoToStore(app);
        } else {
            onClickAppInstall(app);
        }
    }

    public final void onHover(boolean isHovering) {
        C0v9<MultiplayerUIState> c0v9 = this._uiState;
        MultiplayerUIState A02 = c0v9.A02();
        c0v9.A0B(A02 != null ? A02.copy(A02.app, A02.showSectionTitle, A02.packageName, A02.loading, isHovering) : null);
    }

    @Override // com.oculus.library.model.InstallerCallback
    public void onInstallerResult(@Nullable InstallerResult installerResult) {
        InstallerResultError installerResultError;
        InstallerResultError installerResultError2;
        if (installerResult == null || !installerResult.isSuccess()) {
            String str = null;
            if (installerResult != null && (installerResultError2 = installerResult.error) != null && installerResultError2.ordinal() == 1) {
                this.navigator.navigateToLowStorageDialog();
                return;
            }
            String str2 = TAG;
            if (installerResult != null && (installerResultError = installerResult.error) != null) {
                str = installerResultError.name();
            }
            Log.w(str2, C03K.A05("Unhandled download error ", str));
        }
    }

    public final void logButtonClick(@NotNull ClickEventButtonId clickEventButtonId, @NotNull SurfaceType surfaceType) {
        C2PO.A0N(clickEventButtonId, surfaceType);
        this.logger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
