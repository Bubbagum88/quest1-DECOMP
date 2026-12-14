package com.oculus.common.follow.views;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.FollowEmptyStateBinding;
import com.oculus.common.follow.databinding.FollowUserListItemBinding;
import com.oculus.common.follow.logging.FollowLogInfo;
import com.oculus.common.funnellogger.LogInfoGetter;
import com.oculus.common.funnellogger.model.ContentType;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowAdapter extends C4Jy<C4Y1> implements LogInfoGetter<FollowLogInfo> {
    public static final String TAG = LoggingUtil.tag(FollowAdapter.class);
    public final FollowTabletPanelController mFollowTabletPanelController;
    public final List<FollowAdapterItem> mItems = AnonymousClass001.A0m();

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mItems.size();
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public boolean getLogInfo(int i, FollowLogInfo followLogInfo) {
        FollowAdapterItem followAdapterItem;
        if (i >= this.mItems.size() || (followAdapterItem = this.mItems.get(i)) == null || (followAdapterItem instanceof FollowEmptyAdapterItem)) {
            return false;
        }
        followLogInfo.mSurface = Surface.PROFILE;
        followLogInfo.mLogId = followAdapterItem.getID();
        followLogInfo.mSubSurface = this.mFollowTabletPanelController.getCurrentTabType().getFollowSubsurface().toString();
        followLogInfo.mContentType = ContentType.USER;
        return true;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public FollowLogInfo getNewLogInfo() {
        return new FollowLogInfo();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (c4y1 instanceof FollowUserRowViewHolder) {
            ((FollowUserRowViewHolder) c4y1).bindUser((FollowUserAdapterItem) this.mItems.get(i));
            this.mFollowTabletPanelController.logOcPymkImpression(this.mItems.get(i).getID(), i);
        } else if (c4y1 instanceof FollowEmptyViewHolder) {
            ((FollowEmptyViewHolder) c4y1).bindData((FollowEmptyAdapterItem) this.mItems.get(i));
        } else {
            Log.e(TAG, "Unhandled ViewHolder provided");
        }
    }

    public void setData(List<FollowAdapterItem> list) {
        C44J A00 = C44L.A00(new FollowAdapterDiffCallback(list, this.mItems));
        this.mItems.clear();
        this.mItems.addAll(list);
        A00.A02(this);
    }

    public FollowAdapter(FollowTabletPanelController followTabletPanelController) {
        this.mFollowTabletPanelController = followTabletPanelController;
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        Context context = viewGroup.getContext();
        return (this.mItems.isEmpty() || !(this.mItems.get(0) instanceof FollowEmptyAdapterItem)) ? new FollowUserRowViewHolder(FollowUserListItemBinding.inflate(LayoutInflater.from(context), viewGroup, false), context, this.mFollowTabletPanelController) : new FollowEmptyViewHolder(FollowEmptyStateBinding.inflate(LayoutInflater.from(context), viewGroup, false), context, this.mFollowTabletPanelController);
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public /* bridge */ /* synthetic */ FollowLogInfo getNewLogInfo() {
        return new FollowLogInfo();
    }
}
