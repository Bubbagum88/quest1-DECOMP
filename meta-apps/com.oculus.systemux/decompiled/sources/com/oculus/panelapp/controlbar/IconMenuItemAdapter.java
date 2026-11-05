package com.oculus.panelapp.controlbar;

import android.graphics.Rect;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controlbar.databinding.IconMenuItemBinding;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IconMenuItemAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> {
    private static final String TAG = LoggingUtil.tag(IconMenuItemAdapter.class);
    private final String mBarLayer;
    private final List<IconMenuItem> mItems = new ArrayList();
    private final ControlBarPanelApp mPanelApp;

    public IconMenuItemAdapter(ControlBarPanelApp controlBarPanelApp, String str) {
        this.mPanelApp = controlBarPanelApp;
        this.mBarLayer = str;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new IconMenuItemViewHolder(IconMenuItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp, this.mBarLayer);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        if (viewHolder instanceof IconMenuItemViewHolder) {
            ((IconMenuItemViewHolder) viewHolder).bindData(this.mItems.get(i));
        } else {
            Log.e(TAG, "Unhandled ViewHolder provided");
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mItems.size();
    }

    public void setData(List<IconMenuItem> list) {
        this.mItems.clear();
        this.mItems.addAll(list);
    }

    public RecyclerView.ItemDecoration getItemDecoration() {
        return new RecyclerView.ItemDecoration() { // from class: com.oculus.panelapp.controlbar.IconMenuItemAdapter.1
            @Override // androidx.recyclerview.widget.RecyclerView.ItemDecoration
            public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, RecyclerView.State state) {
                super.getItemOffsets(rect, view, recyclerView, state);
                int childAdapterPosition = recyclerView.getChildAdapterPosition(view);
                if (childAdapterPosition == -1) {
                    return;
                }
                if (childAdapterPosition == 0) {
                    rect.left = 0;
                } else {
                    rect.left = (recyclerView.getLayoutParams().width - (IconMenuItemAdapter.this.mItems.size() * view.getLayoutParams().width)) / (IconMenuItemAdapter.this.mItems.size() - 1);
                }
            }
        };
    }
}
