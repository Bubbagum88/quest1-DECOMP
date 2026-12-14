package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.google.common.collect.ImmutableList;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleConnectionListViewBinding;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.IFetcherWithPagination;
import com.oculus.panelapp.people.util.ViewUtils;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C0GH;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C2T8;
import kotlin.C2TE;
import kotlin.C2TJ;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000h\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u001b\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010'\u001a\u00020(H\u0007J$\u0010)\u001a\b\u0012\u0004\u0012\u00020+0*2\f\u0010,\u001a\b\u0012\u0004\u0012\u00020-0*2\u0006\u0010.\u001a\u00020\u0016H\u0002J4\u0010/\u001a\u00020(2\u0006\u00100\u001a\u0002012\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0011\u001a\u00020\u00122\b\b\u0002\u0010 \u001a\u00020\u001f2\b\b\u0002\u0010\u0015\u001a\u00020\u0016H\u0007J\u0006\u00102\u001a\u00020(J\u0006\u00103\u001a\u00020(J\u0014\u00103\u001a\u00020(2\f\u00104\u001a\b\u0012\u0004\u0012\u00020-0*J\u0016\u00105\u001a\u00020(2\f\u00104\u001a\b\u0012\u0004\u0012\u00020-0*H\u0002J\u0016\u00106\u001a\u00020(2\f\u00104\u001a\b\u0012\u0004\u0012\u00020-0*H\u0002R$\u0010\u0007\u001a\u00020\b8\u0006@\u0006X\u0087.¢\u0006\u0014\n\u0000\u0012\u0004\b\t\u0010\n\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082.¢\u0006\u0002\n\u0000R&\u0010\u0017\u001a\u0004\u0018\u00010\u00188\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u0019\u0010\n\u001a\u0004\b\u001a\u0010\u001b\"\u0004\b\u001c\u0010\u001dR+\u0010 \u001a\u00020\u001f2\u0006\u0010\u001e\u001a\u00020\u001f8B@BX\u0082\u008e\u0002¢\u0006\u0012\n\u0004\b%\u0010&\u001a\u0004\b!\u0010\"\"\u0004\b#\u0010$¨\u00067"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleConnectionListView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "adapter", "Lcom/oculus/panelapp/people/views/PeopleAdapter;", "getAdapter$annotations", "()V", "getAdapter", "()Lcom/oculus/panelapp/people/views/PeopleAdapter;", "setAdapter", "(Lcom/oculus/panelapp/people/views/PeopleAdapter;)V", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleConnectionListViewBinding;", "emptyAdapterItemType", "Lcom/oculus/panelapp/people/views/PeopleEmptyAdapterItemType;", "fetcher", "Lcom/oculus/panelapp/people/fetchers/BaseFetcher;", "header", "", "scrollListener", "Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;", "getScrollListener$annotations", "getScrollListener", "()Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;", "setScrollListener", "(Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;)V", "<set-?>", "", "splitByOnlineStatus", "getSplitByOnlineStatus", "()Z", "setSplitByOnlineStatus", "(Z)V", "splitByOnlineStatus$delegate", "Lkotlin/properties/ReadWriteProperty;", "addRecyclerViewScrollListener", "", "buildUserList", "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "users", "Lcom/oculus/horizoncontent/social/SocialUser;", "headerText", "initialize", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "removeRecyclerViewScrollListener", "update", "data", "updateWithSplit", "updateWithoutSplit", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleConnectionListView extends LifecycleAwareBaseView {
    public static final /* synthetic */ C2T8<Object>[] $$delegatedProperties = {new C2TE(PeopleConnectionListView.class, "splitByOnlineStatus", "getSplitByOnlineStatus()Z")};
    public PeopleAdapter adapter;

    @NotNull
    public final PeopleConnectionListViewBinding binding;
    public PeopleEmptyAdapterItemType emptyAdapterItemType;
    public BaseFetcher fetcher;
    public String header;

    @Nullable
    public C0GH scrollListener;

    @NotNull
    public final C2TJ splitByOnlineStatus$delegate;

    @VisibleForTesting
    public static /* synthetic */ void getAdapter$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getScrollListener$annotations() {
    }

    @Initializer
    public final void initialize(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull BaseFetcher fetcher, @NotNull PeopleEmptyAdapterItemType emptyAdapterItemType, boolean splitByOnlineStatus, @NotNull String header) {
        C2PO.A0K(peopleTabletPanelApp, 0);
        C2PO.A0O(fetcher, emptyAdapterItemType);
        C2PO.A0K(header, 4);
        initialize(peopleTabletPanelApp, this.binding);
        this.fetcher = fetcher;
        this.adapter = new PeopleAdapter(peopleTabletPanelApp);
        this.emptyAdapterItemType = emptyAdapterItemType;
        setSplitByOnlineStatus(splitByOnlineStatus);
        this.header = header;
        this.binding.peopleConnectionList.setAdapter(getAdapter());
        if (!peopleTabletPanelApp.mIsQdsEnabled) {
            OCRecyclerView oCRecyclerView = this.binding.peopleConnectionList;
            C2PO.A0D(oCRecyclerView);
            ViewUtils.setTopMargin(oCRecyclerView, getResources().getDimensionPixelSize(R.dimen.abc_dialog_padding_material));
        }
        addRecyclerViewScrollListener();
        update();
    }

    public final void setAdapter(@NotNull PeopleAdapter peopleAdapter) {
        C2PO.A0K(peopleAdapter, 0);
        this.adapter = peopleAdapter;
    }

    public final void update(@NotNull List<? extends SocialUser> data) {
        C2PO.A0K(data, 0);
        if (getSplitByOnlineStatus()) {
            updateWithSplit(data);
        } else {
            updateWithoutSplit(data);
        }
    }

    public /* synthetic */ PeopleConnectionListView(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    private final boolean getSplitByOnlineStatus() {
        return AnonymousClass001.A1Y(this.splitByOnlineStatus$delegate.getValue(this, $$delegatedProperties[0]));
    }

    public static /* synthetic */ void initialize$default(PeopleConnectionListView peopleConnectionListView, PeopleTabletPanelApp peopleTabletPanelApp, BaseFetcher baseFetcher, PeopleEmptyAdapterItemType peopleEmptyAdapterItemType, boolean z, String str, int i, Object obj) {
        if ((i & 8) != 0) {
            z = true;
        }
        if ((i & 16) != 0) {
            str = "";
        }
        peopleConnectionListView.initialize(peopleTabletPanelApp, baseFetcher, peopleEmptyAdapterItemType, z, str);
    }

    private final void setSplitByOnlineStatus(boolean z) {
        this.splitByOnlineStatus$delegate.setValue(this, $$delegatedProperties[0], Boolean.valueOf(z));
    }

    @VisibleForTesting
    public final void addRecyclerViewScrollListener() {
        BaseFetcher baseFetcher = this.fetcher;
        if (baseFetcher == null) {
            C2PO.A0U("fetcher");
            throw null;
        }
        if (baseFetcher instanceof IFetcherWithPagination) {
            C0GH c0gh = new C0GH() { // from class: com.oculus.panelapp.people.views.PeopleConnectionListView$addRecyclerViewScrollListener$1
                @Override // kotlin.C0GH
                public void onScrolled(@NotNull RecyclerView recyclerView, int dx, int dy) {
                    C2PO.A0K(recyclerView, 0);
                    LinearLayoutManager linearLayoutManager = (LinearLayoutManager) recyclerView.mLayout;
                    BaseFetcher baseFetcher2 = PeopleConnectionListView.this.fetcher;
                    if (baseFetcher2 != null) {
                        List<SocialUser> data = baseFetcher2.getData();
                        C2PO.A0E(data);
                        if (data.isEmpty() || linearLayoutManager == null || linearLayoutManager.findLastCompletelyVisibleItemPosition() != C1Gd.A08(data)) {
                            return;
                        }
                        AndroidPanelApp.PanelFrameCallback panelFrameCallback = PeopleConnectionListView.this.fetcher;
                        if (panelFrameCallback != null) {
                            IFetcherWithPagination iFetcherWithPagination = (IFetcherWithPagination) panelFrameCallback;
                            if (iFetcherWithPagination.hasMore()) {
                                iFetcherWithPagination.fetchMore();
                                return;
                            }
                            return;
                        }
                    }
                    C2PO.A0U("fetcher");
                    throw null;
                }
            };
            this.scrollListener = c0gh;
            this.binding.peopleConnectionList.addOnScrollListener(c0gh);
        }
    }

    @NotNull
    public final PeopleAdapter getAdapter() {
        PeopleAdapter peopleAdapter = this.adapter;
        if (peopleAdapter != null) {
            return peopleAdapter;
        }
        C2PO.A0U("adapter");
        throw null;
    }

    @Nullable
    public final C0GH getScrollListener() {
        return this.scrollListener;
    }

    public final void removeRecyclerViewScrollListener() {
        C0GH c0gh = this.scrollListener;
        if (c0gh != null) {
            this.binding.peopleConnectionList.removeOnScrollListener(c0gh);
        }
    }

    public final void setScrollListener(@Nullable C0GH c0gh) {
        this.scrollListener = c0gh;
    }

    private final List<PeopleAdapterItem> buildUserList(List<? extends SocialUser> users, String headerText) {
        ArrayList A0m = AnonymousClass001.A0m();
        if (!users.isEmpty()) {
            if (headerText.length() > 0) {
                A0m.add(new HeaderAdapterItem(headerText));
            }
            Iterator<? extends SocialUser> it = users.iterator();
            while (it.hasNext()) {
                A0m.add(new PeopleUserAdapterItem(C1Ge.A0Q(it), PeopleViewType.SEARCH));
            }
        }
        return A0m;
    }

    private final void updateWithSplit(List<? extends SocialUser> data) {
        PeopleAdapter adapter;
        List<? extends PeopleAdapterItem> build;
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        Iterator<? extends SocialUser> it = data.iterator();
        while (it.hasNext()) {
            SocialUser A0Q = C1Ge.A0Q(it);
            if (A0Q.mPresenceStatus == SocialUserPresenceStatus.ONLINE) {
                A0m.add(A0Q);
            } else {
                A0m2.add(A0Q);
            }
        }
        if (A0m.isEmpty() && A0m2.isEmpty()) {
            adapter = getAdapter();
            PeopleEmptyAdapterItemType peopleEmptyAdapterItemType = this.emptyAdapterItemType;
            if (peopleEmptyAdapterItemType == null) {
                C2PO.A0U("emptyAdapterItemType");
                throw null;
            }
            build = C2PO.A08(new PeopleEmptyAdapterItem(peopleEmptyAdapterItemType, getContext()));
        } else {
            ImmutableList.Builder builder = new ImmutableList.Builder();
            Context context = getContext();
            String string = context.getString(R.string.people_tablet_online_connections_header_title);
            C2PO.A0E(string);
            builder.A02(buildUserList(A0m, string));
            getContext();
            String string2 = context.getString(R.string.people_tablet_offline_connections_header_title);
            C2PO.A0E(string2);
            builder.A02(buildUserList(A0m2, string2));
            adapter = getAdapter();
            build = builder.build();
            C2PO.A0E(build);
        }
        adapter.setData(build);
    }

    private final void updateWithoutSplit(List<? extends SocialUser> data) {
        PeopleAdapter adapter;
        List<? extends PeopleAdapterItem> build;
        String str;
        if (data.isEmpty()) {
            adapter = getAdapter();
            PeopleEmptyAdapterItemType peopleEmptyAdapterItemType = this.emptyAdapterItemType;
            if (peopleEmptyAdapterItemType == null) {
                str = "emptyAdapterItemType";
                C2PO.A0U(str);
                throw null;
            }
            build = C2PO.A08(new PeopleEmptyAdapterItem(peopleEmptyAdapterItemType, getContext()));
            adapter.setData(build);
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        String str2 = this.header;
        if (str2 == null) {
            str = "header";
            C2PO.A0U(str);
            throw null;
        }
        builder.A02(buildUserList(data, str2));
        adapter = getAdapter();
        build = builder.build();
        C2PO.A0E(build);
        adapter.setData(build);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleConnectionListView(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    public final void update() {
        BaseFetcher baseFetcher = this.fetcher;
        if (baseFetcher == null) {
            C2PO.A0U("fetcher");
            throw null;
        }
        List<SocialUser> data = baseFetcher.getData();
        C2PO.A0E(data);
        update(data);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleConnectionListView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        this.splitByOnlineStatus$delegate = new C2TJ<Object, T>() { // from class: X.2TH

            @Nullable
            public T A00;

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C2TJ
            @NotNull
            public final T getValue(@Nullable Object obj, @NotNull C2T8<?> c2t8) {
                C2PO.A0K(c2t8, 1);
                T t = this.A00;
                if (t != null) {
                    return t;
                }
                throw AnonymousClass001.A0N(C03K.A0C("Property ", ((C2Su) c2t8).name, " should be initialized before get."));
            }

            @Override // kotlin.C2TJ
            public final void setValue(@Nullable Object obj, @NotNull C2T8<?> c2t8, @NotNull T t) {
                C2PO.A0K(t, 2);
                this.A00 = t;
            }
        };
        PeopleConnectionListViewBinding inflate = PeopleConnectionListViewBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
    }
}
