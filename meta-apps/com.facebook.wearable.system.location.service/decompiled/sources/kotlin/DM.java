package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.quicklog.QPLConfigConstants;

/* loaded from: classes.dex */
public enum DM {
    ON_CREATE,
    ON_START,
    ON_RESUME,
    ON_PAUSE,
    ON_STOP,
    ON_DESTROY,
    ON_ANY;

    @Nullable
    public static DM downFrom(@NonNull DN dn) {
        switch (dn.ordinal()) {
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
    public static DM downTo(@NonNull DN dn) {
        switch (dn.ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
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
    public static DM upFrom(@NonNull DN dn) {
        switch (dn.ordinal()) {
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
    public static DM upTo(@NonNull DN dn) {
        switch (dn.ordinal()) {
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
    public DN getTargetState() {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
            case 4:
                return DN.CREATED;
            case 1:
            case 3:
                return DN.STARTED;
            case 2:
                return DN.RESUMED;
            case 5:
                return DN.DESTROYED;
            default:
                StringBuilder sb = new StringBuilder();
                sb.append(this);
                throw AnonymousClass00.A04(AnonymousClass00.A08(" has no target state", sb));
        }
    }
}
