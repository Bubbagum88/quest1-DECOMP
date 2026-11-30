package okhttp3;

/* loaded from: classes.dex */
public abstract class EventListener {
    public static final EventListener NONE = new EventListener() { // from class: okhttp3.EventListener.1
    };

    public interface Factory {
        EventListener create(Call call);
    }

    static /* synthetic */ EventListener lambda$factory$0(EventListener eventListener, Call call) {
        return eventListener;
    }

    static Factory factory(final EventListener eventListener) {
        return new Factory() { // from class: okhttp3.-$$Lambda$EventListener$ahubxrUJKWnWohQgQKQidD9cuoA
            @Override // okhttp3.EventListener.Factory
            public final EventListener create(Call call) {
                return EventListener.lambda$factory$0(this.f$0, call);
            }
        };
    }
}
