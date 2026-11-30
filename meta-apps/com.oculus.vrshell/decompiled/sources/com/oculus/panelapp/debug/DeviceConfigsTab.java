package com.oculus.panelapp.debug;

import android.content.Context;
import android.os.Handler;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.CompoundButton;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.TextView;
import android.widget.ToggleButton;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommands;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.deviceconfigclient.DebugOnlyValueInfo;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.DeviceConfigSettings;
import com.oculus.vrshell.panels.KeyboardHandler;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public class DeviceConfigsTab extends LinearLayout implements TextWatcher, View.OnClickListener, DebugTabHost.DebugTab {
    static final String TAG = LoggingUtil.tag(DeviceConfigsTab.class);
    final DeviceConfigsListAdapter mAdapter;
    private RecyclerView mAllConfigParamsView;
    private Button mClearAllOverridesBtn;
    private DeviceConfigClient mDeviceConfigClient;
    private EditText mFilterEditText;
    private Button mForceFetchBtn;
    boolean mIsDeviceConfigClientInitialized;
    private TextView mListInfoView;
    private TextView mPendingAllConfigParamsView;
    private TextView mServiceValueColumnHeaderView;
    private final Map<String, List<DeviceConfigSettings.Setting>> mSettings;
    private final Timer mTimer;

    @FunctionalInterface
    public interface OverridesListener {
        void onChange(int i);
    }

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

    public DeviceConfigsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTimer = new Timer();
        this.mSettings = new HashMap();
        this.mIsDeviceConfigClientInitialized = false;
        this.mAdapter = new DeviceConfigsListAdapter(new OverridesListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$iDUhQ5KNicMI-Brfvv0CVCvyK-E
            @Override // com.oculus.panelapp.debug.DeviceConfigsTab.OverridesListener
            public final void onChange(int i) {
                this.f$0.lambda$new$0$DeviceConfigsTab(i);
            }
        });
    }

    public /* synthetic */ void lambda$new$0$DeviceConfigsTab(int i) {
        if (i > 0) {
            this.mClearAllOverridesBtn.setText(getContext().getString(R.string.debug_device_config_clear_all_overrides, Integer.valueOf(i)));
            this.mClearAllOverridesBtn.setVisibility(0);
        } else {
            this.mClearAllOverridesBtn.setVisibility(8);
        }
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        debugTabHost.addTab("device_config", "DeviceConfig", R.id.debug_tab_device_configs);
        this.mFilterEditText = (EditText) findViewById(R.id.device_config_filter_edittext);
        this.mFilterEditText.addTextChangedListener(this);
        ((Button) findViewById(R.id.device_config_refresh_list_btn)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$8tfmKmwwIlEEwn0aZGFUvBBQ0FA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$DeviceConfigsTab(view);
            }
        });
        this.mForceFetchBtn = (Button) findViewById(R.id.device_config_force_fetch_btn);
        this.mForceFetchBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$aW9Qf2RbrUeSEpMuX3AqFIPoXRE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$DeviceConfigsTab(view);
            }
        });
        ((ToggleButton) findViewById(R.id.device_config_toggle_service_value_column)).setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$uyWeKGP5JN2ltQDjfbRhbBQ1lbY
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                this.f$0.lambda$initialize$3$DeviceConfigsTab(compoundButton, z);
            }
        });
        this.mClearAllOverridesBtn = (Button) findViewById(R.id.device_config_clear_all_overrides_btn);
        this.mClearAllOverridesBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$e8JLTaD3ioyOgS0MGK4_FFCmfMQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$4$DeviceConfigsTab(view);
            }
        });
        this.mServiceValueColumnHeaderView = (TextView) findViewById(R.id.device_config_header_service_value);
        this.mPendingAllConfigParamsView = (TextView) findViewById(R.id.device_config_pending_config_params);
        this.mAllConfigParamsView = (RecyclerView) findViewById(R.id.debug_device_config_list);
        this.mListInfoView = (TextView) findViewById(R.id.device_config_list_info);
        ((Button) findViewById(R.id.device_config_filter_clear)).setOnClickListener(this);
    }

    public /* synthetic */ void lambda$initialize$1$DeviceConfigsTab(View view) {
        refreshDeviceConfigList();
    }

    public /* synthetic */ void lambda$initialize$3$DeviceConfigsTab(CompoundButton compoundButton, boolean z) {
        if (z) {
            this.mAdapter.mShowServiceValueColumn = true;
            this.mServiceValueColumnHeaderView.setVisibility(0);
        } else {
            this.mAdapter.mShowServiceValueColumn = false;
            this.mServiceValueColumnHeaderView.setVisibility(8);
        }
        this.mAdapter.mObservable.notifyChanged();
    }

    public /* synthetic */ void lambda$initialize$4$DeviceConfigsTab(View view) {
        DeviceConfigsListAdapter deviceConfigsListAdapter = this.mAdapter;
        DeviceConfigSettings.Setting[] settingArr = deviceConfigsListAdapter.mItems;
        for (DeviceConfigSettings.Setting setting : settingArr) {
            if (setting.isOverridden()) {
                setting.setOverriddenValue(null);
            }
        }
        DeviceConfigSettings.syncOverriddenValues(settingArr);
        deviceConfigsListAdapter.setNumOfOverrides(0);
        this.mAdapter.mObservable.notifyChanged();
        this.mClearAllOverridesBtn.setVisibility(8);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
        if (this.mIsDeviceConfigClientInitialized) {
            return;
        }
        Log.d(TAG, "in initDeviceConfigClient");
        if (this.mDeviceConfigClient != null) {
            Log.e(TAG, "DeviceConfigClient already created");
            return;
        }
        this.mDeviceConfigClient = new DeviceConfigClient(getContext());
        DeviceConfigClient deviceConfigClient = this.mDeviceConfigClient;
        DeviceConfigSettings.mDeviceConfigClient = deviceConfigClient;
        deviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.panelapp.debug.DeviceConfigsTab.1
            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            public final void onSuccess() {
                Log.d(DeviceConfigsTab.TAG, "in subscribe success callback");
                if (DeviceConfigsTab.this.mIsDeviceConfigClientInitialized) {
                    return;
                }
                DeviceConfigsTab deviceConfigsTab = DeviceConfigsTab.this;
                deviceConfigsTab.mIsDeviceConfigClientInitialized = true;
                DeviceConfigsTab.access$400(deviceConfigsTab);
            }

            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            public final void onFailure(String str) {
                Log.d(DeviceConfigsTab.TAG, "in subscribe failure callback " + str);
            }
        });
    }

    class FilterTimerTask extends TimerTask {
        private FilterTimerTask() {
        }

        /* synthetic */ FilterTimerTask(DeviceConfigsTab deviceConfigsTab, byte b) {
            this();
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public final void run() {
            final HashMap<String, List<DeviceConfigSettings.Setting>> filteredSettingList = DeviceConfigsTab.this.getFilteredSettingList();
            ThreadUtil.runOnUiThread(DeviceConfigsTab.this.getContext(), new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$FilterTimerTask$xs7YEPgqtWn8J7BPn4SVIinQcvs
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$run$0$DeviceConfigsTab$FilterTimerTask(filteredSettingList);
                }
            });
        }

        public /* synthetic */ void lambda$run$0$DeviceConfigsTab$FilterTimerTask(HashMap map) {
            DeviceConfigsTab.this.mAdapter.setItems(map);
            DeviceConfigsTab.this.mAdapter.mObservable.notifyChanged();
        }
    }

    HashMap<String, List<DeviceConfigSettings.Setting>> getFilteredSettingList() {
        String upperCase = this.mFilterEditText.getText().toString().toUpperCase();
        HashMap<String, List<DeviceConfigSettings.Setting>> map = new HashMap<>();
        for (Map.Entry<String, List<DeviceConfigSettings.Setting>> entry : this.mSettings.entrySet()) {
            ArrayList arrayList = new ArrayList();
            for (DeviceConfigSettings.Setting setting : entry.getValue()) {
                if (setting.getConfigParamName().toUpperCase().contains(upperCase)) {
                    arrayList.add(setting);
                }
            }
            if (arrayList.size() > 0) {
                map.put(entry.getKey(), arrayList);
            }
        }
        return map;
    }

    private void refreshDeviceConfigList() {
        new Thread(new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$lliA03vuhX-fIiL1uT3K-xZUB04
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$refreshDeviceConfigList$6$DeviceConfigsTab();
            }
        }).start();
        this.mAllConfigParamsView.setVisibility(8);
        this.mPendingAllConfigParamsView.setVisibility(0);
        this.mListInfoView.setText(getContext().getString(R.string.debug_device_config_list_info_loading));
    }

    public /* synthetic */ void lambda$refreshDeviceConfigList$6$DeviceConfigsTab() {
        DeviceConfigSettings.SettingType settingType;
        List<DebugOnlyValueInfo> listDebugOnlyFetchAllParams = this.mDeviceConfigClient.mDeviceConfigClientDebugHelper.debugOnlyFetchAllParams();
        ArrayList arrayList = new ArrayList();
        for (DebugOnlyValueInfo debugOnlyValueInfo : listDebugOnlyFetchAllParams) {
            String str = debugOnlyValueInfo.mConfigParamName;
            Object obj = debugOnlyValueInfo.mDeviceWideCachedValue;
            Object obj2 = debugOnlyValueInfo.mMobileConfigServiceValue;
            Object obj3 = debugOnlyValueInfo.mOverriddenValue;
            String str2 = debugOnlyValueInfo.mMCValueSource;
            int i = debugOnlyValueInfo.mValueType;
            if (i == 1) {
                settingType = DeviceConfigSettings.SettingType.BOOLEAN;
            } else if (i == 2) {
                settingType = DeviceConfigSettings.SettingType.LONG;
            } else if (i == 3) {
                settingType = DeviceConfigSettings.SettingType.STRING;
            } else if (i == 4) {
                settingType = DeviceConfigSettings.SettingType.DOUBLE;
            } else {
                settingType = DeviceConfigSettings.SettingType.INVALID;
            }
            DeviceConfigSettings.Setting setting = new DeviceConfigSettings.Setting(str, settingType);
            setting.mCachedValue = obj;
            setting.mServiceValue = obj2;
            setting.setOverriddenValue(obj3);
            setting.mMCValueSource = str2;
            arrayList.add(setting);
        }
        this.mSettings.put("all_config_params", arrayList);
        final HashMap<String, List<DeviceConfigSettings.Setting>> filteredSettingList = getFilteredSettingList();
        ThreadUtil.runOnUiThread(getContext(), new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$M8m9tlMzxLZc158v_MGnBDuUk-A
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$refreshDeviceConfigList$5$DeviceConfigsTab(filteredSettingList);
            }
        });
    }

    public /* synthetic */ void lambda$refreshDeviceConfigList$5$DeviceConfigsTab(HashMap map) {
        this.mAllConfigParamsView.setLayoutManager(new LinearLayoutManager(getContext()));
        this.mAdapter.setItems(map);
        this.mAllConfigParamsView.setAdapter(this.mAdapter);
        this.mPendingAllConfigParamsView.setVisibility(8);
        this.mAllConfigParamsView.setVisibility(0);
        List<DeviceConfigSettings.Setting> list = this.mSettings.get("all_config_params");
        TextView textView = this.mListInfoView;
        Context context = getContext();
        int i = R.string.debug_device_config_list_info_loaded;
        Object[] objArr = new Object[1];
        objArr[0] = Integer.valueOf(list != null ? list.size() : 0);
        textView.setText(context.getString(i, objArr));
    }

    public /* synthetic */ void lambda$forceFetchMobileConfigServiceValues$8$DeviceConfigsTab() {
        String strDebugOnlyHandleCommand = this.mDeviceConfigClient.mDeviceConfigClientDebugHelper.debugOnlyHandleCommand(MobileConfigDebugCommands.FORCE_MC_FETCH, "");
        final boolean z = strDebugOnlyHandleCommand != null && Boolean.parseBoolean(strDebugOnlyHandleCommand);
        ThreadUtil.runOnUiThread(getContext(), new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$nm62CK7aQrY0YYqdeZjNbyOpQkU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$forceFetchMobileConfigServiceValues$7$DeviceConfigsTab(z);
            }
        });
    }

    public /* synthetic */ void lambda$showForceFetchedView$10$DeviceConfigsTab() {
        ThreadUtil.runOnUiThread(getContext(), new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$4e6l8risIWSekxuzFyCLv2CKeso
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$showForceFetchedView$9$DeviceConfigsTab();
            }
        });
    }

    public /* synthetic */ void lambda$showForceFetchedView$9$DeviceConfigsTab() {
        this.mForceFetchBtn.setText(getContext().getString(R.string.debug_device_config_force_mc_fetch));
        this.mForceFetchBtn.setEnabled(true);
    }

    @Override // android.text.TextWatcher
    public void afterTextChanged(Editable editable) {
        this.mTimer.purge();
        byte b = 0;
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

    public /* synthetic */ void lambda$forceFetchMobileConfigServiceValues$7$DeviceConfigsTab(boolean z) {
        String string;
        Button button = this.mForceFetchBtn;
        if (z) {
            string = getContext().getString(R.string.debug_device_config_force_mc_fetched);
        } else {
            string = getContext().getString(R.string.debug_device_config_force_mc_fetched_error);
        }
        button.setText(string);
        new Handler().postDelayed(new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$Z4M0bG1Dv61qhfGiotwaabgf1iA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$showForceFetchedView$10$DeviceConfigsTab();
            }
        }, 1500L);
    }

    public /* synthetic */ void lambda$initialize$2$DeviceConfigsTab(View view) {
        new Thread(new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$DeviceConfigsTab$NMfhmNWz6PSAy_LSXEpyujZCuLI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$forceFetchMobileConfigServiceValues$8$DeviceConfigsTab();
            }
        }).start();
        this.mForceFetchBtn.setEnabled(false);
        this.mForceFetchBtn.setText(getContext().getString(R.string.debug_device_config_force_mc_fetching));
    }

    static /* synthetic */ void access$400(DeviceConfigsTab deviceConfigsTab) {
        Log.d(TAG, "deviceConfigCallbackSuccess called");
        deviceConfigsTab.refreshDeviceConfigList();
    }
}
