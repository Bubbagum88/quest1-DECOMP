package com.oculus.systemresource.ui.cpu;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.cpu.CpuProcessViewModel;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuProcessesContentAdapter extends RecyclerView.Adapter {
    public static final int DEFAULT_TYPE = 0;
    private static final String TAG = "CpuProcessesContentAdapter";
    public static final boolean mDebugLog = false;
    private final Context mContext;
    private final List<CpuProcessViewModel> mItems = new ArrayList();
    private final RecyclerView mRootView;

    public void destroy() {
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        return 0;
    }

    public CpuProcessesContentAdapter(Context context, RecyclerView recyclerView) {
        this.mContext = context;
        this.mRootView = recyclerView;
    }

    public void setFromViewModel(List<CpuProcessViewModel> list) {
        HashMap<Integer, Integer> mappingPidToIndex = getMappingPidToIndex(this.mItems);
        HashMap<Integer, Integer> mappingPidToIndex2 = getMappingPidToIndex(list);
        HashSet hashSet = new HashSet(mappingPidToIndex.keySet());
        hashSet.retainAll(mappingPidToIndex2.keySet());
        Iterator it = hashSet.iterator();
        while (it.hasNext()) {
            int intValue = ((Integer) it.next()).intValue();
            int intValue2 = mappingPidToIndex.get(Integer.valueOf(intValue)).intValue();
            int intValue3 = mappingPidToIndex2.get(Integer.valueOf(intValue)).intValue();
            CpuProcessViewModel cpuProcessViewModel = this.mItems.get(intValue2);
            CpuProcessViewModel cpuProcessViewModel2 = list.get(intValue3);
            if (!cpuProcessViewModel.equals(cpuProcessViewModel2)) {
                this.mItems.set(intValue2, cpuProcessViewModel2);
                notifyItemChanged(intValue2);
            }
        }
        for (int size = this.mItems.size() - 1; size >= 0; size--) {
            if (!mappingPidToIndex2.containsKey(Integer.valueOf(this.mItems.get(size).getPid()))) {
                this.mItems.remove(size);
                notifyItemRemoved(size);
            }
        }
        for (int i = 0; i < list.size(); i++) {
            CpuProcessViewModel cpuProcessViewModel3 = list.get(i);
            if (!mappingPidToIndex.containsKey(Integer.valueOf(cpuProcessViewModel3.getPid()))) {
                int size2 = this.mItems.size();
                this.mItems.add(cpuProcessViewModel3);
                notifyItemInserted(size2);
            }
        }
        if (this.mItems.size() != list.size()) {
            refreshAllDueToError(list, "Old size and new size don't match");
            return;
        }
        HashMap<Integer, Integer> mappingPidToIndex3 = getMappingPidToIndex(this.mItems);
        for (int i2 = 0; i2 < list.size(); i2++) {
            CpuProcessViewModel cpuProcessViewModel4 = list.get(i2);
            int pid = cpuProcessViewModel4.getPid();
            if (!mappingPidToIndex2.containsKey(Integer.valueOf(pid))) {
                refreshAllDueToError(list, "New mapping is incorrect");
                return;
            }
            if (!mappingPidToIndex3.containsKey(Integer.valueOf(pid))) {
                refreshAllDueToError(list, "Old model does not exist with new model");
                return;
            }
            int intValue4 = mappingPidToIndex3.get(Integer.valueOf(pid)).intValue();
            CpuProcessViewModel cpuProcessViewModel5 = this.mItems.get(intValue4);
            if (cpuProcessViewModel5.getPid() != cpuProcessViewModel4.getPid()) {
                refreshAllDueToError(list, "Old model PID and new model PID don't match");
                return;
            }
            if (!cpuProcessViewModel5.equals(cpuProcessViewModel4)) {
                refreshAllDueToError(list, "Old model and new model don't match");
                return;
            }
            if (intValue4 != i2) {
                CpuProcessViewModel cpuProcessViewModel6 = this.mItems.get(i2);
                this.mItems.set(intValue4, cpuProcessViewModel6);
                mappingPidToIndex3.put(Integer.valueOf(cpuProcessViewModel6.getPid()), Integer.valueOf(intValue4));
                mappingPidToIndex3.put(Integer.valueOf(pid), Integer.valueOf(i2));
                notifyItemMoved(intValue4, i2);
            }
            this.mItems.set(i2, cpuProcessViewModel4);
        }
        HashMap<Integer, Integer> mappingPidToIndex4 = getMappingPidToIndex(this.mItems);
        for (int i3 = 0; i3 < list.size(); i3++) {
            int pid2 = list.get(i3).getPid();
            int intValue5 = mappingPidToIndex3.get(Integer.valueOf(pid2)).intValue();
            if (i3 != intValue5) {
                refreshAllDueToError(list, "Old index and new model index don't match");
                return;
            } else if (intValue5 != mappingPidToIndex4.get(Integer.valueOf(pid2)).intValue()) {
                refreshAllDueToError(list, "Old index map was not updated correctly");
                return;
            } else {
                if (this.mItems.get(i3) != list.get(i3)) {
                    refreshAllDueToError(list, "Did not update the item properly");
                    return;
                }
            }
        }
    }

    private void refreshAllDueToError(List<CpuProcessViewModel> list, String str) {
        BLog.e(TAG, "Unexpected match between old and new process. Fix implementation! %s", str);
        this.mItems.clear();
        this.mItems.addAll(list);
        notifyDataSetChanged();
    }

    private HashMap<Integer, Integer> getMappingPidToIndex(List<CpuProcessViewModel> list) {
        HashMap<Integer, Integer> hashMap = new HashMap<>();
        for (int i = 0; i < list.size(); i++) {
            hashMap.put(Integer.valueOf(list.get(i).getPid()), Integer.valueOf(i));
        }
        return hashMap;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new ProcessViewHolder((CpuProcessView) LayoutInflater.from(this.mContext).inflate(R.layout.cpu_process_view, (ViewGroup) null));
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        ((ProcessViewHolder) viewHolder).getView().initialize(this.mItems.get(i));
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mItems.size();
    }

    public static class ProcessViewHolder extends RecyclerView.ViewHolder {
        private final CpuProcessView mView;

        public ProcessViewHolder(CpuProcessView cpuProcessView) {
            super(cpuProcessView);
            this.mView = cpuProcessView;
        }

        public CpuProcessView getView() {
            return this.mView;
        }
    }
}
