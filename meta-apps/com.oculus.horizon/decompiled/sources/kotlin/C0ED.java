package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0ED, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0ED {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    @Nullable
    public static C0ED downFrom(@NonNull C0EE c0ee) {
        switch (c0ee.ordinal()) {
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
    public static C0ED downTo(@NonNull C0EE c0ee) {
        switch (c0ee.ordinal()) {
            case 0:
                return ON_DESTROY;
            case 1:
            default:
                return null;
            case 2:
                return ON_STOP;
            case 3:
                return ON_PAUSE;
        }
    }

    @Nullable
    public static C0ED upFrom(@NonNull C0EE c0ee) {
        switch (c0ee.ordinal()) {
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
    public static C0ED upTo(@NonNull C0EE c0ee) {
        switch (c0ee.ordinal()) {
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
    public C0EE getTargetState() {
        switch (this) {
            case ON_CREATE:
            case ON_STOP:
                return C0EE.CREATED;
            case ON_START:
            case ON_PAUSE:
                return C0EE.STARTED;
            case ON_RESUME:
                return C0EE.RESUMED;
            case ON_DESTROY:
                return C0EE.DESTROYED;
            default:
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this);
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(" has no target state", sbA0b));
        }
    }
}
