package com.oculus.panelapp.people.recentlymet.di;

import com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapterItemFactory;
import com.oculus.panelapp.people.recentlymet.data.RecentlyPlayedWithGroupsRepository;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.InterfaceC01510En;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J%\u0010\u0007\u001a\u0002H\b\"\b\b\u0000\u0010\b*\u00020\t2\f\u0010\n\u001a\b\u0012\u0004\u0012\u0002H\b0\u000bH\u0016¢\u0006\u0002\u0010\fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/di/RecentlyMetAppFilterSelectorPopupViewModelFactory;", "Landroidx/lifecycle/ViewModelProvider$Factory;", "repository", "Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;", "itemFactory", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItemFactory;", "(Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItemFactory;)V", "create", "T", "Landroidx/lifecycle/ViewModel;", "modelClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)Landroidx/lifecycle/ViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAppFilterSelectorPopupViewModelFactory implements InterfaceC01510En {

    @NotNull
    public final RecentlyMetAppFilterAdapterItemFactory itemFactory;

    @NotNull
    public final RecentlyPlayedWithGroupsRepository repository;

    @Override // kotlin.InterfaceC01510En
    @NotNull
    public <T extends C0Em> T create(@NotNull Class<T> cls) {
        return new RecentlyMetAppFilterSelectorPopupViewModel(this.repository, this.itemFactory);
    }

    public RecentlyMetAppFilterSelectorPopupViewModelFactory(@NotNull RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository, @NotNull RecentlyMetAppFilterAdapterItemFactory recentlyMetAppFilterAdapterItemFactory) {
        C2PO.A0O(recentlyPlayedWithGroupsRepository, recentlyMetAppFilterAdapterItemFactory);
        this.repository = recentlyPlayedWithGroupsRepository;
        this.itemFactory = recentlyMetAppFilterAdapterItemFactory;
    }
}
