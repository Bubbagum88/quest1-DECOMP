package com.oculus.panelapp.people.recentlymet.data;

import com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001:\u0001\bJ\u001a\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource;", "", "loadRecentlyPlayedWithGroups", "", "appId", "", "callback", "Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource$RecentlyPlayedWithGroupsCallback;", "RecentlyPlayedWithGroupsCallback", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface IRecentlyPlayedWithGroupsDataSource {

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0016\u0010\u0006\u001a\u00020\u00032\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bH&¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource$RecentlyPlayedWithGroupsCallback;", "", "onError", "", "throwable", "", "onSuccess", "groups", "", "Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface RecentlyPlayedWithGroupsCallback {
        void onError(@NotNull Throwable throwable);

        void onSuccess(@NotNull List<RecentlyPlayedWithGroup> groups);
    }

    void loadRecentlyPlayedWithGroups(@Nullable String appId, @NotNull RecentlyPlayedWithGroupsCallback callback);
}
