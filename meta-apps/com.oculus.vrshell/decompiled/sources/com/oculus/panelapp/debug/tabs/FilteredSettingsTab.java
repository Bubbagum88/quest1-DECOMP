package com.oculus.panelapp.debug.tabs;

import android.content.Context;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.EditText;
import android.widget.LinearLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.FeatureFlagsListAdapter;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ThreadUtil;
import com.oculus.panelapp.debug.settings.Setting;
import com.oculus.vrshell.panels.KeyboardHandler;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public abstract class FilteredSettingsTab extends LinearLayout implements TextWatcher, View.OnClickListener, DebugTabHost.DebugTab {
    static final String TAG = LoggingUtil.tag(FilteredSettingsTab.class);
    final FeatureFlagsListAdapter mAdapter;
    protected final Context mContext;
    EditText mFilterEditText;
    protected Map<String, List<Setting>> mSettings;
    private final Timer mTimer;

    @Override // android.text.TextWatcher
    public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    @Override // android.text.TextWatcher
    public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    public static class FilterEditText extends EditText implements KeyboardHandler.KeyboardListener {
        public FilterEditText(Context context, AttributeSet attributeSet) {
            super(context, attributeSet);
        }

        @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
        public final void onKeyboardActionKey() {
            clearFocus();
        }
    }

    public FilteredSettingsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
        this.mTimer = new Timer();
        this.mAdapter = new FeatureFlagsListAdapter();
    }

    protected final void initializeSettings(Map<String, List<Setting>> map) {
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.debug_feature_flag_list);
        recyclerView.setLayoutManager(new LinearLayoutManager(this.mContext));
        this.mSettings = map;
        this.mAdapter.setItems(map);
        recyclerView.setAdapter(this.mAdapter);
        this.mFilterEditText = (EditText) findViewById(R.id.feature_flag_filter_edittext);
        this.mFilterEditText.addTextChangedListener(this);
        ((Button) findViewById(R.id.feature_flag_filter_clear)).setOnClickListener(this);
    }

    class FilterTimerTask extends TimerTask {
        private FilterTimerTask() {
        }

        /* synthetic */ FilterTimerTask(FilteredSettingsTab filteredSettingsTab, byte b) {
            this();
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public final void run() {
            String upperCase = FilteredSettingsTab.this.mFilterEditText.getText().toString().toUpperCase();
            Log.d(FilteredSettingsTab.TAG, String.format("Filtering to \"%s\"", upperCase));
            HashMap map = new HashMap();
            for (Map.Entry<String, List<Setting>> entry : FilteredSettingsTab.this.mSettings.entrySet()) {
                ArrayList arrayList = new ArrayList();
                for (Setting setting : entry.getValue()) {
                    if (setting.getName().toUpperCase().contains(upperCase)) {
                        arrayList.add(setting);
                    }
                }
                if (arrayList.size() > 0) {
                    map.put(entry.getKey(), arrayList);
                }
            }
            FilteredSettingsTab.this.mAdapter.setItems(map);
            ThreadUtil.runOnUiThread(FilteredSettingsTab.this.getContext(), new Runnable() { // from class: com.oculus.panelapp.debug.tabs.FilteredSettingsTab.FilterTimerTask.1
                @Override // java.lang.Runnable
                public final void run() {
                    FilteredSettingsTab.this.mAdapter.mObservable.notifyChanged();
                }
            });
        }
    }

    @Override // android.text.TextWatcher
    public void afterTextChanged(Editable editable) {
        byte b = 0;
        Log.d(TAG, String.format("Filter changed to \"%s\"", editable.toString()));
        this.mTimer.purge();
        if (editable.toString().length() == 0) {
            new FilterTimerTask(this, b).run();
        }
        if (editable.toString().length() > 2) {
            this.mTimer.schedule(new FilterTimerTask(this, b), 2000L);
        }
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        this.mFilterEditText.setText("");
    }
}
