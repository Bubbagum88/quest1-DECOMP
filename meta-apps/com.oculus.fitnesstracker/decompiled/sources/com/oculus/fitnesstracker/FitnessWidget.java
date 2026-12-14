package com.oculus.fitnesstracker;

import X.AnonymousClass000;
import X.C06910gm;
import X.C0H2;
import X.C0TD;
import android.content.Context;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.text.format.DateFormat;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager;
import com.oculus.fitnesstracker.database.FitnessMoveDataAPI;
import com.oculus.os.PreferencesManager;
import com.oculus.widgets.BaseWidget;
import java.text.SimpleDateFormat;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessWidget extends BaseWidget {
    public static final String TAG = "FitnessWidget";
    public double mAutoLabelHideThreshold;
    public View mContentView;
    public final Context mContext;
    public SimpleDateFormat mDateFormat;
    public boolean mEnableAutoLabelHide;
    public final FitnessMoveDataAPI mFitnessMoveDataAPI;
    public boolean mHasClock;
    public boolean mHasProgressRings;
    public boolean mHeartMonitoringDeviceConnected;
    public String mHeartRateTextNa;
    public boolean mHeartrateSyncingEnabled;
    public BaseWidget.WidgetPosition mPosition;
    public PreferencesManager mPreferencesManager;
    public boolean mUseHorizOverlayUIDesign;
    public boolean mUseHorizontalUI;

    @Override // com.oculus.widgets.BaseWidget
    public float getOffsetPitch() {
        return 0.2f;
    }

    @Override // com.oculus.widgets.BaseWidget
    public float getOffsetX() {
        return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // com.oculus.widgets.BaseWidget
    public float getOffsetY() {
        return 2.2f;
    }

    @Override // com.oculus.widgets.BaseWidget
    public float getOffsetYaw() {
        return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    private void initializeDateFormatter() {
        Locale A2a = new C0TD(C06910gm.A0K(this.mContext).getLocales()).A2a(0);
        if (A2a == null) {
            A2a = Locale.ROOT;
        }
        this.mDateFormat = new SimpleDateFormat(DateFormat.getBestDateTimePattern(A2a, "hh:mm"), A2a);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (r1.internalGetBoolean("oculus_fitness_tracker:oculus_fitness_heartrate_syncing") == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void initializeHeartrateSyncing() {
        /*
            r3 = this;
            android.content.Context r0 = r3.mContext
            com.oculus.deviceconfigclient.DeviceConfigClient r1 = com.oculus.deviceconfigclient.DeviceConfigHolder.getInstanceWithDefaultSubscribe(r0)
            com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager r0 = com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager.sInstance
            if (r0 == 0) goto L13
            java.lang.String r0 = "oculus_fitness_tracker:oculus_fitness_heartrate_syncing"
            boolean r1 = r1.internalGetBoolean(r0)
            r0 = 1
            if (r1 != 0) goto L14
        L13:
            r0 = 0
        L14:
            r3.mHeartrateSyncingEnabled = r0
            boolean r2 = r3.mUseHorizontalUI
            android.view.View r1 = r3.mContentView
            r0 = 2131296696(0x7f0901b8, float:1.8211316E38)
            if (r2 == 0) goto L22
            r0 = 2131296679(0x7f0901a7, float:1.8211281E38)
        L22:
            android.view.View r2 = r1.findViewById(r0)
            android.widget.TextView r2 = (android.widget.TextView) r2
            if (r2 == 0) goto L3d
            java.lang.String r0 = r3.mHeartRateTextNa
            r2.setText(r0)
            boolean r0 = r3.mHeartrateSyncingEnabled
            if (r0 == 0) goto L3d
            com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager r1 = com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager.sInstance
            com.oculus.fitnesstracker.FitnessWidget$1 r0 = new com.oculus.fitnesstracker.FitnessWidget$1
            r0.<init>()
            r1.setHeartCallback(r0)
        L3d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.FitnessWidget.initializeHeartrateSyncing():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0022, code lost:
    
        if (X.C1QD.A00().A03 != X.C1SD.CONNECTED) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x002d, code lost:
    
        if (r1 == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x006d, code lost:
    
        if (r0 < (r2.doubleValue() / 60.0d)) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x007e, code lost:
    
        if (r5 < r2.doubleValue()) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x01ab, code lost:
    
        if (r16 == false) goto L70;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.graphics.Bitmap refreshHorizontalUI() {
        /*
            Method dump skipped, instructions count: 605
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.FitnessWidget.refreshHorizontalUI():android.graphics.Bitmap");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0022, code lost:
    
        if (X.C1QD.A00().A03 != X.C1SD.CONNECTED) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x002d, code lost:
    
        if (r1 == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x009a, code lost:
    
        if (r5 < r7) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00ac, code lost:
    
        if (r3 < r1) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x020f, code lost:
    
        if (r21 == false) goto L78;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.graphics.Bitmap refreshVerticalUI() {
        /*
            Method dump skipped, instructions count: 692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.FitnessWidget.refreshVerticalUI():android.graphics.Bitmap");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public void updatePosition() {
        try {
            Pair string = this.mPreferencesManager.getString(FitnessPreference.OVERLAY_POSITION);
            String string2 = new JSONObject(AnonymousClass000.A1V(string.first) ? (String) string.second : "").getString("default");
            switch (string2.hashCode()) {
                case -1383228885:
                    if (string2.equals("bottom")) {
                        this.mPosition = BaseWidget.WidgetPosition.BOTTOM;
                        break;
                    }
                    break;
                case 115029:
                    if (string2.equals("top")) {
                        this.mPosition = BaseWidget.WidgetPosition.TOP;
                        break;
                    }
                    break;
                case 3317767:
                    if (string2.equals("left")) {
                        this.mPosition = BaseWidget.WidgetPosition.LEFT;
                        break;
                    }
                    break;
                case 108511772:
                    if (string2.equals("right")) {
                        this.mPosition = BaseWidget.WidgetPosition.RIGHT;
                        break;
                    }
                    break;
            }
        } catch (JSONException e) {
            C0H2.A03(TAG, "Failed to parse overlay position setting", e);
            this.mPosition = BaseWidget.WidgetPosition.TOP;
        }
    }

    private void useHorizontalUI(Context context, boolean z) {
        LayoutInflater from;
        int i;
        this.mUseHorizontalUI = z;
        if (z) {
            this.mHasProgressRings = true;
            this.mEnableAutoLabelHide = true;
            this.mAutoLabelHideThreshold = Float.valueOf(context.getResources().getFloat(R.dimen.label_auto_hide_threshold)).doubleValue();
            from = LayoutInflater.from(context);
            i = R.layout.widget_horiz;
        } else {
            this.mHasProgressRings = false;
            this.mEnableAutoLabelHide = false;
            from = LayoutInflater.from(context);
            i = R.layout.widget_vert;
        }
        this.mContentView = from.inflate(i, (ViewGroup) null);
    }

    @Override // com.oculus.widgets.BaseWidget
    public void destroy() {
        this.mPreferencesManager.clearListener();
        FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.sInstance;
        if (fitnessBluetoothManager != null) {
            fitnessBluetoothManager.setHeartCallback(null);
        }
    }

    @Override // com.oculus.widgets.BaseWidget
    public Bitmap refresh() {
        return this.mUseHorizontalUI ? refreshHorizontalUI() : refreshVerticalUI();
    }

    public FitnessWidget(Context context) {
        super(context);
        this.mUseHorizontalUI = false;
        this.mEnableAutoLabelHide = false;
        this.mHasProgressRings = false;
        this.mUseHorizOverlayUIDesign = false;
        this.mHasClock = false;
        this.mHeartrateSyncingEnabled = false;
        this.mHeartMonitoringDeviceConnected = false;
        this.mPosition = BaseWidget.WidgetPosition.TOP;
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mFitnessMoveDataAPI = FitnessMoveDataAPI.getInstance(context);
        DeviceConfigClient instanceWithDefaultSubscribe = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context);
        this.mHasClock = instanceWithDefaultSubscribe.internalGetBoolean("oculus_fitness_tracker:oculus_fitness_overlay_clock");
        this.mHasProgressRings = instanceWithDefaultSubscribe.internalGetBoolean("oculus_fitness_tracker:oculus_fitness_overlay_rings");
        boolean internalGetBoolean = instanceWithDefaultSubscribe.internalGetBoolean("oculus_fitness_tracker:oculus_fitness_horiz_overlay_ui_design");
        this.mUseHorizOverlayUIDesign = internalGetBoolean;
        useHorizontalUI(context, internalGetBoolean);
        this.mHeartRateTextNa = context.getResources().getString(R.string.widget_heart_rate_text_na);
        this.mPreferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.fitnesstracker.FitnessWidget.2
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(String[] strArr) {
                strArr.toString();
                FitnessWidget.this.updatePosition();
            }
        }, new String[]{FitnessPreference.OVERLAY_POSITION});
        updatePosition();
        initializeDateFormatter();
        initializeHeartrateSyncing();
    }

    public static double getCursorDouble(Cursor cursor, String str) {
        if (cursor.isNull(cursor.getColumnIndex(str))) {
            return 0.0d;
        }
        return cursor.getDouble(cursor.getColumnIndex(str));
    }

    @Override // com.oculus.widgets.BaseWidget
    public BaseWidget.WidgetPosition getPosition() {
        return this.mPosition;
    }
}
