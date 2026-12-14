package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.Dw, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC0071Dw {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    @Nullable
    public static EnumC0071Dw downFrom(@NonNull EnumC0072Dx enumC0072Dx) {
        switch (enumC0072Dx.ordinal()) {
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
    public static EnumC0071Dw downTo(@NonNull EnumC0072Dx enumC0072Dx) {
        switch (enumC0072Dx) {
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
    public static EnumC0071Dw upFrom(@NonNull EnumC0072Dx enumC0072Dx) {
        switch (enumC0072Dx.ordinal()) {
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
    public static EnumC0071Dw upTo(@NonNull EnumC0072Dx enumC0072Dx) {
        switch (enumC0072Dx.ordinal()) {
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
    public EnumC0072Dx getTargetState() {
        switch (this) {
            case ON_CREATE:
            case ON_STOP:
                return EnumC0072Dx.CREATED;
            case ON_START:
            case ON_PAUSE:
                return EnumC0072Dx.STARTED;
            case ON_RESUME:
                return EnumC0072Dx.RESUMED;
            case ON_DESTROY:
                return EnumC0072Dx.DESTROYED;
            default:
                StringBuilder A0K = AnonymousClass00.A0K();
                A0K.append(this);
                throw AnonymousClass00.A08(AnonymousClass00.A0G(" has no target state", A0K));
        }
    }
}
