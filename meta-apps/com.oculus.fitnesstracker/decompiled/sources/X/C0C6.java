package X;

/* renamed from: X.0C6, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0C6 {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    public static C0C6 downFrom(C0C7 c0c7) {
        switch (c0c7.ordinal()) {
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

    public static C0C6 downTo(C0C7 c0c7) {
        switch (c0c7) {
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

    public static C0C6 upFrom(C0C7 c0c7) {
        switch (c0c7.ordinal()) {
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

    public static C0C6 upTo(C0C7 c0c7) {
        switch (c0c7.ordinal()) {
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

    public C0C7 getTargetState() {
        switch (this) {
            case ON_CREATE:
            case ON_STOP:
                return C0C7.CREATED;
            case ON_START:
            case ON_PAUSE:
                return C0C7.STARTED;
            case ON_RESUME:
                return C0C7.RESUMED;
            case ON_DESTROY:
                return C0C7.DESTROYED;
            default:
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this);
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(" has no target state", A0e));
        }
    }
}
