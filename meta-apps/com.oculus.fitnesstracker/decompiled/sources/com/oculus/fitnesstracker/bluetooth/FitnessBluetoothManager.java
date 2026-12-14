package com.oculus.fitnesstracker.bluetooth;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass042;
import X.C0H2;
import X.C0Hb;
import X.C0U5;
import X.C16881Rq;
import X.C1QD;
import X.C1QI;
import X.C1RW;
import X.C1SD;
import X.C1TD;
import X.C1Ud;
import X.C1WQ;
import X.EnumC08030je;
import android.bluetooth.BluetoothDevice;
import android.bluetooth.le.BluetoothLeScanner;
import android.bluetooth.le.ScanCallback;
import android.bluetooth.le.ScanFilter;
import android.bluetooth.le.ScanResult;
import android.bluetooth.le.ScanSettings;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.Uri;
import android.os.ParcelUuid;
import android.util.Pair;
import com.oculus.fitnesstracker.FitnessPreference;
import com.oculus.os.PreferencesManager;
import java.time.Duration;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessBluetoothManager {
    public static final String INTENT_DATA_EXTRA_KEY = "intent_data";
    public static final String INTENT_DATA_URI_KEY = "uri";
    public static final long SCAN_MILLIS = Duration.ofSeconds(15).toMillis();
    public static final String TAG = "FitnessBluetoothManager";
    public static FitnessBluetoothManager sInstance;
    public Context mContext;
    public Integer mHeartBpm;
    public HeartCallback mHeartCallback;
    public PreferencesManager mPreferencesManager = new PreferencesManager();

    /* renamed from: com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager$2, reason: invalid class name */
    public class AnonymousClass2 {
        public void onNoDevicesFound() {
        }

        public AnonymousClass2() {
        }

        public void onDeviceConnected(C1WQ c1wq) {
            FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.this;
            FitnessBluetoothLoggingUtils.handleDeviceConnectedLogging(fitnessBluetoothManager.mContext, fitnessBluetoothManager.getDeviceNameAsJSONObject());
            boolean A08 = C1QD.A00().A08();
            FitnessBluetoothManager fitnessBluetoothManager2 = FitnessBluetoothManager.this;
            if (!A08) {
                fitnessBluetoothManager2.launchFitnessTracker();
            } else {
                if (fitnessBluetoothManager2.isEnabled() && FitnessBluetoothManager.this.isOverlayEnabled()) {
                    return;
                }
                FitnessBluetoothToasterUtils.sendHeartrateSettingAppNotification(FitnessBluetoothManager.this.mContext);
            }
        }

        public void onDeviceDisconnected(C1WQ c1wq) {
            FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.this;
            fitnessBluetoothManager.mHeartBpm = null;
            fitnessBluetoothManager.notifyHeartBpm(null);
            FitnessBluetoothLoggingUtils.handleDeviceDisconnectedLogging(FitnessBluetoothManager.this.mContext);
        }

        public void onDeviceError(C1WQ c1wq) {
            FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.this;
            fitnessBluetoothManager.mHeartBpm = null;
            FitnessBluetoothLoggingUtils.handleDeviceErrorLogging(fitnessBluetoothManager.mContext);
        }

        public void onHeartBpm(C1WQ c1wq, int i) {
            if (FitnessBluetoothManager.this.isEnabled()) {
                FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.this;
                Integer valueOf = Integer.valueOf(i);
                fitnessBluetoothManager.mHeartBpm = valueOf;
                fitnessBluetoothManager.notifyHeartBpm(valueOf);
            }
        }
    }

    /* renamed from: com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager$3, reason: invalid class name */
    public class AnonymousClass3 {
        public AnonymousClass3() {
        }

        public void onBondStateChange(int i) {
            if (i == 12) {
                FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.this;
                FitnessBluetoothLoggingUtils.handleDevicePairedLogging(fitnessBluetoothManager.mContext, fitnessBluetoothManager.getDeviceNameAsJSONObject());
            }
        }
    }

    public interface HeartCallback {
        void onHeartBpm(Integer num);
    }

    public synchronized void connect(String str) {
        if (init()) {
            C1QD A00 = C1QD.A00();
            C0U5.A04(str, 0);
            A00.A05.A00.submit(new C1RW(A00, str));
        }
    }

    public synchronized void disconnect() {
        if (init()) {
            final C1QD A00 = C1QD.A00();
            C0U5.A01(A00.A05.A00.submit(new Runnable() { // from class: X.1VN
                public static final String __redex_internal_original_name = "BLEManager$disconnect$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C1QD.A04(C1QD.this, true);
                }
            }));
        }
    }

    public synchronized void scanAndConnect() {
        if (init()) {
            final C1QD A00 = C1QD.A00();
            final EnumC08030je enumC08030je = EnumC08030je.DIRECT;
            final long j = SCAN_MILLIS;
            final C1TD c1td = C1TD.FOREGROUND;
            A00.A05.A00.submit(new Runnable() { // from class: X.1QE
                public static final String __redex_internal_original_name = "BLEManager$scanAndConnect$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final C1QD c1qd = A00;
                    C1QD.A03(c1qd);
                    C1QD.A02(c1qd);
                    C1Vg c1Vg = new C1Vg() { // from class: X.1R2
                        @Override // X.C1Vg
                        public final void A5R(BluetoothDevice bluetoothDevice) {
                            C0U5.A04(bluetoothDevice, 0);
                            C1QD c1qd2 = C1QD.this;
                            c1qd2.A05.A00.submit(new C1R0(bluetoothDevice, c1qd2));
                        }

                        @Override // X.C1Vg
                        public final void A6K() {
                            C1QD.A03(C1QD.this);
                        }
                    };
                    if (enumC08030je.ordinal() != 0) {
                        throw new C12780y3();
                    }
                    C1QF c1qf = c1qd.A06;
                    final C16751Qb c16751Qb = new C16751Qb(c1Vg, c1td, c1qf, c1qd.A05.A00, j);
                    c1qd.A02 = c16751Qb;
                    c1qd.A03 = C1SD.SCANNING;
                    synchronized (c16751Qb) {
                        try {
                            C1QF c1qf2 = c16751Qb.A06;
                            c1qf2.A02("android.permission.BLUETOOTH");
                            c1qf2.A02("android.permission.BLUETOOTH_ADMIN");
                            c1qf2.A02("android.permission.ACCESS_FINE_LOCATION");
                            BluetoothLeScanner bluetoothLeScanner = c1qf2.A00().getBluetoothLeScanner();
                            if (bluetoothLeScanner == null) {
                                throw AnonymousClass001.A0I("Unable to retrieve BluetoothLeScanner");
                            }
                            c16751Qb.A00 = bluetoothLeScanner;
                            List<ScanFilter> asList = Arrays.asList(new ScanFilter.Builder().setServiceUuid(new ParcelUuid(C1QF.A03)).build());
                            C0U5.A01(asList);
                            ScanSettings build = new ScanSettings.Builder().setScanMode(c16751Qb.A05.getScanMode()).build();
                            c16751Qb.A01 = new ScanCallback() { // from class: X.1Qs
                                @Override // android.bluetooth.le.ScanCallback
                                public final void onBatchScanResults(List list) {
                                    if (list != null) {
                                        Iterator it = list.iterator();
                                        while (it.hasNext()) {
                                            onScanResult(0, (ScanResult) it.next());
                                        }
                                    }
                                }

                                @Override // android.bluetooth.le.ScanCallback
                                public final void onScanFailed(int i) {
                                    C16751Qb.this.A00();
                                }

                                @Override // android.bluetooth.le.ScanCallback
                                public final void onScanResult(int i, ScanResult scanResult) {
                                    if (scanResult != null) {
                                        BluetoothDevice device = scanResult.getDevice();
                                        if (device != null) {
                                            device.getName();
                                        }
                                        if (scanResult.getDevice() != null) {
                                            C16751Qb c16751Qb2 = C16751Qb.this;
                                            BluetoothDevice device2 = scanResult.getDevice();
                                            C0U5.A01(device2);
                                            synchronized (c16751Qb2) {
                                                Set set = c16751Qb2.A08;
                                                if (!set.contains(device2.getAddress())) {
                                                    String address = device2.getAddress();
                                                    C0U5.A01(address);
                                                    set.add(address);
                                                    c16751Qb2.A04.A5R(device2);
                                                }
                                            }
                                        }
                                    }
                                }
                            };
                            C0Hb c0Hb = c16751Qb.A07;
                            Runnable runnable = new Runnable() { // from class: X.1VM
                                public static final String __redex_internal_original_name = "BLEDirectScanner$start$2";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C16751Qb.this.A00();
                                }
                            };
                            long j2 = c16751Qb.A03;
                            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
                            C00F c00f = new C00F(Executors.callable(runnable, null));
                            c16751Qb.A02 = new C001201s(c00f, ((AnonymousClass042) c0Hb).A01.schedule(c00f, j2, timeUnit));
                            BluetoothLeScanner bluetoothLeScanner2 = c16751Qb.A00;
                            if (bluetoothLeScanner2 != null) {
                                bluetoothLeScanner2.startScan(asList, build, c16751Qb.A01);
                            }
                        } catch (Exception unused) {
                            c1qd.A03 = C1SD.IDLE;
                        }
                    }
                }
            });
        }
    }

    public synchronized void setHeartCallback(HeartCallback heartCallback) {
        this.mHeartCallback = heartCallback;
    }

    public static FitnessBluetoothInfo getFitnessBluetoothInfo() {
        FitnessBluetoothInfo fitnessBluetoothInfo = new FitnessBluetoothInfo();
        FitnessBluetoothManager fitnessBluetoothManager = sInstance;
        if (fitnessBluetoothManager != null) {
            if (C1QD.A05()) {
                fitnessBluetoothInfo.bluetoothManagerState = C1QD.A00().A03.name();
                C1WQ A06 = C1QD.A00().A06();
                if (A06 != null) {
                    fitnessBluetoothInfo.connectedDeviceAddress = A06.A00;
                    fitnessBluetoothInfo.connectedDeviceName = A06.A01;
                } else {
                    fitnessBluetoothInfo.connectedDeviceAddress = null;
                    fitnessBluetoothInfo.connectedDeviceName = null;
                }
                Integer num = fitnessBluetoothManager.mHeartBpm;
                fitnessBluetoothInfo.heartBpm = num != null ? Double.valueOf(num.doubleValue()) : null;
                fitnessBluetoothInfo.previouslyConnectedDevices = C1QD.A00().A07();
                return fitnessBluetoothInfo;
            }
            fitnessBluetoothInfo.bluetoothManagerState = "NOT_INITIALIZED";
            fitnessBluetoothInfo.connectedDeviceAddress = null;
            fitnessBluetoothInfo.connectedDeviceName = null;
        }
        return fitnessBluetoothInfo;
    }

    public static synchronized void init(Context context) {
        synchronized (FitnessBluetoothManager.class) {
            if (sInstance == null) {
                FitnessBluetoothManager fitnessBluetoothManager = new FitnessBluetoothManager(context);
                sInstance = fitnessBluetoothManager;
                fitnessBluetoothManager.start();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyHeartBpm(Integer num) {
        HeartCallback heartCallback = this.mHeartCallback;
        if (heartCallback != null) {
            heartCallback.onHeartBpm(num);
        }
    }

    private void start() {
        this.mPreferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(String[] strArr) {
                FitnessBluetoothManager.this.init();
                FitnessBluetoothManager fitnessBluetoothManager = FitnessBluetoothManager.this;
                FitnessBluetoothLoggingUtils.handleBluetoothEnabledLogging(fitnessBluetoothManager.mContext, fitnessBluetoothManager.isEnabled());
            }
        }, new String[]{FitnessPreference.BLUETOOTH_ENABLED});
        init();
    }

    public boolean isEnabled() {
        Pair pair = this.mPreferencesManager.getBoolean(FitnessPreference.BLUETOOTH_ENABLED);
        return AnonymousClass000.A1V(pair.first) && AnonymousClass000.A1V(pair.second);
    }

    public boolean isOverlayEnabled() {
        Pair pair = this.mPreferencesManager.getBoolean(FitnessPreference.OVERLAY_ENABLED);
        return AnonymousClass000.A1V(pair.first) && AnonymousClass000.A1V(pair.second);
    }

    public FitnessBluetoothManager(Context context) {
        this.mContext = context;
    }

    public static FitnessBluetoothManager getInstance() {
        return sInstance;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void launchFitnessTracker() {
        if (isEnabled() && isOverlayEnabled()) {
            return;
        }
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", Uri.parse("systemux://fitness-tracker"));
        intent.putExtra("uri", Uri.parse("/?source=systemUX-bluetooth"));
        this.mContext.sendBroadcast(intent);
    }

    public C1WQ getConnectedDevice() {
        return C1QD.A00().A06();
    }

    public JSONObject getDeviceNameAsJSONObject() {
        String str = (C1QD.A00().A06() == null || C1QD.A00().A06().A01 == null) ? "NA" : C1QD.A00().A06().A01;
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            A0T.put("device_name", str);
            return A0T;
        } catch (JSONException e) {
            C0H2.A03(TAG, "Failed to log HR device name", e);
            return A0T;
        }
    }

    public Integer getHeartBpm() {
        return this.mHeartBpm;
    }

    public List getPreviouslyConnectedDevices() {
        return C1QD.A00().A07();
    }

    public C1SD getState() {
        return C1QD.A00().A03;
    }

    public boolean isInitialized() {
        return C1QD.A05();
    }

    public synchronized boolean init() {
        C0Hb anonymousClass042;
        if (!C1QD.A05()) {
            Context context = this.mContext;
            ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(1);
            if (newScheduledThreadPool instanceof C0Hb) {
                anonymousClass042 = (C0Hb) newScheduledThreadPool;
            } else {
                anonymousClass042 = new AnonymousClass042(newScheduledThreadPool);
            }
            C16881Rq c16881Rq = new C16881Rq(context, anonymousClass042, new AnonymousClass2(), new AnonymousClass3());
            synchronized (C1QD.class) {
                synchronized (C1QD.A08) {
                    if (C1QD.A07 == null) {
                        C1QD c1qd = new C1QD(c16881Rq);
                        C1QD.A07 = c1qd;
                        c1qd.A05.A00.submit(new C1Ud(c1qd));
                        C1QD c1qd2 = C1QD.A07;
                        if (c1qd2 != null) {
                            c1qd2.A05.A00.submit(new C1QI(c1qd2));
                        }
                    } else {
                        throw AnonymousClass001.A0I("OculusHealthSDK is already initialized");
                    }
                }
            }
            final C1QD A00 = C1QD.A00();
            Duration.ofMinutes(15L).toMillis();
            Duration.ofSeconds(15L).toMillis();
            A00.A05.A00.submit(new Runnable() { // from class: X.1QM
                public static final String __redex_internal_original_name = "BLEManager$backgroundScanAndConnect$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final C1QD c1qd3 = C1QD.this;
                    if (c1qd3.A00 == null) {
                        C1R5 c1r5 = new C1R5(c1qd3.A05, c1qd3, new C1Vg() { // from class: X.1R1
                            @Override // X.C1Vg
                            public final void A5R(BluetoothDevice bluetoothDevice) {
                                C0U5.A04(bluetoothDevice, 0);
                                C1QD c1qd4 = C1QD.this;
                                c1qd4.A05.A00.submit(new C1R0(bluetoothDevice, c1qd4));
                            }

                            @Override // X.C1Vg
                            public final void A6K() {
                                C1QD.A03(C1QD.this);
                            }
                        }, c1qd3.A06);
                        c1qd3.A00 = c1r5;
                        synchronized (c1r5) {
                            try {
                                c1r5.A03.A02("android.permission.BLUETOOTH");
                                c1r5.A00.A01.registerReceiver(c1r5.A04, new IntentFilter("android.bluetooth.device.action.BOND_STATE_CHANGED"));
                            } catch (Exception e) {
                                C0H2.A04("BLEBackgroundScanner", "start", e);
                            }
                        }
                    }
                }
            });
        }
        return C1QD.A05();
    }
}
