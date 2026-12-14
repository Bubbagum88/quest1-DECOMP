package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Oy, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0Oy {
    FROM_SERVER,
    FROM_CACHE_UP_TO_DATE,
    FROM_CACHE_STALE,
    NO_DATA,
    FROM_CACHE_INCOMPLETE,
    FROM_CACHE_HAD_SERVER_ERROR,
    FROM_DB_NEED_INITIAL_FETCH
}
