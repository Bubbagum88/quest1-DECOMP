package X;

import java.util.HashMap;
import java.util.Map;

/* renamed from: X.05X, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05X extends AbstractC005402i {
    public final long creationTime;
    public final long eventId;
    public final boolean isLocallyCached;
    public final String loapStreamId;
    public final int loapStreamType;
    public final Map<String, Object> metadata;
    public final String parentSource;
    public final String severity;
    public final String source;
    public final long traceId;
    public final String videoId;

    /* JADX WARN: Incorrect types in method signature: (LX/0CZ;LX/05Y;Ljava/lang/String;Ljava/lang/String;IJLjava/lang/String;IJZLjava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C05X(C05Y c05y, C0CZ c0cz, String str, String str2, String str3, Map map, int i, int i2, long j, long j2, boolean z) {
        Map map2;
        super(c0cz);
        this.videoId = c05y.A05;
        this.traceId = c05y.A07[i].A01;
        this.source = str;
        this.parentSource = str2;
        this.severity = c05y.A03;
        this.eventId = j;
        this.loapStreamId = str3;
        this.loapStreamType = i2;
        this.creationTime = j2;
        if (map == null) {
            map2 = c05y.A06;
        } else {
            HashMap mapA0w = AnonymousClass000.A0w();
            Map<String, Object> map3 = c05y.A06;
            if (map3 != null) {
                mapA0w.putAll(map3);
            }
            mapA0w.putAll(map);
            map2 = mapA0w;
        }
        this.metadata = map2;
        this.isLocallyCached = z;
    }
}
