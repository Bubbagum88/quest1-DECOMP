package com.oculus.panelapp.people.recentlymet.adapter;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.systemdialog.DialogList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0003\u0003\u0004\u0005B\u0007\b\u0004¢\u0006\u0002\u0010\u0002\u0082\u0001\u0003\u0006\u0007\b¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState;", "", "()V", "Error", "Loading", "Success", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState$Error;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState$Loading;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState$Success;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class RecentlyMetUIState {

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\u0007\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\b\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState$Error;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState;", "errorMessage", "", "(Ljava/lang/String;)V", "getErrorMessage", "()Ljava/lang/String;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
    public static final /* data */ class Error extends RecentlyMetUIState {

        @Nullable
        public final String errorMessage;

        @Nullable
        /* renamed from: component1, reason: from getter */
        public final String getErrorMessage() {
            return this.errorMessage;
        }

        @NotNull
        public final Error copy(@Nullable String errorMessage) {
            return new Error(errorMessage);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Error) && C2PO.A0Y(this.errorMessage, ((Error) other).errorMessage));
        }

        @NotNull
        public String toString() {
            return C03K.A06("Error(errorMessage=", this.errorMessage, ')');
        }

        public static /* synthetic */ Error copy$default(Error error, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                str = error.errorMessage;
            }
            return new Error(str);
        }

        @Nullable
        public final String getErrorMessage() {
            return this.errorMessage;
        }

        public int hashCode() {
            return C1Gc.A08(this.errorMessage);
        }

        public Error(@Nullable String str) {
            this.errorMessage = str;
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState$Loading;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState;", "()V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Loading extends RecentlyMetUIState {

        @NotNull
        public static final Loading INSTANCE = new Loading();
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u001b\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u000f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0006HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00062\b\u0010\u0010\u001a\u0004\u0018\u00010\u0011HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState$Success;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState;", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "groupsEmpty", "", "(Ljava/util/List;Z)V", "getGroupsEmpty", "()Z", "getItems", "()Ljava/util/List;", "component1", "component2", "copy", "equals", "other", "", "hashCode", "", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
    public static final /* data */ class Success extends RecentlyMetUIState {
        public final boolean groupsEmpty;

        @NotNull
        public final List<PeopleAdapterItem> items;

        /* JADX WARN: Multi-variable type inference failed */
        public Success(@NotNull List<? extends PeopleAdapterItem> list, boolean z) {
            C2PO.A0K(list, 1);
            this.items = list;
            this.groupsEmpty = z;
        }

        @NotNull
        public final List<PeopleAdapterItem> component1() {
            return this.items;
        }

        /* renamed from: component2, reason: from getter */
        public final boolean getGroupsEmpty() {
            return this.groupsEmpty;
        }

        @NotNull
        public final Success copy(@NotNull List<? extends PeopleAdapterItem> items, boolean groupsEmpty) {
            C2PO.A0K(items, 0);
            return new Success(items, groupsEmpty);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof Success) {
                    Success success = (Success) other;
                    if (!C2PO.A0Y(this.items, success.items) || this.groupsEmpty != success.groupsEmpty) {
                    }
                }
                return false;
            }
            return true;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int hashCode = this.items.hashCode() * 31;
            boolean z = this.groupsEmpty;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            return hashCode + i;
        }

        public static /* synthetic */ Success copy$default(Success success, List list, boolean z, int i, Object obj) {
            if ((i & 1) != 0) {
                list = success.items;
            }
            if ((i & 2) != 0) {
                z = success.groupsEmpty;
            }
            C2PO.A0K(list, 0);
            return new Success(list, z);
        }

        public final boolean getGroupsEmpty() {
            return this.groupsEmpty;
        }

        @NotNull
        public final List<PeopleAdapterItem> getItems() {
            return this.items;
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("Success(items=");
            A0j.append(this.items);
            A0j.append(", groupsEmpty=");
            A0j.append(this.groupsEmpty);
            return C1Gc.A0x(A0j);
        }
    }

    public /* synthetic */ RecentlyMetUIState(C07961lJ c07961lJ) {
    }

    public RecentlyMetUIState() {
    }
}
