package com.oculus.panelapp.people.recentlymet;

import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapterItem;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapterItemFactory;
import com.oculus.panelapp.people.recentlymet.data.RecentlyPlayedWithGroupsRepository;
import com.oculus.panelapp.people.recentlymet.data.model.Application;
import java.util.List;
import kotlin.AbstractC01500Ee;
import kotlin.AbstractC14562xz;
import kotlin.AnonymousClass323;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C14742yS;
import kotlin.C157530j;
import kotlin.C163633b;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u0000 \u00182\u00020\u0001:\u0001\u0018B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u0014R\u001a\u0010\u0007\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001d\u0010\u000b\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\t0\f¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0016\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppFilterSelectorPopupViewModel;", "Landroidx/lifecycle/ViewModel;", "repository", "Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;", "itemFactory", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItemFactory;", "(Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItemFactory;)V", "_applicationsMutableLiveData", "Landroidx/lifecycle/MutableLiveData;", "", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItem;", "applicationsLiveData", "Landroidx/lifecycle/LiveData;", "getApplicationsLiveData", "()Landroidx/lifecycle/LiveData;", "cachedApps", "Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "selectedAppId", "", "selectApp", "", "appId", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAppFilterSelectorPopupViewModel extends C0Em {

    @NotNull
    public static final String TAG = C2PO.A07(RecentlyMetAppFilterSelectorPopupViewModel.class);

    @NotNull
    public final C0v9<List<RecentlyMetAppFilterAdapterItem>> _applicationsMutableLiveData;

    @NotNull
    public final AbstractC01500Ee<List<RecentlyMetAppFilterAdapterItem>> applicationsLiveData;

    @Nullable
    public List<Application> cachedApps;

    @NotNull
    public final RecentlyMetAppFilterAdapterItemFactory itemFactory;

    @NotNull
    public final RecentlyPlayedWithGroupsRepository repository;

    @NotNull
    public final C32B scope;

    @Nullable
    public String selectedAppId;

    @Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003H\u008a@"}, d2 = {"<anonymous>", "", "apps", "", "Lcom/oculus/panelapp/people/recentlymet/data/model/Application;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel$1", f = "RecentlyMetAppFilterSelectorPopupViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AbstractC14562xz implements C34i<List<? extends Application>, InterfaceC14442xk<? super C2TX>, Object> {
        public /* synthetic */ Object L$0;
        public int label;

        public AnonymousClass1(InterfaceC14442xk<? super AnonymousClass1> interfaceC14442xk) {
            super(2, interfaceC14442xk);
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            AnonymousClass1 anonymousClass1 = RecentlyMetAppFilterSelectorPopupViewModel.this.new AnonymousClass1(interfaceC14442xk);
            anonymousClass1.L$0 = obj;
            return anonymousClass1;
        }

        @Override // kotlin.C34i
        public /* bridge */ /* synthetic */ Object invoke(List<? extends Application> list, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return invoke2((List<Application>) list, interfaceC14442xk);
        }

        @Nullable
        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final Object invoke2(@NotNull List<Application> list, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return ((AnonymousClass1) create(list, interfaceC14442xk)).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
            List<Application> list = (List) this.L$0;
            RecentlyMetAppFilterSelectorPopupViewModel recentlyMetAppFilterSelectorPopupViewModel = RecentlyMetAppFilterSelectorPopupViewModel.this;
            recentlyMetAppFilterSelectorPopupViewModel.cachedApps = list;
            recentlyMetAppFilterSelectorPopupViewModel._applicationsMutableLiveData.A0A(recentlyMetAppFilterSelectorPopupViewModel.itemFactory.createAppList(list, recentlyMetAppFilterSelectorPopupViewModel.selectedAppId));
            return C2TX.A00;
        }
    }

    @NotNull
    public final AbstractC01500Ee<List<RecentlyMetAppFilterAdapterItem>> getApplicationsLiveData() {
        return this.applicationsLiveData;
    }

    public final void selectApp(@Nullable String appId) {
        this.selectedAppId = appId;
        List<Application> list = this.cachedApps;
        if (list != null) {
            this._applicationsMutableLiveData.A0A(this.itemFactory.createAppList(list, appId));
        }
        C14742yS.A00(new RecentlyMetAppFilterSelectorPopupViewModel$selectApp$2(this, appId, null), this.scope);
    }

    public RecentlyMetAppFilterSelectorPopupViewModel(@NotNull RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository, @NotNull RecentlyMetAppFilterAdapterItemFactory recentlyMetAppFilterAdapterItemFactory) {
        C2PO.A0O(recentlyPlayedWithGroupsRepository, recentlyMetAppFilterAdapterItemFactory);
        this.repository = recentlyPlayedWithGroupsRepository;
        this.itemFactory = recentlyMetAppFilterAdapterItemFactory;
        C32B A00 = C157530j.A00();
        this.scope = A00;
        C0v9<List<RecentlyMetAppFilterAdapterItem>> c0v9 = new C0v9<>();
        this._applicationsMutableLiveData = c0v9;
        this.applicationsLiveData = c0v9;
        AnonymousClass323.A00(A00, new C163633b(new AnonymousClass1(null), recentlyPlayedWithGroupsRepository._appsFlow));
    }
}
