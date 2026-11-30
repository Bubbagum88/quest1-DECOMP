package com.oculus.panelapp.debug;

import android.content.Context;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.CompoundButton;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.Spinner;
import android.widget.SpinnerAdapter;
import android.widget.Switch;
import android.widget.TextView;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.settings.CategoryHeader;
import com.oculus.panelapp.debug.settings.Setting;
import com.oculus.panelapp.debug.settings.SettingType;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.Timer;
import java.util.TimerTask;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public final class FeatureFlagsListAdapter extends RecyclerView.Adapter<FeatureFlagsViewHolder> {
    static final String TAG = LoggingUtil.tag(ShellDebugPanelApp.class);
    private Setting[] mItems = new Setting[0];
    Context mContext = null;
    public boolean mShouldRenderHeaders = true;

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final /* bridge */ /* synthetic */ void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        final FeatureFlagsViewHolder featureFlagsViewHolder = (FeatureFlagsViewHolder) viewHolder;
        final Setting setting = this.mItems[i];
        if (featureFlagsViewHolder.mSetting != null) {
            Log.w(TAG, String.format("Setting %s not unbound before binding new setting", setting.getName()));
        }
        featureFlagsViewHolder.mCategoryHeader.setVisibility(8);
        featureFlagsViewHolder.mLabel.setVisibility(8);
        featureFlagsViewHolder.mSwitch.setVisibility(8);
        featureFlagsViewHolder.mSwitch.setOnCheckedChangeListener(null);
        featureFlagsViewHolder.mEditText.setVisibility(8);
        featureFlagsViewHolder.mSaveText.setVisibility(8);
        featureFlagsViewHolder.mSpinner.setVisibility(8);
        featureFlagsViewHolder.mActionButton.setVisibility(8);
        if (setting.getType() != SettingType.CATEGORY_HEADER) {
            featureFlagsViewHolder.mLabel.setText(setting.getName());
            featureFlagsViewHolder.mLabel.setVisibility(0);
            if (setting.getType() != SettingType.BOOLEAN) {
                if (setting.getType() == SettingType.ACTION) {
                    featureFlagsViewHolder.mActionButton.setOnTouchListener(featureFlagsViewHolder.new AnonymousClass1(setting));
                    featureFlagsViewHolder.mActionButton.setText(setting.getName());
                    featureFlagsViewHolder.mLabel.setText("(Action)");
                    featureFlagsViewHolder.mActionButton.setVisibility(0);
                    return;
                }
                List<String> presets = setting.getPresets();
                if (presets != null && !presets.isEmpty()) {
                    ArrayAdapter arrayAdapter = new ArrayAdapter(FeatureFlagsListAdapter.this.mContext, android.R.layout.simple_spinner_item, setting.getPresets());
                    arrayAdapter.setDropDownViewResource(android.R.layout.simple_spinner_dropdown_item);
                    featureFlagsViewHolder.mSpinner.setAdapter((SpinnerAdapter) arrayAdapter);
                    featureFlagsViewHolder.mSpinnerListener.reset();
                    featureFlagsViewHolder.mSpinnerListener.mAdapter = arrayAdapter;
                    featureFlagsViewHolder.mSpinnerListener.mSetting = setting;
                    setting.bind(featureFlagsViewHolder.mSpinnerListener);
                    setting.getSetting();
                    featureFlagsViewHolder.mSpinner.setOnItemSelectedListener(featureFlagsViewHolder.mSpinnerListener);
                    featureFlagsViewHolder.mSpinner.setVisibility(0);
                    return;
                }
                Consumer<String> consumer = new Consumer<String>() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.4
                    @Override // java.util.function.Consumer
                    public final /* bridge */ /* synthetic */ void accept(String str) {
                        FeatureFlagsViewHolder.this.mEditText.setText(str);
                        FeatureFlagsViewHolder.this.mSaveText.setEnabled(false);
                    }
                };
                if (setting.getType() == SettingType.INTEGER) {
                    featureFlagsViewHolder.mEditText.setInputType(4098);
                } else if (setting.getType() == SettingType.FLOAT) {
                    featureFlagsViewHolder.mEditText.setInputType(12290);
                } else if (setting.getType() == SettingType.STRING) {
                    featureFlagsViewHolder.mEditText.setInputType(1);
                } else {
                    Log.e(TAG, String.format("Invalid type specified for setting %s: %s", setting.getName(), setting.getType()));
                    throw new IllegalArgumentException();
                }
                setting.bind(consumer);
                setting.getSetting();
                featureFlagsViewHolder.mSaveText.setEnabled(false);
                featureFlagsViewHolder.mEditText.addTextChangedListener(new TextWatcher() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.5
                    @Override // android.text.TextWatcher
                    public final void beforeTextChanged(CharSequence charSequence, int i2, int i3, int i4) {
                    }

                    @Override // android.text.TextWatcher
                    public final void onTextChanged(CharSequence charSequence, int i2, int i3, int i4) {
                    }

                    @Override // android.text.TextWatcher
                    public final void afterTextChanged(Editable editable) {
                        FeatureFlagsViewHolder.this.mSaveText.setEnabled(true);
                    }
                });
                featureFlagsViewHolder.mSaveText.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.6
                    @Override // android.view.View.OnTouchListener
                    public final boolean onTouch(View view, MotionEvent motionEvent) {
                        if (motionEvent.getAction() != 1) {
                            return false;
                        }
                        setting.setSetting(FeatureFlagsViewHolder.this.mEditText.getText().toString());
                        FeatureFlagsViewHolder.this.mSaveText.setEnabled(false);
                        FeatureFlagsViewHolder.this.mEditText.clearFocus();
                        return true;
                    }
                });
                featureFlagsViewHolder.mEditText.setVisibility(0);
                featureFlagsViewHolder.mSaveText.setVisibility(0);
                return;
            }
            setting.bind(new Consumer<String>() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.2
                @Override // java.util.function.Consumer
                public final /* bridge */ /* synthetic */ void accept(String str) {
                    FeatureFlagsViewHolder.this.mSwitch.setChecked(str.equals("true"));
                }
            });
            setting.getSetting();
            featureFlagsViewHolder.mSwitch.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.3
                @Override // android.widget.CompoundButton.OnCheckedChangeListener
                public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                    if (FeatureFlagsViewHolder.this.getAdapterPosition() == -1) {
                        return;
                    }
                    setting.setSetting(z ? "true" : "false");
                    FeatureFlagsViewHolder.this.mLabel.setText(setting.getName());
                }
            });
            featureFlagsViewHolder.mSwitch.setVisibility(0);
            return;
        }
        featureFlagsViewHolder.mCategoryHeader.setText(setting.getName());
        featureFlagsViewHolder.mCategoryHeader.setVisibility(0);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final /* bridge */ /* synthetic */ void onViewRecycled(RecyclerView.ViewHolder viewHolder) {
        int adapterPosition = ((FeatureFlagsViewHolder) viewHolder).getAdapterPosition();
        if (adapterPosition != -1) {
            this.mItems[adapterPosition].unbind();
        }
    }

    public class FeatureFlagsViewHolder extends RecyclerView.ViewHolder {
        final Button mActionButton;
        final TextView mCategoryHeader;
        final EditText mEditText;
        final TextView mLabel;
        final Button mSaveText;
        Setting mSetting;
        final Spinner mSpinner;
        final SpinnerListener mSpinnerListener;
        final Switch mSwitch;
        final Timer mTimer;

        public FeatureFlagsViewHolder(LinearLayout linearLayout, Context context) {
            super(linearLayout);
            this.mTimer = new Timer();
            FeatureFlagsListAdapter.this.mContext = context;
            this.mCategoryHeader = (TextView) linearLayout.findViewById(R.id.category_label);
            this.mLabel = (TextView) linearLayout.findViewById(R.id.feature_flag_label);
            this.mSwitch = (Switch) linearLayout.findViewById(R.id.feature_flag_switch);
            this.mEditText = (EditText) linearLayout.findViewById(R.id.feature_flag_edittext);
            this.mSaveText = (Button) linearLayout.findViewById(R.id.feature_flag_savetext);
            this.mSpinner = (Spinner) linearLayout.findViewById(R.id.feature_flag_spinner);
            this.mActionButton = (Button) linearLayout.findViewById(R.id.feature_flag_action_button);
            this.mSpinnerListener = new SpinnerListener(this, (byte) 0);
        }

        /* renamed from: com.oculus.panelapp.debug.FeatureFlagsListAdapter$FeatureFlagsViewHolder$1, reason: invalid class name */
        final class AnonymousClass1 implements View.OnTouchListener {
            final /* synthetic */ Setting val$setting;

            AnonymousClass1(Setting setting) {
                this.val$setting = setting;
            }

            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                if (FeatureFlagsViewHolder.this.getAdapterPosition() == -1) {
                    return false;
                }
                this.val$setting.setSetting("0");
                FeatureFlagsViewHolder.this.mActionButton.setEnabled(false);
                FeatureFlagsViewHolder.this.mTimer.schedule(new TimerTask() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.1.1
                    @Override // java.util.TimerTask, java.lang.Runnable
                    public final void run() {
                        ThreadUtil.runOnUiThread(FeatureFlagsListAdapter.this.mContext, new Runnable() { // from class: com.oculus.panelapp.debug.FeatureFlagsListAdapter.FeatureFlagsViewHolder.1.1.1
                            @Override // java.lang.Runnable
                            public final void run() {
                                FeatureFlagsViewHolder.this.mActionButton.setEnabled(true);
                            }
                        });
                    }
                }, 50L);
                return true;
            }
        }

        class SpinnerListener implements AdapterView.OnItemSelectedListener, Consumer<String> {
            SpinnerAdapter mAdapter;
            Setting mSetting;
            private String mSpinnerValue;

            @Override // android.widget.AdapterView.OnItemSelectedListener
            public final void onNothingSelected(AdapterView<?> adapterView) {
            }

            private SpinnerListener() {
            }

            /* synthetic */ SpinnerListener(FeatureFlagsViewHolder featureFlagsViewHolder, byte b) {
                this();
            }

            public final synchronized void reset() {
                this.mSpinnerValue = null;
            }

            /* JADX INFO: Access modifiers changed from: private */
            @Override // java.util.function.Consumer
            public synchronized void accept(String str) {
                this.mSpinnerValue = str;
                for (int i = 0; i < this.mAdapter.getCount(); i++) {
                    if (str.equals(this.mAdapter.getItem(i))) {
                        FeatureFlagsViewHolder.this.mSpinner.setSelection(i);
                        return;
                    }
                }
            }

            @Override // android.widget.AdapterView.OnItemSelectedListener
            public final synchronized void onItemSelected(AdapterView<?> adapterView, View view, int i, long j) {
                String string = adapterView.getItemAtPosition(i).toString();
                if (this.mSpinnerValue != null && !this.mSpinnerValue.equals(string)) {
                    this.mSetting.setSetting(string);
                }
                this.mSpinnerValue = string;
            }
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final int getItemCount() {
        Setting[] settingArr = this.mItems;
        if (settingArr == null) {
            return 0;
        }
        return settingArr.length;
    }

    public final void setItems(Map<String, List<Setting>> map) {
        ArrayList arrayList = new ArrayList();
        for (Map.Entry<String, List<Setting>> entry : map.entrySet()) {
            if (this.mShouldRenderHeaders) {
                arrayList.add(new CategoryHeader(entry.getKey()));
            }
            arrayList.addAll(entry.getValue());
        }
        this.mItems = (Setting[]) arrayList.toArray(new Setting[0]);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final /* bridge */ /* synthetic */ RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new FeatureFlagsViewHolder((LinearLayout) LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.debug_feature_flag_item, viewGroup, false), viewGroup.getContext());
    }
}
