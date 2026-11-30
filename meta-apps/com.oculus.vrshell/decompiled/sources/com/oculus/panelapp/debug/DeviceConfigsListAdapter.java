package com.oculus.panelapp.debug;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.core.content.ContextCompat;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DeviceConfigSettings;
import com.oculus.panelapp.debug.DeviceConfigsTab;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class DeviceConfigsListAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> {
    static final String TAG = LoggingUtil.tag(ShellDebugPanelApp.class);
    DeviceConfigSettings.Setting[] mItems;
    private DeviceConfigSettings.Setting[] mListItems;
    private DeviceConfigsTab.OverridesListener mOverridesListener;
    boolean mShowServiceValueColumn = false;
    int mNumOfOverrides = 0;

    public class DeviceConfigsItemViewHolder extends RecyclerView.ViewHolder {
        private final Context mContext;
        final Button mDeviceConfigClearOverrideBtn;
        final EditText mDeviceConfigEditText;
        final TextView mDeviceConfigLabel;
        final Button mDeviceConfigOverrideBtn;
        final Button mDeviceConfigOverrideCancelBtn;
        final Button mDeviceConfigSaveBtn;
        final TextView mDeviceConfigServiceValue;

        DeviceConfigsItemViewHolder(LinearLayout linearLayout, Context context) {
            super(linearLayout);
            this.mContext = context;
            this.mDeviceConfigLabel = (TextView) linearLayout.findViewById(R.id.device_config_label);
            this.mDeviceConfigServiceValue = (TextView) linearLayout.findViewById(R.id.device_config_service_value);
            this.mDeviceConfigEditText = (EditText) linearLayout.findViewById(R.id.device_config_edittext);
            this.mDeviceConfigSaveBtn = (Button) linearLayout.findViewById(R.id.device_config_save_override);
            this.mDeviceConfigOverrideCancelBtn = (Button) linearLayout.findViewById(R.id.device_config_cancel_override);
            this.mDeviceConfigClearOverrideBtn = (Button) linearLayout.findViewById(R.id.device_config_clear_override);
            this.mDeviceConfigOverrideBtn = (Button) linearLayout.findViewById(R.id.device_config_override);
        }

        public final void bindModel(final DeviceConfigSettings.Setting setting, boolean z) {
            this.mDeviceConfigLabel.setText(setting.mParamName);
            this.mDeviceConfigServiceValue.setText(String.format("[VS: %s] %s", setting.mMCValueSource, DeviceConfigSettings.Setting.getValueLabel(setting.mServiceValue)));
            this.mDeviceConfigOverrideBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder$XGWzcFozuNSMI-kQcllSVWr4HwM
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$bindModel$0$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(setting, view);
                }
            });
            this.mDeviceConfigClearOverrideBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder$TvACAL-jNiBT_zTeV2Vex5IbpQc
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$bindModel$1$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(setting, view);
                }
            });
            showOverrideView(setting);
            if (z) {
                this.mDeviceConfigServiceValue.setVisibility(0);
            } else {
                this.mDeviceConfigServiceValue.setVisibility(8);
            }
            int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[setting.mType.ordinal()];
            if (i != 1) {
                if (i != 2 && i != 3 && i != 4) {
                    throw new IllegalArgumentException();
                }
                int i2 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[setting.mType.ordinal()];
                if (i2 == 2) {
                    this.mDeviceConfigEditText.setInputType(1);
                } else if (i2 == 3) {
                    this.mDeviceConfigEditText.setInputType(4098);
                } else if (i2 == 4) {
                    this.mDeviceConfigEditText.setInputType(12290);
                } else {
                    Log.e(DeviceConfigsListAdapter.TAG, String.format("Invalid type specified for setting %s: %s", setting.getConfigParamName(), setting.mType.toString()));
                    throw new IllegalArgumentException();
                }
                this.mDeviceConfigSaveBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder$0_u7tPlwBWGE_Ku488EoSWR50dM
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        this.f$0.lambda$bindValue$2$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(setting, view);
                    }
                });
                this.mDeviceConfigOverrideCancelBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder$ANmbTZxOW7qq7WjlqBE9W0wtCtE
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        this.f$0.lambda$bindValue$3$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(setting, view);
                    }
                });
            }
        }

        private void showOverrideView(DeviceConfigSettings.Setting setting) {
            this.mDeviceConfigOverrideBtn.setText(setting.getCurrentValueLabel());
            if (setting.isOverridden()) {
                this.mDeviceConfigOverrideBtn.setBackgroundColor(ContextCompat.getColor(this.mContext, com.oculus.common.vrshellutil.R.color.button_danger_backing));
                this.mDeviceConfigClearOverrideBtn.setVisibility(0);
            } else {
                this.mDeviceConfigOverrideBtn.setBackgroundColor(ContextCompat.getColor(this.mContext, com.oculus.common.vrshellutil.R.color.button_background_primary_default));
                this.mDeviceConfigClearOverrideBtn.setVisibility(8);
            }
            this.mDeviceConfigOverrideBtn.setVisibility(0);
            hideOverrideInteractiveView();
        }

        private void hideOverrideInteractiveView() {
            this.mDeviceConfigEditText.setVisibility(8);
            this.mDeviceConfigSaveBtn.setVisibility(8);
            this.mDeviceConfigOverrideCancelBtn.setVisibility(8);
        }

        public /* synthetic */ void lambda$bindValue$2$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(DeviceConfigSettings.Setting setting, View view) {
            Object objValueOf;
            if (!setting.isOverridden()) {
                DeviceConfigsListAdapter deviceConfigsListAdapter = DeviceConfigsListAdapter.this;
                deviceConfigsListAdapter.setNumOfOverrides(deviceConfigsListAdapter.mNumOfOverrides + 1);
            }
            String string = this.mDeviceConfigEditText.getText().toString();
            int i = DeviceConfigSettings.AnonymousClass1.$SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[setting.mType.ordinal()];
            if (i == 1) {
                objValueOf = string.isEmpty() ? Boolean.FALSE : Boolean.valueOf(Boolean.parseBoolean(string));
            } else if (i == 2) {
                objValueOf = string.isEmpty() ? 0L : Long.valueOf(Long.parseLong(string));
            } else if (i != 3) {
                objValueOf = string;
                if (i != 4) {
                    Log.e(DeviceConfigSettings.TAG, "parseValueForSetting: Cannot parse value for invalid setting");
                    throw new IllegalArgumentException();
                }
            } else {
                objValueOf = string.isEmpty() ? Double.valueOf(0.0d) : Double.valueOf(Double.parseDouble(string));
            }
            setting.setAndSyncOverriddenValue(objValueOf);
            this.mDeviceConfigEditText.clearFocus();
            showOverrideView(setting);
        }

        public /* synthetic */ void lambda$bindValue$3$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(DeviceConfigSettings.Setting setting, View view) {
            this.mDeviceConfigEditText.clearFocus();
            hideOverrideInteractiveView();
            showOverrideView(setting);
        }

        public /* synthetic */ void lambda$bindModel$1$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(DeviceConfigSettings.Setting setting, View view) {
            setting.setAndSyncOverriddenValue(null);
            showOverrideView(setting);
            DeviceConfigsListAdapter.this.setNumOfOverrides(r1.mNumOfOverrides - 1);
        }

        public /* synthetic */ void lambda$bindModel$0$DeviceConfigsListAdapter$DeviceConfigsItemViewHolder(DeviceConfigSettings.Setting setting, View view) {
            this.mDeviceConfigOverrideBtn.setVisibility(8);
            this.mDeviceConfigClearOverrideBtn.setVisibility(8);
            int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[setting.mType.ordinal()];
            boolean z = false;
            if (i != 1) {
                if (i == 2 || i == 3 || i == 4) {
                    this.mDeviceConfigEditText.setVisibility(0);
                    this.mDeviceConfigSaveBtn.setVisibility(0);
                    this.mDeviceConfigOverrideCancelBtn.setVisibility(0);
                    return;
                } else {
                    Log.e(DeviceConfigsListAdapter.TAG, "showOverrideInteractiveView: Invalid setting type: " + setting.mType.toString());
                    throw new IllegalArgumentException();
                }
            }
            Object obj = setting.mCachedValue != null ? setting.mCachedValue : setting.mServiceValue;
            if (obj instanceof Boolean) {
                if (!setting.isOverridden()) {
                    z = !((Boolean) obj).booleanValue();
                    DeviceConfigsListAdapter deviceConfigsListAdapter = DeviceConfigsListAdapter.this;
                    deviceConfigsListAdapter.setNumOfOverrides(deviceConfigsListAdapter.mNumOfOverrides + 1);
                } else {
                    Object obj2 = setting.mOverriddenValue;
                    if (obj2 instanceof Boolean) {
                        z = !((Boolean) obj2).booleanValue();
                    } else {
                        Log.e(DeviceConfigsListAdapter.TAG, "Config param '" + setting.mParamName + "' is not a boolean");
                    }
                }
                setting.setAndSyncOverriddenValue(Boolean.valueOf(z));
                showOverrideView(setting);
                return;
            }
            Log.e(DeviceConfigsListAdapter.TAG, "Config param '" + setting.mParamName + "' is not a boolean");
        }
    }

    /* renamed from: com.oculus.panelapp.debug.DeviceConfigsListAdapter$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType = new int[DeviceConfigSettings.SettingType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[DeviceConfigSettings.SettingType.BOOLEAN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[DeviceConfigSettings.SettingType.STRING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[DeviceConfigSettings.SettingType.LONG.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$debug$DeviceConfigSettings$SettingType[DeviceConfigSettings.SettingType.DOUBLE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public class DeviceConfigSectionViewHolder extends RecyclerView.ViewHolder {
        final TextView mDeviceConfigSectionHeaderLabel;

        DeviceConfigSectionViewHolder(LinearLayout linearLayout) {
            super(linearLayout);
            this.mDeviceConfigSectionHeaderLabel = (TextView) linearLayout.findViewById(R.id.device_config_section_header);
        }
    }

    public DeviceConfigsListAdapter(DeviceConfigsTab.OverridesListener overridesListener) {
        this.mOverridesListener = overridesListener;
    }

    public final void setItems(Map<String, List<DeviceConfigSettings.Setting>> map) {
        ArrayList arrayList = new ArrayList();
        Iterator<List<DeviceConfigSettings.Setting>> it = map.values().iterator();
        while (it.hasNext()) {
            arrayList.addAll(it.next());
        }
        this.mItems = (DeviceConfigSettings.Setting[]) arrayList.toArray(new DeviceConfigSettings.Setting[0]);
        updateNumOfOverriddenItems();
        this.mListItems = getListItems();
    }

    void setNumOfOverrides(int i) {
        this.mNumOfOverrides = i;
        this.mOverridesListener.onChange(this.mNumOfOverrides);
    }

    private void updateNumOfOverriddenItems() {
        int i = 0;
        for (DeviceConfigSettings.Setting setting : this.mItems) {
            if (setting.isOverridden()) {
                i++;
            }
        }
        setNumOfOverrides(i);
    }

    private DeviceConfigSettings.Setting[] getListItems() {
        HashMap map = new HashMap();
        int i = 0;
        for (DeviceConfigSettings.Setting setting : this.mItems) {
            String str = setting.mConfigName;
            Set linkedHashSet = (Set) map.get(str);
            if (linkedHashSet == null) {
                linkedHashSet = new LinkedHashSet();
                map.put(str, linkedHashSet);
            }
            linkedHashSet.add(setting);
        }
        DeviceConfigSettings.Setting[] settingArr = new DeviceConfigSettings.Setting[map.size() + this.mItems.length];
        for (Map.Entry entry : map.entrySet()) {
            String str2 = (String) entry.getKey();
            Set set = (Set) entry.getValue();
            int i2 = i + 1;
            settingArr[i] = new DeviceConfigSettings.Setting(str2, "", DeviceConfigSettings.SettingType.SECTION_HEADER);
            Iterator it = set.iterator();
            while (true) {
                i = i2;
                if (it.hasNext()) {
                    i2 = i + 1;
                    settingArr[i] = (DeviceConfigSettings.Setting) it.next();
                }
            }
        }
        return settingArr;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == 1) {
            return new DeviceConfigSectionViewHolder((LinearLayout) LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.debug_device_config_section_header, viewGroup, false));
        }
        return new DeviceConfigsItemViewHolder((LinearLayout) LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.debug_device_config_item, viewGroup, false), viewGroup.getContext());
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        if (viewHolder instanceof DeviceConfigsItemViewHolder) {
            ((DeviceConfigsItemViewHolder) viewHolder).bindModel(this.mListItems[i], this.mShowServiceValueColumn);
        }
        if (viewHolder instanceof DeviceConfigSectionViewHolder) {
            ((DeviceConfigSectionViewHolder) viewHolder).mDeviceConfigSectionHeaderLabel.setText(this.mListItems[i].mConfigName);
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final int getItemCount() {
        DeviceConfigSettings.Setting[] settingArr = this.mListItems;
        if (settingArr != null) {
            return settingArr.length;
        }
        return 0;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final int getItemViewType(int i) {
        return this.mListItems[i].mType == DeviceConfigSettings.SettingType.SECTION_HEADER ? 1 : 0;
    }
}
