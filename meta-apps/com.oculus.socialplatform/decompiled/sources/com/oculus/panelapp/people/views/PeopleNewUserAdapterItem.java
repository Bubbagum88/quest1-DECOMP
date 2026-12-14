package com.oculus.panelapp.people.views;

import android.content.Context;
import com.oculus.socialplatform.R;
import java.util.Arrays;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u0001H\u0016J\b\u0010\u000e\u001a\u00020\bH\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\b\u0010\u0011\u001a\u00020\u0012H\u0016R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0013"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleNewUserAdapterItem;", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "getContext", "()Landroid/content/Context;", "title", "", "getTitle", "()Ljava/lang/String;", "equals", "", "item", "getID", "getItemViewType", "Lcom/oculus/panelapp/people/views/PeopleAdapterItemType;", "hashCode", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleNewUserAdapterItem implements PeopleAdapterItem {

    @NotNull
    public final Context context;

    @NotNull
    public final String title;

    public PeopleNewUserAdapterItem(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.title = C2PO.A05(context.getResources(), R.string.people_tablet_new_user_title_text);
        this.context = context;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(@NotNull PeopleAdapterItem item) {
        C2PO.A0K(item, 0);
        return equals((Object) item);
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    /* renamed from: getID, reason: from getter */
    public String getTitle() {
        return this.title;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.NEW_USER;
    }

    @NotNull
    public final String getTitle() {
        return this.title;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.title});
    }
}
