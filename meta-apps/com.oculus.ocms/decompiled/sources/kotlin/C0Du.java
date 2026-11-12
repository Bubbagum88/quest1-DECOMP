package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0Du, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0Du {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    @Nullable
    public static C0Du downFrom(@NonNull EnumC00990Dv enumC00990Dv) {
        switch (enumC00990Dv.ordinal()) {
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
    public static C0Du downTo(@NonNull EnumC00990Dv enumC00990Dv) {
        switch (enumC00990Dv.ordinal()) {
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
    public static C0Du upFrom(@NonNull EnumC00990Dv enumC00990Dv) {
        switch (enumC00990Dv.ordinal()) {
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
    public static C0Du upTo(@NonNull EnumC00990Dv enumC00990Dv) {
        switch (enumC00990Dv.ordinal()) {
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
    public EnumC00990Dv getTargetState() {
        switch (this) {
            case ON_CREATE:
            case ON_STOP:
                return EnumC00990Dv.CREATED;
            case ON_START:
            case ON_PAUSE:
                return EnumC00990Dv.STARTED;
            case ON_RESUME:
                return EnumC00990Dv.RESUMED;
            case ON_DESTROY:
                return EnumC00990Dv.DESTROYED;
            default:
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append(this);
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" has no target state", sbA0U));
        }
    }
}
