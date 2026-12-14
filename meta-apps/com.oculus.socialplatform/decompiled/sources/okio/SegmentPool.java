package okio;

import com.facebook.breakpad.BreakpadManager;
import javax.annotation.Nullable;
import kotlin.AnonymousClass002;

/* loaded from: classes.dex */
public final class SegmentPool {
    public static final long MAX_SIZE = 65536;
    public static long byteCount;

    @Nullable
    public static Segment next;

    public static void recycle(Segment segment) {
        if (segment.next != null || segment.prev != null) {
            throw AnonymousClass002.A02();
        }
        if (segment.shared) {
            return;
        }
        synchronized (SegmentPool.class) {
            long j = byteCount + BreakpadManager.MD_FB_PROC_SMAPS;
            if (j <= MAX_SIZE) {
                byteCount = j;
                segment.next = next;
                segment.limit = 0;
                segment.pos = 0;
                next = segment;
            }
        }
    }

    public static Segment take() {
        synchronized (SegmentPool.class) {
            Segment segment = next;
            if (segment == null) {
                return new Segment();
            }
            next = segment.next;
            segment.next = null;
            byteCount -= BreakpadManager.MD_FB_PROC_SMAPS;
            return segment;
        }
    }
}
