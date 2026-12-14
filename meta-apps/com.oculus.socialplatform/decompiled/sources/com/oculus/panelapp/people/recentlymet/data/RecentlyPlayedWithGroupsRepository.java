package com.oculus.panelapp.people.recentlymet.data;

import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.recentlymet.data.IRecentlyPlayedWithGroupsDataSource;
import com.oculus.panelapp.people.recentlymet.data.model.Application;
import com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import kotlin.C14742yS;
import kotlin.C157530j;
import kotlin.C162632l;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.C2R2;
import kotlin.C2RQ;
import kotlin.C32B;
import kotlin.C32L;
import kotlin.C32k;
import kotlin.C32m;
import kotlin.InterfaceC160931r;
import kotlin.InterfaceC162532i;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0011\u001a\u00020\u0012J\u0012\u0010\u0013\u001a\u00020\u00122\b\u0010\u0014\u001a\u0004\u0018\u00010\u0007H\u0002J\u000e\u0010\u0015\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006J\u0012\u0010\u0016\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n0\u0017J\u001a\u0010\u0018\u001a\u0016\u0012\u0012\u0012\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000e0\n\u0018\u00010\r0\u0017J\u0010\u0010\u0019\u001a\u00020\u00122\b\u0010\u0014\u001a\u0004\u0018\u00010\u0007J%\u0010\u001a\u001a\u00020\u0012\"\u0004\b\u0000\u0010\u001b*\b\u0012\u0004\u0012\u0002H\u001b0\u00062\u0006\u0010\u001c\u001a\u0002H\u001bH\u0002¢\u0006\u0002\u0010\u001dR\u0016\u0010\u0005\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\b\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\"\u0010\f\u001a\u0016\u0012\u0012\u0012\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000e0\n\u0018\u00010\r0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;", "", "dataSource", "Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource;", "(Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource;)V", "_appSelectedFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "_appsFlow", "Lkotlinx/coroutines/flow/MutableStateFlow;", "", "Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "_groupsFlow", "Lcom/oculus/panelapp/people/data/RequestResult;", "Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "loadInitialResult", "", "loadRecentlyPlayedGroups", "appId", "observeAppSelected", "observeApps", "Lkotlinx/coroutines/flow/Flow;", "observeGroups", "selectApp", "emitAsync", "T", "value", "(Lkotlinx/coroutines/flow/MutableSharedFlow;Ljava/lang/Object;)V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyPlayedWithGroupsRepository {

    @NotNull
    public final C32k<String> _appSelectedFlow;

    @NotNull
    public final InterfaceC162532i<List<Application>> _appsFlow;

    @NotNull
    public final C32k<RequestResult<List<RecentlyPlayedWithGroup>>> _groupsFlow;

    @NotNull
    public final IRecentlyPlayedWithGroupsDataSource dataSource;

    @NotNull
    public final C32B scope;

    public RecentlyPlayedWithGroupsRepository(@NotNull IRecentlyPlayedWithGroupsDataSource iRecentlyPlayedWithGroupsDataSource) {
        C2PO.A0K(iRecentlyPlayedWithGroupsDataSource, 1);
        this.dataSource = iRecentlyPlayedWithGroupsDataSource;
        C32L c32l = C32L.SUSPEND;
        this._appSelectedFlow = new C32m(c32l, 0, 0);
        this._appsFlow = new C162632l(C2RQ.A00);
        this._groupsFlow = new C32m(c32l, 0, 0);
        this.scope = C157530j.A01(DispatchersProvider.INSTANCE.getIO());
    }

    public final void loadInitialResult() {
        selectApp(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final <T> void emitAsync(C32k<T> c32k, T t) {
        C14742yS.A00(new RecentlyPlayedWithGroupsRepository$emitAsync$1(c32k, t, null), this.scope);
    }

    private final void loadRecentlyPlayedGroups(final String appId) {
        this.dataSource.loadRecentlyPlayedWithGroups(appId, new IRecentlyPlayedWithGroupsDataSource.RecentlyPlayedWithGroupsCallback() { // from class: com.oculus.panelapp.people.recentlymet.data.RecentlyPlayedWithGroupsRepository$loadRecentlyPlayedGroups$1
            @Override // com.oculus.panelapp.people.recentlymet.data.IRecentlyPlayedWithGroupsDataSource.RecentlyPlayedWithGroupsCallback
            public void onError(@NotNull Throwable throwable) {
                C2PO.A0K(throwable, 0);
                RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository = this;
                recentlyPlayedWithGroupsRepository.emitAsync(recentlyPlayedWithGroupsRepository._groupsFlow, new RequestResult.Error(throwable));
            }

            @Override // com.oculus.panelapp.people.recentlymet.data.IRecentlyPlayedWithGroupsDataSource.RecentlyPlayedWithGroupsCallback
            public void onSuccess(@NotNull List<RecentlyPlayedWithGroup> groups) {
                LinkedHashSet linkedHashSet;
                C2PO.A0K(groups, 0);
                if (appId == null) {
                    RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository = this;
                    InterfaceC162532i<List<Application>> interfaceC162532i = recentlyPlayedWithGroupsRepository._appsFlow;
                    ArrayList A05 = C2R2.A05(groups);
                    Iterator<T> it = groups.iterator();
                    while (it.hasNext()) {
                        A05.add(((RecentlyPlayedWithGroup) it.next()).application);
                    }
                    if (A05 instanceof Collection) {
                        linkedHashSet = new LinkedHashSet(A05);
                    } else {
                        linkedHashSet = new LinkedHashSet();
                        C2QE.A03(A05, linkedHashSet);
                    }
                    recentlyPlayedWithGroupsRepository.emitAsync(interfaceC162532i, C2QE.A01(linkedHashSet));
                }
                RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository2 = this;
                recentlyPlayedWithGroupsRepository2.emitAsync(recentlyPlayedWithGroupsRepository2._groupsFlow, new RequestResult.Success(groups));
            }
        });
    }

    @NotNull
    public final C32k<String> observeAppSelected() {
        return this._appSelectedFlow;
    }

    @NotNull
    public final InterfaceC160931r<List<Application>> observeApps() {
        return this._appsFlow;
    }

    @NotNull
    public final InterfaceC160931r<RequestResult<List<RecentlyPlayedWithGroup>>> observeGroups() {
        return this._groupsFlow;
    }

    public final void selectApp(@Nullable String appId) {
        emitAsync(this._appSelectedFlow, appId);
        loadRecentlyPlayedGroups(appId);
    }
}
