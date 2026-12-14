package androidx.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public abstract class Lifecycle {
    public AtomicReference mInternalScopeRef = new AtomicReference();

    public abstract void addObserver(LifecycleObserver lifecycleObserver);

    public abstract State getCurrentState();

    public abstract void removeObserver(LifecycleObserver lifecycleObserver);

    /* renamed from: androidx.lifecycle.Lifecycle$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$androidx$lifecycle$Lifecycle$Event;
        public static final /* synthetic */ int[] $SwitchMap$androidx$lifecycle$Lifecycle$State;

        static {
            int[] iArr = new int[Event.values().length];
            $SwitchMap$androidx$lifecycle$Lifecycle$Event = iArr;
            try {
                AnonymousClass002.A1D(Event.ON_CREATE, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass002.A1D(Event.ON_STOP, iArr, 2);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass002.A1D(Event.ON_START, iArr, 3);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass002.A1D(Event.ON_PAUSE, iArr, 4);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                AnonymousClass002.A1D(Event.ON_RESUME, iArr, 5);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                AnonymousClass003.A0j(Event.ON_DESTROY, iArr);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                AnonymousClass003.A0k(Event.ON_ANY, iArr);
            } catch (NoSuchFieldError unused7) {
            }
            int[] iArr2 = new int[State.values().length];
            $SwitchMap$androidx$lifecycle$Lifecycle$State = iArr2;
            try {
                AnonymousClass002.A1D(State.CREATED, iArr2, 1);
            } catch (NoSuchFieldError unused8) {
            }
            try {
                AnonymousClass002.A1D(State.STARTED, iArr2, 2);
            } catch (NoSuchFieldError unused9) {
            }
            try {
                AnonymousClass002.A1D(State.RESUMED, iArr2, 3);
            } catch (NoSuchFieldError unused10) {
            }
            try {
                AnonymousClass002.A1D(State.DESTROYED, iArr2, 4);
            } catch (NoSuchFieldError unused11) {
            }
            try {
                AnonymousClass002.A1D(State.INITIALIZED, iArr2, 5);
            } catch (NoSuchFieldError unused12) {
            }
        }
    }

    public enum Event {
        ON_CREATE,
        ON_START,
        ON_RESUME,
        ON_PAUSE,
        ON_STOP,
        ON_DESTROY,
        ON_ANY;

        public static Event downFrom(State state) {
            switch (state.ordinal()) {
                case 2:
                    return ON_DESTROY;
                case 3:
                    return ON_STOP;
                case 4:
                    return ON_PAUSE;
                default:
                    return null;
            }
        }

        public static Event downTo(State state) {
            switch (state) {
                case DESTROYED:
                    return ON_DESTROY;
                case INITIALIZED:
                default:
                    return null;
                case CREATED:
                    return ON_STOP;
                case STARTED:
                    return ON_PAUSE;
            }
        }

        public static Event upFrom(State state) {
            switch (state.ordinal()) {
                case 1:
                    return ON_CREATE;
                case 2:
                    return ON_START;
                case 3:
                    return ON_RESUME;
                default:
                    return null;
            }
        }

        public static Event upTo(State state) {
            switch (state.ordinal()) {
                case 2:
                    return ON_CREATE;
                case 3:
                    return ON_START;
                case 4:
                    return ON_RESUME;
                default:
                    return null;
            }
        }

        public State getTargetState() {
            switch (this) {
                case ON_CREATE:
                case ON_STOP:
                    return State.CREATED;
                case ON_START:
                case ON_PAUSE:
                    return State.STARTED;
                case ON_RESUME:
                    return State.RESUMED;
                case ON_DESTROY:
                    return State.DESTROYED;
                default:
                    StringBuilder A0z = AnonymousClass001.A0z();
                    A0z.append(this);
                    throw AnonymousClass000.A0X(AnonymousClass000.A0k(" has no target state", A0z));
            }
        }
    }

    public enum State {
        DESTROYED,
        INITIALIZED,
        CREATED,
        STARTED,
        RESUMED;

        public boolean isAtLeast(State state) {
            return AnonymousClass001.A1T(compareTo(state));
        }
    }
}
