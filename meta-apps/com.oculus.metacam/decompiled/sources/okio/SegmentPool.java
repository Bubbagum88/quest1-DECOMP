package okio;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class SegmentPool {
    public static long byteCount;

    @Nullable
    public static Segment next;

    public static void recycle(Segment segment) {
        if (segment.next == null && segment.prev == null) {
            if (segment.shared) {
                return;
            }
            synchronized (SegmentPool.class) {
                long j = byteCount + 8192;
                if (j > 65536) {
                    return;
                }
                byteCount = j;
                segment.next = next;
                segment.limit = 0;
                segment.pos = 0;
                next = segment;
                return;
            }
        }
        throw new IllegalArgumentException();
    }

    public static Segment take() {
        synchronized (SegmentPool.class) {
            Segment segment = next;
            if (segment != null) {
                next = segment.next;
                segment.next = null;
                byteCount -= 8192;
                return segment;
            }
            return new Segment();
        }
    }
}
