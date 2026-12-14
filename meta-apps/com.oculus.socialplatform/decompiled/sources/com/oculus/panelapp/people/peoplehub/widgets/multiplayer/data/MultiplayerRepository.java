package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data;

import android.content.Context;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass321;
import kotlin.C14742yS;
import kotlin.C14812yZ;
import kotlin.C15352zT;
import kotlin.C157530j;
import kotlin.C161531y;
import kotlin.C162632l;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C32B;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC162532i;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0010\u001a\u00020\u0011J\u0006\u0010\u0012\u001a\u00020\u0011J\u0010\u0010\u0013\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\fH\u0002J\u001c\u0010\u0015\u001a\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000b0\n2\u0006\u0010\u0016\u001a\u00020\tJ\u0016\u0010\u0017\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\t2\u0006\u0010\u0018\u001a\u00020\u0019J\u000e\u0010\u001a\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\tJ\u0012\u0010\u001b\u001a\u00020\u00112\b\u0010\u0016\u001a\u0004\u0018\u00010\tH\u0016J'\u0010\u001c\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\t2\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\f0\u000bH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010\u001eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000RF\u0010\u0007\u001a:\u0012\u0004\u0012\u00020\t\u0012\u0012\u0012\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000b0\n0\bj\u001c\u0012\u0004\u0012\u00020\t\u0012\u0012\u0012\u0010\u0012\f\u0012\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000b0\n`\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerRepository;", "Lcom/oculus/libraryapi/OVRLibrary$OnChangeListener;", "fetcher", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerGamesFetcher;", "context", "Landroid/content/Context;", "(Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerGamesFetcher;Landroid/content/Context;)V", "flowStore", "Ljava/util/HashMap;", "", "Lkotlinx/coroutines/flow/MutableStateFlow;", "Lcom/oculus/panelapp/people/data/RequestResult;", "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "Lkotlin/collections/HashMap;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "clear", "", "destroy", "fillAppStatus", ErrorReportingConstants.APP_NAME_KEY, "getOrCreateFlow", DestinationGatingView.PACKAGE_NAME_KEY, "installApp", "callback", "Lcom/oculus/library/model/InstallerCallback;", "load", "onChange", "setPackageNameRequestResult", "requestResult", "(Ljava/lang/String;Lcom/oculus/panelapp/people/data/RequestResult;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MultiplayerRepository implements OVRLibrary.OnChangeListener {

    @NotNull
    public final Context context;

    @NotNull
    public final MultiplayerGamesFetcher fetcher;

    @NotNull
    public final HashMap<String, InterfaceC162532i<RequestResult<App>>> flowStore;

    @NotNull
    public final C32B scope;

    @NotNull
    public final InterfaceC162532i<RequestResult<App>> getOrCreateFlow(@NotNull String str) {
        C2PO.A0K(str, 0);
        InterfaceC162532i<RequestResult<App>> interfaceC162532i = this.flowStore.get(str);
        if (interfaceC162532i != null) {
            return interfaceC162532i;
        }
        C162632l c162632l = new C162632l(AnonymousClass321.A00);
        this.flowStore.put(str, c162632l);
        return c162632l;
    }

    public final void load(@NotNull String packageName) {
        C2PO.A0K(packageName, 0);
        C162632l c162632l = (C162632l) getOrCreateFlow(packageName);
        C15352zT c15352zT = AnonymousClass321.A00;
        Object obj = c162632l._state;
        if (obj == c15352zT) {
            obj = null;
        }
        if (C2PO.A0Y(obj, RequestResult.Loading.INSTANCE) || (obj instanceof RequestResult.Success)) {
            return;
        }
        C14742yS.A00(new MultiplayerRepository$load$1(this, packageName, null), this.scope);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void fillAppStatus(App app) {
        C14742yS.A00(new MultiplayerRepository$fillAppStatus$1(app, this, null), this.scope);
    }

    public final void clear() {
        C157530j.A02(this.scope);
    }

    public final void destroy() {
        LibraryApiUtil.unregisterAppsChangeListener(this.context, this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
    public void onChange(@Nullable String packageName) {
        InterfaceC162532i<RequestResult<App>> interfaceC162532i = this.flowStore.get(packageName);
        if (interfaceC162532i != null) {
            C162632l c162632l = (C162632l) interfaceC162532i;
            C15352zT c15352zT = AnonymousClass321.A00;
            Object obj = c162632l._state;
            if (obj == c15352zT) {
                obj = null;
            }
            if (obj instanceof RequestResult.Success) {
                Object obj2 = c162632l._state;
                if (obj2 == c15352zT) {
                    obj2 = null;
                }
                C2PO.A0S(obj2, "null cannot be cast to non-null type com.oculus.panelapp.people.data.RequestResult.Success<com.oculus.panelapp.people.peoplehub.ui.data.App>");
                fillAppStatus((App) ((RequestResult.Success) obj2).value);
            }
        }
    }

    public MultiplayerRepository(@NotNull MultiplayerGamesFetcher multiplayerGamesFetcher, @NotNull Context context) {
        C2PO.A0O(multiplayerGamesFetcher, context);
        this.fetcher = multiplayerGamesFetcher;
        this.context = context;
        this.scope = C157530j.A01(C14812yZ.A00(DispatchersProvider.INSTANCE.getIO(), new C161531y(null)));
        this.flowStore = AnonymousClass001.A0p();
        LibraryApiUtil.registerAppsChangeListener(context, this);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object setPackageNameRequestResult(String str, RequestResult<App> requestResult, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        Object emit = getOrCreateFlow(str).emit(requestResult, interfaceC14442xk);
        return emit != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : emit;
    }

    public final void installApp(@NotNull String packageName, @NotNull InstallerCallback callback) {
        C2PO.A0N(packageName, callback);
        C14742yS.A00(new MultiplayerRepository$installApp$1(this, packageName, callback, null), this.scope);
    }
}
