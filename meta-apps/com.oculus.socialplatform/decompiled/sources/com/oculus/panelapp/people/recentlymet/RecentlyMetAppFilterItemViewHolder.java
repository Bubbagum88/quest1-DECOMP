package com.oculus.panelapp.people.recentlymet;

import android.view.View;
import com.bumptech.glide.load.resource.bitmap.RoundedCorners;
import com.oculus.panelapp.people.databinding.RecentlyMetAppFilterListItemBinding;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapter;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapterItem;
import kotlin.C05510rc;
import kotlin.C0Ks;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0016\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppFilterItemViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "binding", "Lcom/oculus/panelapp/people/databinding/RecentlyMetAppFilterListItemBinding;", "(Lcom/oculus/panelapp/people/databinding/RecentlyMetAppFilterListItemBinding;)V", "onBind", "", "item", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItem;", "callback", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapter$OnApplicationClickedCallback;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAppFilterItemViewHolder extends C4Y1 {

    @NotNull
    public final RecentlyMetAppFilterListItemBinding binding;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetAppFilterItemViewHolder(@NotNull RecentlyMetAppFilterListItemBinding recentlyMetAppFilterListItemBinding) {
        super(recentlyMetAppFilterListItemBinding.mRoot);
        C2PO.A0K(recentlyMetAppFilterListItemBinding, 1);
        this.binding = recentlyMetAppFilterListItemBinding;
    }

    public final void onBind(@NotNull final RecentlyMetAppFilterAdapterItem item, @NotNull final RecentlyMetAppFilterAdapter.OnApplicationClickedCallback callback) {
        C2PO.A0N(item, callback);
        C05510rc transform = new C05510rc().transform(new RoundedCorners(C1Gc.A02(this.itemView.getContext())));
        C2PO.A0E(transform);
        ComponentCallbacks2C01670Ho.A02(this.itemView.getContext()).mo7load(item.appIconUrl).apply((C0Ks<?>) transform).into(this.binding.appIcon);
        RecentlyMetAppFilterListItemBinding recentlyMetAppFilterListItemBinding = this.binding;
        recentlyMetAppFilterListItemBinding.titleText.setText(item.appName);
        recentlyMetAppFilterListItemBinding.container.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterItemViewHolder$onBind$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                RecentlyMetAppFilterAdapterItem recentlyMetAppFilterAdapterItem = RecentlyMetAppFilterAdapterItem.this;
                callback.onApplicationClicked(recentlyMetAppFilterAdapterItem.selected ? null : recentlyMetAppFilterAdapterItem.appId);
            }
        });
        recentlyMetAppFilterListItemBinding.container.setSelected(item.selected);
    }
}
