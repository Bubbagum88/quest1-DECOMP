package com.oculus.panelapp.socialparties.views;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesPreviousPartyItemBinding;
import com.oculus.panelapp.socialparties.views.holders.PartyViewHolder;
import com.oculus.panelapp.socialparties.views.listitems.PartiesListAdapterItem;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesListAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(PartiesListAdapter.class);
    public List<PartiesListAdapterItem> mItems = AnonymousClass001.A0m();
    public SocialPartiesTabletPanelApp mPanelApp;

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mItems.size();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (c4y1 instanceof PartyViewHolder) {
            ((PartyViewHolder) c4y1).bindPreviousParty(this.mItems.get(i));
        }
    }

    public void setData(List<PartiesListAdapterItem> list) {
        C44J A00 = C44L.A00(new PartiesListAdapterDiffCallback(list, this.mItems));
        this.mItems.clear();
        this.mItems.addAll(list);
        A00.A02(this);
        this.mItems.size();
    }

    public PartiesListAdapter(SocialPartiesTabletPanelApp socialPartiesTabletPanelApp) {
        this.mPanelApp = socialPartiesTabletPanelApp;
    }

    public void destroy() {
        setData(AnonymousClass001.A0m());
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new PartyViewHolder(SocialPartiesPreviousPartyItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
    }
}
