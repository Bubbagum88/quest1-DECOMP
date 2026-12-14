package com.oculus.panelapp.people.cache;

import com.oculus.panelapp.people.views.PeopleAdapterItem;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C2QF;
import kotlin.C2RA;
import kotlin.C2RC;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0000\n\u0002\u0010\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0003\u001a\u001e\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u00022\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005\u001a\u001e\u0010\u0006\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u00022\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005\u001a\u001e\u0010\u0007\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u00022\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005¨\u0006\b"}, d2 = {"remove", "", "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "peopleAdapterItems", "", "update", "upsert", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleAdapterItemCacheKt {
    public static final void remove(@NotNull List<PeopleAdapterItem> list, @NotNull List<? extends PeopleAdapterItem> list2) {
        C2PO.A0N(list, list2);
        ArrayList A0m = AnonymousClass001.A0m();
        for (PeopleAdapterItem peopleAdapterItem : list2) {
            Iterator it = list.iterator();
            while (true) {
                if (it.hasNext()) {
                    Object next = it.next();
                    if (C2PO.A0Y(((PeopleAdapterItem) next).getTitle(), peopleAdapterItem.getTitle())) {
                        if (next != null) {
                            A0m.add(next);
                        }
                    }
                }
            }
        }
        list.removeAll(A0m);
    }

    public static final void update(@NotNull List<PeopleAdapterItem> list, @NotNull List<? extends PeopleAdapterItem> list2) {
        Object obj;
        C2PO.A0N(list, list2);
        for (PeopleAdapterItem peopleAdapterItem : list2) {
            Iterator<C2RC<? extends T>> it = new C2RA(new C2QF(list)).iterator();
            while (true) {
                if (it.hasNext()) {
                    obj = it.next();
                    if (C2PO.A0Y(((PeopleAdapterItem) ((C2RC) obj).A01).getTitle(), peopleAdapterItem.getTitle())) {
                        break;
                    }
                } else {
                    obj = null;
                    break;
                }
            }
            C2RC c2rc = (C2RC) obj;
            if (c2rc != null) {
                list.set(c2rc.A00, peopleAdapterItem);
            }
        }
    }

    public static final void upsert(@NotNull List<PeopleAdapterItem> list, @NotNull List<? extends PeopleAdapterItem> list2) {
        Object obj;
        C2PO.A0N(list, list2);
        ArrayList A0m = AnonymousClass001.A0m();
        for (PeopleAdapterItem peopleAdapterItem : list2) {
            Iterator<C2RC<? extends T>> it = new C2RA(new C2QF(list)).iterator();
            while (true) {
                if (it.hasNext()) {
                    obj = it.next();
                    if (C2PO.A0Y(((PeopleAdapterItem) ((C2RC) obj).A01).getTitle(), peopleAdapterItem.getTitle())) {
                        break;
                    }
                } else {
                    obj = null;
                    break;
                }
            }
            C2RC c2rc = (C2RC) obj;
            if (c2rc == null || list.set(c2rc.A00, peopleAdapterItem) == null) {
                A0m.add(peopleAdapterItem);
            }
        }
        list.addAll(A0m);
    }
}
