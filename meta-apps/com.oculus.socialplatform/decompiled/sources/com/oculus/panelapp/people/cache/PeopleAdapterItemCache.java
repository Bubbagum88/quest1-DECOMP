package com.oculus.panelapp.people.cache;

import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import java.util.EnumMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u001c\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00052\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00070\fJ\u000e\u0010\r\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0005J\u0014\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00070\f2\u0006\u0010\n\u001a\u00020\u0005J#\u0010\u000f\u001a\u0004\u0018\u00010\t2\u0006\u0010\n\u001a\u00020\u00052\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00070\f¢\u0006\u0002\u0010\u0010J\u001c\u0010\u0011\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00052\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00070\fR \u0010\u0003\u001a\u0014\u0012\u0004\u0012\u00020\u0005\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\u00060\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/oculus/panelapp/people/cache/PeopleAdapterItemCache;", "", "()V", "peopleAdapterItemMap", "", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "addToCache", "", "peopleViewType", "peopleAdapterItems", "", "clearCacheForViewType", "getFromCache", "removeCacheItemForViewType", "(Lcom/oculus/panelapp/people/views/PeopleViewType;Ljava/util/List;)Lkotlin/Unit;", "updateToCacheIfExists", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleAdapterItemCache {

    @NotNull
    public final Map<PeopleViewType, List<PeopleAdapterItem>> peopleAdapterItemMap = new EnumMap(PeopleViewType.class);

    public final void clearCacheForViewType(@NotNull PeopleViewType peopleViewType) {
        C2PO.A0K(peopleViewType, 0);
        this.peopleAdapterItemMap.remove(peopleViewType);
    }

    @NotNull
    public final List<PeopleAdapterItem> getFromCache(@NotNull PeopleViewType peopleViewType) {
        C2PO.A0K(peopleViewType, 0);
        int maxUserCardNum = PeopleTabletPanelApp.getMaxUserCardNum(peopleViewType);
        List A0u = AnonymousClass001.A0u(peopleViewType, this.peopleAdapterItemMap);
        if (A0u != null) {
            int size = A0u.size();
            if (size > maxUserCardNum) {
                size = maxUserCardNum;
            }
            List<PeopleAdapterItem> subList = A0u.subList(0, size);
            if (subList != null) {
                return subList;
            }
        }
        return AnonymousClass001.A0m();
    }

    public final void addToCache(@NotNull PeopleViewType peopleViewType, @NotNull List<? extends PeopleAdapterItem> peopleAdapterItems) {
        C2PO.A0N(peopleViewType, peopleAdapterItems);
        List<PeopleAdapterItem> A0u = AnonymousClass001.A0u(peopleViewType, this.peopleAdapterItemMap);
        if (A0u == null) {
            A0u = AnonymousClass001.A0m();
        }
        PeopleAdapterItemCacheKt.upsert(A0u, peopleAdapterItems);
        this.peopleAdapterItemMap.put(peopleViewType, A0u);
    }

    @Nullable
    public final C2TX removeCacheItemForViewType(@NotNull PeopleViewType peopleViewType, @NotNull List<? extends PeopleAdapterItem> list) {
        C2PO.A0N(peopleViewType, list);
        List A0u = AnonymousClass001.A0u(peopleViewType, this.peopleAdapterItemMap);
        if (A0u == null) {
            return null;
        }
        PeopleAdapterItemCacheKt.remove(A0u, list);
        return C2TX.A00;
    }

    public final void updateToCacheIfExists(@NotNull PeopleViewType peopleViewType, @NotNull List<? extends PeopleAdapterItem> peopleAdapterItems) {
        C2PO.A0N(peopleViewType, peopleAdapterItems);
        List A0u = AnonymousClass001.A0u(peopleViewType, this.peopleAdapterItemMap);
        if (A0u == null) {
            A0u = AnonymousClass001.A0m();
        }
        PeopleAdapterItemCacheKt.update(A0u, peopleAdapterItems);
    }
}
