package com.oculus.panelapp.people.recentlymet.adapter;

import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import com.bumptech.glide.load.resource.bitmap.RoundedCorners;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapter;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogListItem;
import kotlin.C05510rc;
import kotlin.C0Ks;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\n\"\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetGroupHeaderViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "view", "Landroid/view/View;", "(Landroid/view/View;)V", "appIcon", "Landroid/widget/ImageView;", "callback", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "getCallback", "()Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "setCallback", "(Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;)V", "followAllButton", "Lcom/oculus/ocui/OCButton;", "ocEventHandler", "Lcom/oculus/ocui/OCEventHandler;", DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY, "Landroid/widget/TextView;", "onBind", "", "item", "Lcom/oculus/panelapp/people/recentlymet/adapter/AppGroupAdapterItem;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupHeaderViewHolder extends C4Y1 {

    @NotNull
    public final ImageView appIcon;

    @Nullable
    public RecentlyMetAdapter.RecentlyMetAdapterCallback callback;

    @NotNull
    public final OCButton followAllButton;

    @NotNull
    public final OCEventHandler ocEventHandler;

    @NotNull
    public final TextView titleText;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetGroupHeaderViewHolder(@NotNull View view) {
        super(view);
        C2PO.A0K(view, 1);
        this.appIcon = (ImageView) C2PO.A00(view, R.id.app_icon);
        this.followAllButton = (OCButton) C2PO.A00(view, R.id.follow_all_button);
        this.titleText = (TextView) C2PO.A00(view, R.id.title_text);
        this.ocEventHandler = DiGraph.INSTANCE.getInstance().ocEventHandler;
    }

    public final void onBind(@NotNull final AppGroupAdapterItem item) {
        C2PO.A0K(item, 0);
        C05510rc transform = new C05510rc().transform(new RoundedCorners(C1Gc.A02(this.itemView.getContext())));
        C2PO.A0E(transform);
        ComponentCallbacks2C01670Ho.A02(this.itemView.getContext()).mo7load(item.appIconUrl).apply((C0Ks<?>) transform).into(this.appIcon);
        this.titleText.setText(item.groupText);
        OCButton oCButton = this.followAllButton;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetGroupHeaderViewHolder$onBind$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                RecentlyMetAdapter.RecentlyMetAdapterCallback recentlyMetAdapterCallback = RecentlyMetGroupHeaderViewHolder.this.callback;
                if (recentlyMetAdapterCallback != null) {
                    recentlyMetAdapterCallback.onRecentlyPlayedGroupClicked(item.groupId);
                }
            }
        };
        oCButton.mEventHandler = this.ocEventHandler;
        oCButton.setEnabled(item.followAllEnabled);
    }

    @Nullable
    public final RecentlyMetAdapter.RecentlyMetAdapterCallback getCallback() {
        return this.callback;
    }

    public final void setCallback(@Nullable RecentlyMetAdapter.RecentlyMetAdapterCallback recentlyMetAdapterCallback) {
        this.callback = recentlyMetAdapterCallback;
    }
}
