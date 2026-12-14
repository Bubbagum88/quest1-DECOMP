package oculus.internal;

/* loaded from: classes.dex */
public interface IDockstateNotifier {

    public interface Listener {
        void onDockstateChanged(NewDockstate newDockstate, NewDocktype newDocktype);
    }

    public enum NewDockstate {
        UNDOCKED,
        DOCKED
    }

    public enum NewDocktype {
        UNKNOWN,
        USB,
        POGO
    }

    boolean isListening();

    void registerListener(Listener listener);

    void startListening();

    void stopListening();
}
