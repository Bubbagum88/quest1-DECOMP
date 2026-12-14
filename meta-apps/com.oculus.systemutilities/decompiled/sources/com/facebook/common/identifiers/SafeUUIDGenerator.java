package com.facebook.common.identifiers;

import android.os.StrictMode;
import com.facebook.infer.annotation.Nullsafe;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SafeUUIDGenerator {
    private static final AtomicReference<UuidProvider> sUuidProvider = new AtomicReference<>();

    public interface UuidProvider {
        @Nullable
        UUID get();
    }

    public static UUID randomUUID() {
        UuidProvider uuidProvider = sUuidProvider.get();
        UUID uuid = uuidProvider == null ? null : uuidProvider.get();
        if (uuid != null) {
            return uuid;
        }
        StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            return UUID.randomUUID();
        } finally {
            StrictMode.setThreadPolicy(allowThreadDiskReads);
        }
    }
}
