package com.oculus.panelapp.quicksettings.util;

import android.util.Log;
import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.os.Controllers;
import com.oculus.panelapp.quicksettings.util.ControllerStateModule;
import com.oculus.panelapp.quicksettings.util.ControllerStateModule.Observer;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ControllerStateModule.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ControllerStateModule {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = ControllerStateModule.class.getSimpleName();

    @NotNull
    private final Lazy observer$delegate = LazyKt.lazy(new Function0<Observer>() { // from class: com.oculus.panelapp.quicksettings.util.ControllerStateModule$observer$2
        {
            super(0);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // kotlin.jvm.functions.Function0
        @NotNull
        public final ControllerStateModule.Observer invoke() {
            return this.this$0.new Observer();
        }
    });

    @NotNull
    private final Controllers controllers = new Controllers(getObserver());

    @NotNull
    private final Map<ControllerStateUpdateListener, WeakReference<ControllerStateUpdateListener>> updateListener = new HashMap();

    /* compiled from: ControllerStateModule.kt */
    @FunctionalInterface
    @Metadata
    public interface ControllerStateUpdateListener {
        void onUpdate(@NotNull Type type, @Nullable Controllers.ControllerStatus controllerStatus);
    }

    /* compiled from: ControllerStateModule.kt */
    @Metadata
    public enum Type {
        PRIMARY,
        SECONDARY
    }

    private final Observer getObserver() {
        return (Observer) this.observer$delegate.getValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* compiled from: ControllerStateModule.kt */
    @Metadata
    final class Observer implements Controllers.ControllerStatusObserver {
        public Observer() {
        }

        public void updateControllerStatus(int i, @NotNull Controllers.ControllerInfo controllerInfo) {
            Intrinsics.checkNotNullParameter(controllerInfo, "controllerInfo");
            ControllerStateModule.this.notifyUpdateListener(i == 0 ? Type.PRIMARY : Type.SECONDARY, controllerInfo.status);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void notifyUpdateListener(Type type, Controllers.ControllerStatus controllerStatus) {
        Iterator<WeakReference<ControllerStateUpdateListener>> it = this.updateListener.values().iterator();
        while (it.hasNext()) {
            ControllerStateUpdateListener controllerStateUpdateListener = it.next().get();
            if (controllerStateUpdateListener != null) {
                controllerStateUpdateListener.onUpdate(type, controllerStatus);
            }
        }
    }

    public final void addControllerStatusListener(@NotNull ControllerStateUpdateListener updateListenerToAdd) {
        Intrinsics.checkNotNullParameter(updateListenerToAdd, "updateListenerToAdd");
        this.updateListener.put(updateListenerToAdd, new WeakReference<>(updateListenerToAdd));
    }

    public final void removeControllerStatusListener(@NotNull ControllerStateUpdateListener updateListenerToRemove) {
        Intrinsics.checkNotNullParameter(updateListenerToRemove, "updateListenerToRemove");
        this.updateListener.remove(updateListenerToRemove);
    }

    @Nullable
    public final Pair<Controllers.ControllerStatus, Controllers.ControllerStatus> getControllerStatuses() {
        Controllers.ControllerStatus controllerStatus = Controllers.ControllerStatus.UNKNOWN_ERROR;
        Controllers.ControllerStatus controllerStatus2 = Controllers.ControllerStatus.UNKNOWN_ERROR;
        Controllers.ControllerStatus pairedDeviceStatus = null;
        try {
            int[] deviceTypes = this.controllers.getDeviceTypes();
            if (deviceTypes == null) {
                Log.e(TAG, "getDeviceTypes returned null");
                return null;
            }
            if ((deviceTypes.length == 0) || 2 < deviceTypes.length) {
                Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("getDeviceTypes returned an invalid number of devices: %d", Integer.valueOf(deviceTypes.length)));
            } else {
                try {
                    Controllers.ControllerStatus pairedDeviceStatus2 = this.controllers.getPairedDeviceStatus(0);
                    if (pairedDeviceStatus2 != null) {
                        controllerStatus = pairedDeviceStatus2;
                    }
                    if (2 == deviceTypes.length) {
                        pairedDeviceStatus = this.controllers.getPairedDeviceStatus(1);
                        if (pairedDeviceStatus != null) {
                            controllerStatus2 = pairedDeviceStatus;
                        }
                    }
                } catch (InterruptedException e) {
                    Log.e(TAG, "Error getting paired devices: " + e.getMessage(), e);
                }
            }
            return new Pair<>(controllerStatus, controllerStatus2);
        } catch (InterruptedException e2) {
            Log.e(TAG, "Error getting devices: " + e2.getMessage(), e2);
            return pairedDeviceStatus;
        }
    }

    public final int getControllerBatteryLevel(@NotNull Type type) {
        Intrinsics.checkNotNullParameter(type, "type");
        try {
            return this.controllers.getBatteryLevel(type == Type.PRIMARY ? 0 : 1);
        } catch (InterruptedException e) {
            Log.d(TAG, "Error getting controller battery", e);
            return 0;
        }
    }

    @NotNull
    public final Controllers.TrackingStatus getControllerTrackingStatus(@NotNull Type type) {
        Intrinsics.checkNotNullParameter(type, "type");
        Controllers.TrackingStatus trackingStatus = this.controllers.getTrackingStatus(type == Type.PRIMARY ? 0 : 1);
        Intrinsics.checkNotNullExpressionValue(trackingStatus, "controllers.getTrackingS…= Type.PRIMARY) 0 else 1)");
        return trackingStatus;
    }

    /* compiled from: ControllerStateModule.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final boolean isConnected(@NotNull Controllers.ControllerStatus status) {
            Intrinsics.checkNotNullParameter(status, "status");
            return status == Controllers.ControllerStatus.CONNECTED;
        }
    }
}
