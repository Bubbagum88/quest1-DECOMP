package okhttp3.internal.cache;

import java.io.IOException;
import okio.Sink;

/* loaded from: classes.dex */
public interface CacheRequest {
    Sink body() throws IOException;
}
