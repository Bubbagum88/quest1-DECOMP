package oculus.internal;

/* loaded from: classes.dex */
public interface IPowerstateEventNotifier {

    public interface Listener {
        void onWakeupEvent(WakeupEvent wakeupEvent);
    }

    public enum WakeupEvent {
        SYSTEM_UP,
        SYSTEM_DOWN,
        PROX_ON,
        PROX_OFF,
        GENERIC_WAKE,
        BUTTONS,
        IMU_MOTION,
        HMD_CONNECT,
        PAIRING,
        PIN_RESET,
        ASSERT,
        HMD_DISCONNECT,
        STANDBY,
        PAIRED,
        UNPAIRED
    }

    boolean isListening();

    void registerListener(Listener listener);

    void startListening();

    void stopListening();
}
