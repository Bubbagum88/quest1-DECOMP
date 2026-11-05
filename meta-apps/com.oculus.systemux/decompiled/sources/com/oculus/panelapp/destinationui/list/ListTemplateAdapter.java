package com.oculus.panelapp.destinationui.list;

import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.databinding.ListTemplateFooterViewBinding;
import com.oculus.panelapp.destinationui.databinding.ListTemplateSubdestinationViewBinding;
import com.oculus.panelapp.destinationui.databinding.ListTemplateTitleViewBinding;
import com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding;
import com.oculus.panelapp.destinationui.list.SubdestinationListTemplateView;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateAdapter.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> {

    @NotNull
    private static final String FRIENDING_TOOLTIP_OGA_SEEN_KEY = "destination_ui_friending_tooltip_oga_seen";

    @Nullable
    private String friendingTooltipUserId;

    @NotNull
    private final List<ListTemplateItem> items;
    private int numUserItems;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @Nullable
    private SubdestinationListTemplateView.SubdestinationOnClickCallback subdestinationOnClickCallback;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(ListTemplateAdapter.class);

    public ListTemplateAdapter(@NotNull DestinationUiPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.panelApp = panelApp;
        this.preferencesManager = new PreferencesManager();
        this.friendingTooltipUserId = "";
        this.items = new ArrayList();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        return this.items.get(i).getItemViewType().ordinal();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NotNull
    public RecyclerView.ViewHolder onCreateViewHolder(@NotNull ViewGroup parent, int i) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        if (i == ListTemplateItemType.FOOTER.ordinal()) {
            ListTemplateFooterViewBinding listTemplateFooterViewBindingInflate = ListTemplateFooterViewBinding.inflate(LayoutInflater.from(parent.getContext()), parent, false);
            Intrinsics.checkNotNullExpressionValue(listTemplateFooterViewBindingInflate, "inflate(\n               ….context), parent, false)");
            return new ListTemplateFooterViewHolder(listTemplateFooterViewBindingInflate);
        }
        if (i == ListTemplateItemType.SUBDESTINATION.ordinal()) {
            ListTemplateSubdestinationViewBinding listTemplateSubdestinationViewBindingInflate = ListTemplateSubdestinationViewBinding.inflate(LayoutInflater.from(parent.getContext()), parent, false);
            Intrinsics.checkNotNullExpressionValue(listTemplateSubdestinationViewBindingInflate, "inflate(\n               ….context), parent, false)");
            return new ListTemplateSubdestinationViewHolder(listTemplateSubdestinationViewBindingInflate, this.panelApp, this.subdestinationOnClickCallback);
        }
        if (i == ListTemplateItemType.TITLE.ordinal()) {
            ListTemplateTitleViewBinding listTemplateTitleViewBindingInflate = ListTemplateTitleViewBinding.inflate(LayoutInflater.from(parent.getContext()), parent, false);
            Intrinsics.checkNotNullExpressionValue(listTemplateTitleViewBindingInflate, "inflate(\n               ….context), parent, false)");
            return new ListTemplateTitleViewHolder(listTemplateTitleViewBindingInflate);
        }
        ListTemplateUserViewBinding listTemplateUserViewBindingInflate = ListTemplateUserViewBinding.inflate(LayoutInflater.from(parent.getContext()), parent, false);
        Intrinsics.checkNotNullExpressionValue(listTemplateUserViewBindingInflate, "inflate(LayoutInflater.f….context), parent, false)");
        return new ListTemplateUserViewHolder(listTemplateUserViewBindingInflate, this.panelApp);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NotNull RecyclerView.ViewHolder holder, int i) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        if (holder instanceof ListTemplateFooterViewHolder) {
            ListTemplateItem listTemplateItem = this.items.get(i);
            Intrinsics.checkNotNull(listTemplateItem, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.ListTemplateFooterItem");
            ((ListTemplateFooterViewHolder) holder).bindData((ListTemplateFooterItem) listTemplateItem);
            return;
        }
        if (holder instanceof ListTemplateSubdestinationViewHolder) {
            ListTemplateItem listTemplateItem2 = this.items.get(i);
            Intrinsics.checkNotNull(listTemplateItem2, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.ListTemplateSubdestinationItem");
            ((ListTemplateSubdestinationViewHolder) holder).bindSubdestination((ListTemplateSubdestinationItem) listTemplateItem2);
            return;
        }
        if (holder instanceof ListTemplateTitleViewHolder) {
            ListTemplateItem listTemplateItem3 = this.items.get(i);
            Intrinsics.checkNotNull(listTemplateItem3, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.ListTemplateTitleItem");
            ((ListTemplateTitleViewHolder) holder).bindData((ListTemplateTitleItem) listTemplateItem3);
            return;
        }
        if (holder instanceof ListTemplateUserViewHolder) {
            ListTemplateUserViewHolder listTemplateUserViewHolder = (ListTemplateUserViewHolder) holder;
            ListTemplateItem listTemplateItem4 = this.items.get(i);
            Intrinsics.checkNotNull(listTemplateItem4, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.ListTemplateUserItem");
            listTemplateUserViewHolder.bindUser((ListTemplateUserItem) listTemplateItem4);
            String str = this.friendingTooltipUserId;
            if (str == null || str.length() == 0) {
                return;
            }
            ListTemplateItem listTemplateItem5 = this.items.get(i);
            Intrinsics.checkNotNull(listTemplateItem5, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.ListTemplateUserItem");
            if (Intrinsics.areEqual(((ListTemplateUserItem) listTemplateItem5).getUser().getUserId(), this.friendingTooltipUserId)) {
                listTemplateUserViewHolder.showFriendingTooltip();
                this.friendingTooltipUserId = null;
                return;
            }
            return;
        }
        Log.e(TAG, "Unhandled ViewHolder provided");
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onViewDetachedFromWindow(@NotNull RecyclerView.ViewHolder holder) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        if (holder instanceof ListTemplateUserViewHolder) {
            ListTemplateUserViewHolder listTemplateUserViewHolder = (ListTemplateUserViewHolder) holder;
            listTemplateUserViewHolder.dismissDropdown();
            listTemplateUserViewHolder.dismissFriendingTooltip();
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.items.size();
    }

    public final void setData(@NotNull List<? extends ListTemplateItem> newItems) {
        Intrinsics.checkNotNullParameter(newItems, "newItems");
        DiffUtil.DiffResult diffResultCalculateDiff = DiffUtil.calculateDiff(new ListTemplateAdapterDiffUtilCallback(newItems, this.items));
        Intrinsics.checkNotNullExpressionValue(diffResultCalculateDiff, "calculateDiff(ListTempla…allback(newItems, items))");
        this.items.clear();
        this.items.addAll(newItems);
        diffResultCalculateDiff.dispatchUpdatesTo(this);
        ArrayList arrayList = new ArrayList();
        for (Object obj : newItems) {
            if (((ListTemplateItem) obj).getItemViewType() == ListTemplateItemType.USER) {
                arrayList.add(obj);
            }
        }
        this.numUserItems = arrayList.size();
    }

    public final void maybeSetFriendingTooltip(@Nullable String str) {
        Pair pair = this.preferencesManager.getBoolean(FRIENDING_TOOLTIP_OGA_SEEN_KEY);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "preference.first");
        if (!((Boolean) obj).booleanValue() || ((Boolean) pair.second).booleanValue()) {
            return;
        }
        this.friendingTooltipUserId = str;
        String str2 = this.friendingTooltipUserId;
        if (str2 == null || str2.length() == 0) {
            return;
        }
        this.preferencesManager.set(FRIENDING_TOOLTIP_OGA_SEEN_KEY, true);
    }

    public final void setSubdestinationOnClickCallback(@Nullable SubdestinationListTemplateView.SubdestinationOnClickCallback subdestinationOnClickCallback) {
        this.subdestinationOnClickCallback = subdestinationOnClickCallback;
    }

    /* compiled from: ListTemplateAdapter.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
