package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0EU, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0EU {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    @Nullable
    public static C0EU downFrom(@NonNull C0EV c0ev) {
        switch (c0ev.ordinal()) {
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

    @Nullable
    public static C0EU downTo(@NonNull C0EV c0ev) {
        switch (c0ev) {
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

    @Nullable
    public static C0EU upFrom(@NonNull C0EV c0ev) {
        switch (c0ev.ordinal()) {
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

    @Nullable
    public static C0EU upTo(@NonNull C0EV c0ev) {
        switch (c0ev.ordinal()) {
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

    @NonNull
    public C0EV getTargetState() {
        switch (this) {
            case ON_CREATE:
            case ON_STOP:
                return C0EV.CREATED;
            case ON_START:
            case ON_PAUSE:
                return C0EV.STARTED;
            case ON_RESUME:
                return C0EV.RESUMED;
            case ON_DESTROY:
                return C0EV.DESTROYED;
            default:
                StringBuilder A0g = AnonymousClass001.A0g();
                A0g.append(this);
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" has no target state", A0g));
        }
    }
}
