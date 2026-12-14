package X;

/* renamed from: X.0BK, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0BK {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    public static C0BK downFrom(C0BL c0bl) {
        switch (c0bl.ordinal()) {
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

    public static C0BK downTo(C0BL c0bl) {
        switch (c0bl) {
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

    public static C0BK upFrom(C0BL c0bl) {
        switch (c0bl.ordinal()) {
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

    public static C0BK upTo(C0BL c0bl) {
        switch (c0bl.ordinal()) {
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

    public C0BL getTargetState() {
        switch (this) {
            case ON_CREATE:
            case ON_STOP:
                return C0BL.CREATED;
            case ON_START:
            case ON_PAUSE:
                return C0BL.STARTED;
            case ON_RESUME:
                return C0BL.RESUMED;
            case ON_DESTROY:
                return C0BL.DESTROYED;
            default:
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append(this);
                throw AnonymousClass000.A09(AnonymousClass000.A0G(" has no target state", A0L));
        }
    }
}
