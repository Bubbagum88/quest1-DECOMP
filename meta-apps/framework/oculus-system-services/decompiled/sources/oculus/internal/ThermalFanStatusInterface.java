package oculus.internal;

/* loaded from: classes.dex */
public interface ThermalFanStatusInterface {

    public interface ThermalFanStatusUpdateCallback {
        void fanStatusUpdate(boolean z);
    }

    void onDestroy();

    void registerCallback(ThermalFanStatusUpdateCallback thermalFanStatusUpdateCallback);
}
