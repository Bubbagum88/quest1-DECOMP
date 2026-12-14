package com.oculus.panelapp.people.recentlymet.adapter;

import com.oculus.panelapp.people.recentlymet.data.model.Application;
import java.util.ArrayList;
import java.util.List;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J$\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\u00070\u00042\b\u0010\b\u001a\u0004\u0018\u00010\t¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItemFactory;", "", "()V", "createAppList", "", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItem;", "apps", "Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "selectedAppId", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAppFilterAdapterItemFactory {
    @NotNull
    public final List<RecentlyMetAppFilterAdapterItem> createAppList(@NotNull List<Application> apps, @Nullable String selectedAppId) {
        C2PO.A0K(apps, 0);
        ArrayList A05 = C2R2.A05(apps);
        for (Application application : apps) {
            String str = application.id;
            A05.add(new RecentlyMetAppFilterAdapterItem(str, application.displayName, application.imageUrl, C2PO.A0Y(str, selectedAppId)));
        }
        return A05;
    }
}
