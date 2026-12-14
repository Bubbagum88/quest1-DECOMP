package com.oculus.panelapp.parties.views;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.PartiesInviteeViewBinding;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C4Jy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesPreRingListAdapter extends C4Jy<PartiesInviteeViewHolder> {
    public static final int MAX_PROFILE_IMAGES = 3;
    public static final String TAG = LoggingUtil.tag(PartiesPreRingListAdapter.class);
    public List<FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node> mInvitees = AnonymousClass001.A0m();
    public PartiesTabletPanelApp mPanelApp;

    public void destroy() {
        this.mInvitees.clear();
        notifyDataSetChanged();
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mInvitees.size();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(PartiesInviteeViewHolder partiesInviteeViewHolder, int i) {
        partiesInviteeViewHolder.setInvitee(this.mInvitees.get(i));
    }

    @Override // kotlin.C4Jy
    public /* bridge */ /* synthetic */ void onViewRecycled(PartiesInviteeViewHolder partiesInviteeViewHolder) {
        partiesInviteeViewHolder.setInvitee(null);
    }

    public PartiesPreRingListAdapter(PartiesTabletPanelApp partiesTabletPanelApp) {
        this.mPanelApp = partiesTabletPanelApp;
    }

    @Override // kotlin.C4Jy
    public PartiesInviteeViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new PartiesInviteeViewHolder(PartiesInviteeViewBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
    }

    public void setInvitees(List<FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges> list) {
        this.mInvitees = AnonymousClass001.A0v(list.stream().map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingListAdapter$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges) obj).getNode();
            }
        }).filter(new Predicate() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingListAdapter$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }).limit(3L));
        notifyDataSetChanged();
    }

    /* renamed from: onViewRecycled, reason: avoid collision after fix types in other method */
    public void onViewRecycled2(PartiesInviteeViewHolder partiesInviteeViewHolder) {
        partiesInviteeViewHolder.setInvitee(null);
    }
}
