package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsSearchResultRecordBinding;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSearchResultAdapter extends RecyclerView.Adapter {
    private final Context mContext;
    private final boolean mIsNullState;
    private final SettingsPanelApp mPanelApp;
    private List<SettingsSearchResultRecord> mSearchResultRecords;

    public SettingsSearchResultAdapter(Context context, SettingsPanelApp settingsPanelApp, List<SettingsSearchResultRecord> list, boolean z) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSearchResultRecords = list;
        this.mIsNullState = z;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new SettingsSearchResultViewHolder(SettingsSearchResultRecordBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        SettingsSearchResultRecord settingsSearchResultRecord = this.mSearchResultRecords.get(i);
        SettingsSearchResultRecordBinding settingsSearchResultRecordBinding = ((SettingsSearchResultViewHolder) viewHolder).mBinding;
        ((SettingsSearchResultListItem) settingsSearchResultRecordBinding.getRoot()).initialize(this.mContext, settingsSearchResultRecord, settingsSearchResultRecordBinding, this.mPanelApp, this.mIsNullState);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mSearchResultRecords.size();
    }

    public static class SettingsSearchResultViewHolder extends RecyclerView.ViewHolder {
        private final SettingsSearchResultRecordBinding mBinding;

        public SettingsSearchResultViewHolder(SettingsSearchResultRecordBinding settingsSearchResultRecordBinding) {
            super(settingsSearchResultRecordBinding.getRoot());
            this.mBinding = settingsSearchResultRecordBinding;
        }
    }
}
