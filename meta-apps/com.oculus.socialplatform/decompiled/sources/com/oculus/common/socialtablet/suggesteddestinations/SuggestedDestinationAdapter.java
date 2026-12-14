package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.GroupDestinationCardBinding;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationCardBinding;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationHomeCardBinding;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsUpsellCardBinding;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0018\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0017\u001a\u00020\u0011H\u0002J\u0018\u0010\u0018\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0017\u001a\u00020\u0011H\u0002J\u0018\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0017\u001a\u00020\u0011H\u0002J\u0018\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0017\u001a\u00020\u0011H\u0002J\u0006\u0010\u001b\u001a\u00020\u0014J\b\u0010\u001c\u001a\u00020\u0011H\u0016J\u0010\u0010\u001d\u001a\u00020\u00112\u0006\u0010\u0017\u001a\u00020\u0011H\u0016J\u000e\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH\u0007J\b\u0010\u001f\u001a\u00020\u0014H\u0002J\u0018\u0010 \u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0017\u001a\u00020\u0011H\u0016J\u0018\u0010!\u001a\u00020\u00022\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020\u0011H\u0016J@\u0010%\u001a\u00020\u00142\f\u0010&\u001a\b\u0012\u0004\u0012\u00020\u000e0'2\u0006\u0010(\u001a\u00020\t2\u0006\u0010\u0010\u001a\u00020\u00112\b\b\u0002\u0010)\u001a\u00020*2\u0010\b\u0002\u0010\u0012\u001a\n\u0012\u0004\u0012\u00020\u0014\u0018\u00010\u0013J\u0014\u0010+\u001a\u00020\u00142\f\u0010&\u001a\b\u0012\u0004\u0012\u00020\u000e0'R\u0016\u0010\b\u001a\n \n*\u0004\u0018\u00010\t0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u0016\u0010\u0012\u001a\n\u0012\u0004\u0012\u00020\u0014\u0018\u00010\u0013X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006,"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;)V", "TAG", "", "kotlin.jvm.PlatformType", "groupId", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationAdapterItem;", "partyId", "partySize", "", "returnRoute", "Lkotlin/Function0;", "", "bindDestinationCard", "holder", "position", "bindGroupDestinationCard", "bindHomeCard", "bindUpsellCard", "destroy", "getItemCount", "getItemViewType", "getItems", "maybeAddUpsellCard", "onBindViewHolder", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "setData", "suggestedDestinations", "", "partyIdOrGroupId", "isGroupId", "", "setGroupsData", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationAdapter extends C4Jy<C4Y1> {
    public final String TAG;

    @NotNull
    public final Context context;

    @NotNull
    public String groupId;

    @NotNull
    public final List<SuggestedDestinationAdapterItem> items;

    @NotNull
    public final SocialTabletPanelApp panelApp;

    @NotNull
    public String partyId;
    public int partySize;

    @Nullable
    public C2Sy<C2TX> returnRoute;

    private final void bindDestinationCard(C4Y1 c4y1, int i) {
        C2PO.A0S(c4y1, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewHolder");
        SuggestedDestinationCardViewHolder suggestedDestinationCardViewHolder = (SuggestedDestinationCardViewHolder) c4y1;
        if (i >= this.items.size()) {
            C4Jy.A00(this, i);
            return;
        }
        SuggestedDestinationAdapterItem suggestedDestinationAdapterItem = this.items.get(i);
        C2PO.A0S(suggestedDestinationAdapterItem, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardAdapterItem");
        suggestedDestinationCardViewHolder.bindDestination((SuggestedDestinationCardAdapterItem) suggestedDestinationAdapterItem, this.partyId.length() == 0 ? this.groupId : this.partyId, this.partySize, !(this.groupId.length() == 0), this.returnRoute);
    }

    public final void destroy() {
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        if (c4y1 instanceof SuggestedDestinationCardViewHolder) {
            bindDestinationCard(c4y1, i);
            return;
        }
        if (c4y1 instanceof SuggestedDestinationHomeCardViewHolder) {
            bindHomeCard(c4y1, i);
            return;
        }
        if (c4y1 instanceof SuggestedDestinationUpsellCardViewHolder) {
            bindUpsellCard(c4y1, i);
        } else if (c4y1 instanceof GroupDestinationCardViewHolder) {
            bindGroupDestinationCard(c4y1, i);
        } else {
            C0P1.A01(this.TAG, "Unhandled ViewHolder provided");
        }
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        if (i == SuggestedDestinationCardAdapterType.DESTINATION.ordinal()) {
            Context context = viewGroup.getContext();
            SuggestedDestinationCardBinding inflate = SuggestedDestinationCardBinding.inflate(LayoutInflater.from(context), viewGroup, false);
            C2PO.A0E(inflate);
            viewGroup.getContext();
            C2PO.A0E(context);
            return new SuggestedDestinationCardViewHolder(context, this.panelApp, inflate);
        }
        if (i == SuggestedDestinationCardAdapterType.HOME.ordinal()) {
            Context context2 = viewGroup.getContext();
            SuggestedDestinationHomeCardBinding inflate2 = SuggestedDestinationHomeCardBinding.inflate(LayoutInflater.from(context2), viewGroup, false);
            C2PO.A0E(inflate2);
            viewGroup.getContext();
            C2PO.A0E(context2);
            return new SuggestedDestinationHomeCardViewHolder(context2, this.panelApp, inflate2);
        }
        if (i == SuggestedDestinationCardAdapterType.UPSELL.ordinal()) {
            Context context3 = viewGroup.getContext();
            SuggestedDestinationsUpsellCardBinding inflate3 = SuggestedDestinationsUpsellCardBinding.inflate(LayoutInflater.from(context3), viewGroup, false);
            C2PO.A0E(inflate3);
            viewGroup.getContext();
            C2PO.A0E(context3);
            return new SuggestedDestinationUpsellCardViewHolder(context3, this.panelApp, inflate3);
        }
        if (i != SuggestedDestinationCardAdapterType.GROUP.ordinal()) {
            throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
        }
        Context context4 = viewGroup.getContext();
        GroupDestinationCardBinding inflate4 = GroupDestinationCardBinding.inflate(LayoutInflater.from(context4), viewGroup, false);
        C2PO.A0E(inflate4);
        viewGroup.getContext();
        C2PO.A0E(context4);
        return new GroupDestinationCardViewHolder(context4, this.panelApp, inflate4);
    }

    public final void setGroupsData(@NotNull List<? extends SuggestedDestinationAdapterItem> suggestedDestinations) {
        C2PO.A0K(suggestedDestinations, 0);
        this.items.clear();
        this.items.addAll(suggestedDestinations);
        notifyDataSetChanged();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void setData$default(SuggestedDestinationAdapter suggestedDestinationAdapter, List list, String str, int i, boolean z, C2Sy c2Sy, int i2, Object obj) {
        if ((i2 & 8) != 0) {
            z = false;
        }
        if ((i2 & 16) != 0) {
            c2Sy = null;
        }
        suggestedDestinationAdapter.setData(list, str, i, z, c2Sy);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int position) {
        return this.items.get(position).getItemViewType().ordinal();
    }

    @VisibleForTesting
    @NotNull
    public final List<SuggestedDestinationAdapterItem> getItems() {
        ImmutableList A0A = ImmutableList.A0A(this.items);
        C2PO.A0E(A0A);
        return A0A;
    }

    public SuggestedDestinationAdapter(@NotNull Context context, @NotNull SocialTabletPanelApp socialTabletPanelApp) {
        C2PO.A0O(context, socialTabletPanelApp);
        this.context = context;
        this.panelApp = socialTabletPanelApp;
        this.TAG = LoggingUtil.tag(SuggestedDestinationAdapter.class);
        this.items = AnonymousClass001.A0m();
        this.partyId = "";
        this.groupId = "";
    }

    private final void bindGroupDestinationCard(C4Y1 c4y1, int i) {
        C2PO.A0S(c4y1, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewHolder");
        GroupDestinationCardViewHolder groupDestinationCardViewHolder = (GroupDestinationCardViewHolder) c4y1;
        if (i >= this.items.size()) {
            C4Jy.A00(this, i);
            return;
        }
        SuggestedDestinationAdapterItem suggestedDestinationAdapterItem = this.items.get(i);
        C2PO.A0S(suggestedDestinationAdapterItem, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardAdapterItem");
        groupDestinationCardViewHolder.bindDestination((GroupDestinationCardAdapterItem) suggestedDestinationAdapterItem);
    }

    private final void bindHomeCard(C4Y1 c4y1, int i) {
        C2PO.A0S(c4y1, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewHolder");
        SuggestedDestinationHomeCardViewHolder suggestedDestinationHomeCardViewHolder = (SuggestedDestinationHomeCardViewHolder) c4y1;
        if (i >= this.items.size()) {
            C4Jy.A00(this, i);
            return;
        }
        SuggestedDestinationAdapterItem suggestedDestinationAdapterItem = this.items.get(i);
        C2PO.A0S(suggestedDestinationAdapterItem, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardAdapterItem");
        suggestedDestinationHomeCardViewHolder.bindHome((SuggestedDestinationCardAdapterItem) suggestedDestinationAdapterItem, this.groupId, this.returnRoute);
    }

    private final void bindUpsellCard(C4Y1 c4y1, int i) {
        C2PO.A0S(c4y1, "null cannot be cast to non-null type com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationUpsellCardViewHolder");
        SuggestedDestinationUpsellCardViewHolder suggestedDestinationUpsellCardViewHolder = (SuggestedDestinationUpsellCardViewHolder) c4y1;
        if (i >= this.items.size()) {
            C4Jy.A00(this, i);
        } else {
            suggestedDestinationUpsellCardViewHolder.bindUpsell();
        }
    }

    private final void maybeAddUpsellCard() {
        for (UpsellCardType upsellCardType : UpsellCardType.values()) {
            if (C2PO.A0Y(upsellCardType.name(), DeviceConfigHelper.getString(this.context, DeviceConfigSocialPlatformMC.OC_PARTIES_SUGGESTED_DESTINATIONS_UPSELL_CARD_TYPE)) && !C2PO.A0Y(upsellCardType.name(), UpsellCardType.UNKNOWN.toString())) {
                this.items.add(new SuggestedDestinationUpsellCardAdapterItem());
                return;
            }
        }
    }

    public final void setData(@NotNull List<? extends SuggestedDestinationAdapterItem> list, @NotNull String str, int i, boolean z, @Nullable C2Sy<C2TX> c2Sy) {
        C2PO.A0N(list, str);
        if (z) {
            this.groupId = str;
        } else {
            this.partyId = str;
        }
        this.partySize = i;
        if (c2Sy != null) {
            this.returnRoute = c2Sy;
        }
        this.items.clear();
        this.items.addAll(list);
        maybeAddUpsellCard();
        notifyDataSetChanged();
    }
}
