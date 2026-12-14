package com.oculus.modules;

import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.modules.ControllerPoller;
import com.oculus.modules.codegen.ControllerModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.Controllers;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class ControllerModuleImpl extends ControllerModule {
    private static final int PAIRING_TIMEOUT_MS = (int) TimeUnit.SECONDS.toMillis(60);
    private static final String PRIMARY_DEVICE_TYPE = "primary";
    private static final String SECONDARY_DEVICE_TYPE = "secondary";
    private static final String TAG = "ControllerModuleImpl";
    private static final int TRACKING_TIMEOUT_MS = 1500;
    private final ControllerPoller.Callback mCallback = new ControllerPoller.Callback() { // from class: com.oculus.modules.ControllerModuleImpl.1
        @Override // com.oculus.modules.ControllerPoller.Callback
        public void onTrackingStatusUpdated(ControllerPoller.Status status) {
            ControllerModule.TrackingStatusUpdate trackingStatusUpdate = new ControllerModule.TrackingStatusUpdate();
            trackingStatusUpdate.status = status.toString();
            ControllerModuleImpl.this.emitOnTrackingStatusChanged(trackingStatusUpdate);
        }
    };
    private ControllerPoller mControllerPoller;
    private Controllers mControllers;
    private Observer mObserver;

    class Observer implements Controllers.ControllerStatusObserver {
        private Observer() {
        }

        public void updateControllerStatus(int i, Controllers.ControllerInfo controllerInfo) {
            if (controllerInfo.status == null) {
                return;
            }
            Log.i(ControllerModuleImpl.TAG, StringFormatUtil.formatStrLocaleSafe("Updating controller device: %d with status: %s", Integer.valueOf(i), controllerInfo.status.toString()));
            ControllerModule.ControllerStatusUpdate controllerStatusUpdate = new ControllerModule.ControllerStatusUpdate();
            controllerStatusUpdate.type = i == 0 ? ControllerModuleImpl.PRIMARY_DEVICE_TYPE : ControllerModuleImpl.SECONDARY_DEVICE_TYPE;
            controllerStatusUpdate.status = controllerInfo.status.toString();
            ControllerModuleImpl.this.emitOnControllerStatusChanged(controllerStatusUpdate);
        }
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void startListeningForStatusChangesImpl(Resolver<Boolean> resolver) {
        if (this.mObserver != null) {
            resolver.resolve(Boolean.FALSE);
            Log.w(TAG, "Already listening for controller status changes.");
        } else {
            this.mObserver = new Observer();
            this.mControllers = new Controllers(this.mObserver);
            resolver.resolve(Boolean.TRUE);
        }
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void stopListeningForStatusChangesImpl(Resolver<Boolean> resolver) {
        if (this.mObserver == null) {
            Log.w(TAG, "Controller status changes are not being listened to.");
            resolver.resolve(Boolean.FALSE);
        } else {
            this.mObserver = null;
            this.mControllers = null;
            resolver.resolve(Boolean.TRUE);
        }
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void startListeningForTrackingStatusChangesImpl(Resolver<Boolean> resolver) {
        this.mControllerPoller = new ControllerPoller(this.mCallback, 1500L);
        this.mControllerPoller.start();
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void stopListeningForTrackingStatusChangesImpl(Resolver<Boolean> resolver) {
        this.mControllerPoller.stop();
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void getControllerStatusesImpl(Resolver<ControllerModule.ControllerStatuses> resolver) {
        Controllers controllers = this.mControllers;
        if (controllers == null) {
            controllers = new Controllers();
        }
        Controllers.ControllerStatus controllerStatus = Controllers.ControllerStatus.UNKNOWN_ERROR;
        Controllers.ControllerStatus controllerStatus2 = Controllers.ControllerStatus.UNKNOWN_ERROR;
        try {
            int[] deviceTypes = controllers.getDeviceTypes();
            if (deviceTypes == null) {
                Log.e(TAG, "getDeviceTypes returned null");
            } else {
                if (deviceTypes.length != 0 && 2 >= deviceTypes.length) {
                    Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("getDeviceTypes returned %d devices", Integer.valueOf(deviceTypes.length)));
                    try {
                        Controllers.ControllerStatus pairedDeviceStatus = controllers.getPairedDeviceStatus(0);
                        if (pairedDeviceStatus != null) {
                            controllerStatus = pairedDeviceStatus;
                        }
                        if (2 == deviceTypes.length) {
                            Controllers.ControllerStatus pairedDeviceStatus2 = controllers.getPairedDeviceStatus(1);
                            if (pairedDeviceStatus2 != null) {
                                controllerStatus2 = pairedDeviceStatus2;
                            }
                        }
                    } catch (InterruptedException e) {
                        Log.e(TAG, "getPairedDeviceStatus Error: " + e.getMessage(), e);
                    }
                }
                Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("getDeviceTypes returned an invalid number of devices: %d", Integer.valueOf(deviceTypes.length)));
            }
        } catch (InterruptedException e2) {
            Log.e(TAG, "getDeviceTypes Error: " + e2.getMessage(), e2);
        }
        ControllerModule.ControllerStatuses controllerStatuses = new ControllerModule.ControllerStatuses();
        controllerStatuses.primary = controllerStatus.toString();
        controllerStatuses.secondary = controllerStatus2.toString();
        resolver.resolve(controllerStatuses);
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void getTrackingStatusesImpl(Resolver<ControllerModule.TrackingStatuses> resolver) {
        Controllers.TrackingStatus trackingStatus;
        Controllers controllers = this.mControllers;
        if (controllers == null) {
            controllers = new Controllers();
        }
        Controllers.TrackingStatus trackingStatus2 = Controllers.TrackingStatus.ERROR;
        Controllers.TrackingStatus trackingStatus3 = Controllers.TrackingStatus.ERROR;
        try {
            int[] deviceTypes = controllers.getDeviceTypes();
            if (deviceTypes == null) {
                Log.e(TAG, "getDeviceTypes returned null");
            } else {
                if (deviceTypes.length != 0 && 2 >= deviceTypes.length) {
                    Controllers.TrackingStatus trackingStatus4 = controllers.getTrackingStatus(0);
                    if (trackingStatus4 != null) {
                        trackingStatus2 = trackingStatus4;
                    }
                    if (2 == deviceTypes.length && (trackingStatus = controllers.getTrackingStatus(1)) != null) {
                        trackingStatus3 = trackingStatus;
                    }
                }
                Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("getDeviceTypes returned an invalid number of devices: %d", Integer.valueOf(deviceTypes.length)));
            }
        } catch (InterruptedException e) {
            Log.e(TAG, "getDeviceTypes Error: " + e.getMessage(), e);
        }
        ControllerModule.TrackingStatuses trackingStatuses = new ControllerModule.TrackingStatuses();
        trackingStatuses.right = trackingStatus2.toString();
        trackingStatuses.left = trackingStatus3.toString();
        resolver.resolve(trackingStatuses);
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void getControllerBatteriesImpl(Resolver<ControllerModule.ControllerBatteries> resolver) {
        int i;
        int[] deviceTypes;
        Controllers controllers = this.mControllers;
        if (controllers == null) {
            controllers = new Controllers();
        }
        int i2 = -1;
        try {
            deviceTypes = controllers.getDeviceTypes();
        } catch (InterruptedException e) {
            e = e;
            i = -1;
        }
        if (deviceTypes == null) {
            Log.e(TAG, "getDeviceTypes returned null");
        } else {
            if (deviceTypes.length != 0 && 2 >= deviceTypes.length) {
                Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("getDeviceTypes returned %d devices", Integer.valueOf(deviceTypes.length)));
                try {
                    i = controllers.getBatteryLevel(0);
                } catch (InterruptedException e2) {
                    e = e2;
                    i = -1;
                }
                try {
                    if (2 == deviceTypes.length) {
                        i2 = controllers.getBatteryLevel(1);
                    }
                } catch (InterruptedException e3) {
                    e = e3;
                    try {
                        Log.e(TAG, "getBatteryLevel Error: " + e.getMessage(), e);
                    } catch (InterruptedException e4) {
                        e = e4;
                        Log.e(TAG, "getDeviceTypes Error: " + e.getMessage(), e);
                        ControllerModule.ControllerBatteries controllerBatteries = new ControllerModule.ControllerBatteries();
                        controllerBatteries.primary = i;
                        controllerBatteries.secondary = i2;
                        resolver.resolve(controllerBatteries);
                    }
                    ControllerModule.ControllerBatteries controllerBatteries2 = new ControllerModule.ControllerBatteries();
                    controllerBatteries2.primary = i;
                    controllerBatteries2.secondary = i2;
                    resolver.resolve(controllerBatteries2);
                }
                ControllerModule.ControllerBatteries controllerBatteries22 = new ControllerModule.ControllerBatteries();
                controllerBatteries22.primary = i;
                controllerBatteries22.secondary = i2;
                resolver.resolve(controllerBatteries22);
            }
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("getDeviceTypes returned an invalid number of devices: %d", Integer.valueOf(deviceTypes.length)));
        }
        i = -1;
        ControllerModule.ControllerBatteries controllerBatteries222 = new ControllerModule.ControllerBatteries();
        controllerBatteries222.primary = i;
        controllerBatteries222.secondary = i2;
        resolver.resolve(controllerBatteries222);
    }

    @Override // com.oculus.modules.codegen.ControllerModule
    public void pairImpl(final String str, final Resolver<Boolean> resolver) {
        new Controllers((Controllers.ControllerStatusObserver) null, new Controllers.ControllersReadyCallback() { // from class: com.oculus.modules.ControllerModuleImpl.2
            public void onControllersReady() {
                Log.d(ControllerModuleImpl.TAG, "Controllers are ready to be paired.");
                new Thread(new Runnable() { // from class: com.oculus.modules.ControllerModuleImpl.2.1
                    @Override // java.lang.Runnable
                    public void run() {
                        ControllerModuleImpl.this.pairController(str, resolver);
                    }
                }).start();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void pairController(String str, Resolver<Boolean> resolver) {
        Controllers.ControllerScanAndPairResult controllerScanAndPairResult = Controllers.ControllerScanAndPairResult.UNKNOWN_ERROR;
        try {
            Controllers controllers = new Controllers((Controllers.ControllerStatusObserver) null);
            int i = str.equals(PRIMARY_DEVICE_TYPE) ? 0 : 1;
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Scanning and pairing %s controller.", str));
            controllerScanAndPairResult = controllers.scanAndPairDevice(i, PAIRING_TIMEOUT_MS);
        } catch (InterruptedException e) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Error while pairing %s scontroller.", str), e);
        }
        boolean z = controllerScanAndPairResult == Controllers.ControllerScanAndPairResult.SUCCESS;
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("%s controller pairing result: %s", str, z ? "success" : "failure"));
        resolver.resolve(Boolean.valueOf(z));
    }
}
