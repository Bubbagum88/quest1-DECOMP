package X;

import android.net.Uri;
import java.io.IOException;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Lw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05230Lw extends IOException {
    public final long bytesLoaded;
    public final C0CP dataSpec;
    public final Map<String, List<String>> responseHeaders;
    public final Uri uriAfterRedirects;

    /* JADX WARN: Incorrect types in method signature: (LX/0CP;Landroid/net/Uri;Ljava/util/Map<Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;>;JLjava/lang/Throwable;)V */
    public C05230Lw(Uri uri, C0CP c0cp, Throwable th, Map map, long j) {
        super(th);
        this.dataSpec = c0cp;
        this.uriAfterRedirects = uri;
        this.responseHeaders = map;
        this.bytesLoaded = j;
    }
}
