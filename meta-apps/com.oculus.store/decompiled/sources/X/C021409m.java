package X;

import com.facebook.xzdecoder.XzInputStream;
import java.io.Serializable;

/* renamed from: X.09m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C021409m extends C01K implements Serializable {
    public static final long serialVersionUID = 1;
    public final int bufferForPlaybackMs;
    public final int individualAllocationSize;
    public final int maxBufferMs;
    public final int minBufferMs;
    public final int rebufferMs;

    public /* synthetic */ C021409m(AnonymousClass035 anonymousClass035, int i, int i2, int i3, int i4, int i5, int i6) {
        this.minBufferMs = 1000;
        this.maxBufferMs = 2000;
        this.bufferForPlaybackMs = 1000;
        this.rebufferMs = 1000;
        this.individualAllocationSize = XzInputStream.BUF_SIZE;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C021409m) {
                C021409m c021409m = (C021409m) obj;
                if (this.minBufferMs != c021409m.minBufferMs || this.maxBufferMs != c021409m.maxBufferMs || this.bufferForPlaybackMs != c021409m.bufferForPlaybackMs || this.rebufferMs != c021409m.rebufferMs || this.individualAllocationSize != c021409m.individualAllocationSize) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((((this.minBufferMs * 31) + this.maxBufferMs) * 31) + this.bufferForPlaybackMs) * 31) + this.rebufferMs) * 31) + this.individualAllocationSize;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C021409m() {
        int i = 0;
        this(null, i, i, i, i, i, 31);
    }
}
