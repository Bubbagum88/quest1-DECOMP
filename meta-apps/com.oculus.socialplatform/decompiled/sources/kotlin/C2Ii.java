package kotlin;

import android.os.StrictMode;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Ii, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ii {
    public static final AtomicReference<SafeUUIDGenerator.UuidProvider> A00 = new AtomicReference<>();

    public static ImmutableMap A00(Map map) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.A01(map);
        builder.put("client_mutation_id", A02().toString());
        return builder.build();
    }

    public static String A01() {
        return A02().toString();
    }

    public static UUID A02() {
        StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            return UUID.randomUUID();
        } finally {
            StrictMode.setThreadPolicy(allowThreadDiskReads);
        }
    }
}
