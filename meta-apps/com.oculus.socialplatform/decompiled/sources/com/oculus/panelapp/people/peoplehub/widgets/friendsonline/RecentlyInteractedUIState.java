package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.systemdialog.DialogList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0003\u0003\u0004\u0005B\u0007\b\u0004¢\u0006\u0002\u0010\u0002\u0082\u0001\u0003\u0006\u0007\b¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState;", "", "()V", "Empty", "Loading", "Success", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState$Empty;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState$Loading;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState$Success;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class RecentlyInteractedUIState {

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState$Empty;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState;", "()V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Empty extends RecentlyInteractedUIState {

        @NotNull
        public static final Empty INSTANCE = new Empty();
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState$Loading;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState;", "()V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Loading extends RecentlyInteractedUIState {

        @NotNull
        public static final Loading INSTANCE = new Loading();
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u000f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\u0019\u0010\t\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\rHÖ\u0003J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001J\t\u0010\u0010\u001a\u00020\u0011HÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState$Success;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState;", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem;", "(Ljava/util/List;)V", "getItems", "()Ljava/util/List;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
    public static final /* data */ class Success extends RecentlyInteractedUIState {

        @NotNull
        public final List<RecentlyInteractedItem> items;

        /* JADX WARN: Multi-variable type inference failed */
        public Success(@NotNull List<? extends RecentlyInteractedItem> list) {
            C2PO.A0K(list, 1);
            this.items = list;
        }

        @NotNull
        public final List<RecentlyInteractedItem> component1() {
            return this.items;
        }

        @NotNull
        public final Success copy(@NotNull List<? extends RecentlyInteractedItem> items) {
            C2PO.A0K(items, 0);
            return new Success(items);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Success) && C2PO.A0Y(this.items, ((Success) other).items));
        }

        public int hashCode() {
            return this.items.hashCode();
        }

        public static /* synthetic */ Success copy$default(Success success, List list, int i, Object obj) {
            if ((i & 1) != 0) {
                list = success.items;
            }
            C2PO.A0K(list, 0);
            return new Success(list);
        }

        @NotNull
        public final List<RecentlyInteractedItem> getItems() {
            return this.items;
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("Success(items=");
            A0j.append(this.items);
            return C1Gc.A0x(A0j);
        }
    }

    public /* synthetic */ RecentlyInteractedUIState(C07961lJ c07961lJ) {
    }

    public RecentlyInteractedUIState() {
    }
}
