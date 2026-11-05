package com.oculus.common.follow.views;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.FollowEmptyStateBinding;
import com.oculus.common.follow.databinding.FollowUserListItemBinding;
import com.oculus.common.follow.logging.FollowLogInfo;
import com.oculus.common.funnellogger.LogInfoGetter;
import com.oculus.common.funnellogger.model.ContentType;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> implements LogInfoGetter<FollowLogInfo> {
    private static final String TAG = LoggingUtil.tag(FollowAdapter.class);
    private final FollowTabletPanelController mFollowTabletPanelController;
    private final List<FollowAdapterItem> mItems = new ArrayList();

    public FollowAdapter(FollowTabletPanelController followTabletPanelController) {
        this.mFollowTabletPanelController = followTabletPanelController;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        Context context = viewGroup.getContext();
        if (!this.mItems.isEmpty() && (this.mItems.get(0) instanceof FollowEmptyAdapterItem)) {
            return new FollowEmptyViewHolder(FollowEmptyStateBinding.inflate(LayoutInflater.from(context), viewGroup, false), context, this.mFollowTabletPanelController);
        }
        return new FollowUserRowViewHolder(FollowUserListItemBinding.inflate(LayoutInflater.from(context), viewGroup, false), context, this.mFollowTabletPanelController);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) throws Resources.NotFoundException {
        if (viewHolder instanceof FollowUserRowViewHolder) {
            ((FollowUserRowViewHolder) viewHolder).bindUser((FollowUserAdapterItem) this.mItems.get(i));
            this.mFollowTabletPanelController.logOcPymkImpression(this.mItems.get(i).getID(), i);
        } else if (viewHolder instanceof FollowEmptyViewHolder) {
            ((FollowEmptyViewHolder) viewHolder).bindData((FollowEmptyAdapterItem) this.mItems.get(i));
        } else {
            Log.e(TAG, "Unhandled ViewHolder provided");
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mItems.size();
    }

    public void setData(List<FollowAdapterItem> list) {
        DiffUtil.DiffResult diffResultCalculateDiff = DiffUtil.calculateDiff(new FollowAdapterDiffCallback(list, this.mItems));
        this.mItems.clear();
        this.mItems.addAll(list);
        diffResultCalculateDiff.dispatchUpdatesTo(this);
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public boolean getLogInfo(int i, FollowLogInfo followLogInfo) {
        FollowAdapterItem followAdapterItem;
        if (i >= this.mItems.size() || (followAdapterItem = this.mItems.get(i)) == null || (followAdapterItem instanceof FollowEmptyAdapterItem)) {
            return false;
        }
        followLogInfo.setSurface(Surface.PROFILE);
        followLogInfo.setLogId(followAdapterItem.getID());
        followLogInfo.setSubSurface(this.mFollowTabletPanelController.getCurrentTabType().getFollowSubsurface().toString());
        followLogInfo.setContentType(ContentType.USER);
        return true;
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public FollowLogInfo getNewLogInfo() {
        return new FollowLogInfo();
    }
}
