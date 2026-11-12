package X;

import java.io.Serializable;

/* renamed from: X.01C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01C implements Serializable {
    public static final long serialVersionUID = 6776230050133633619L;
    public boolean isBufferConstrainedByMem = false;
    public final int minBufferMs;
    public final int minRebufferMs;

    public C01C(int i, int i2) {
        this.minBufferMs = i;
        this.minRebufferMs = i2;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C01C) {
            C01C c01c = (C01C) obj;
            if (this.minBufferMs == c01c.minBufferMs && this.minRebufferMs == c01c.minRebufferMs) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return (this.minBufferMs * 31) + this.minRebufferMs;
    }
}
