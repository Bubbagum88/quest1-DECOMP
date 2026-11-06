package com.facebook.react.devsupport.inspector;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class FrameTimingSequence {
    public final long beginTimestamp;
    public final long endTimestamp;
    public final int id;
    public final byte[] screenshot;
    public final int threadId;
    public final long vsyncIntervalNanos;

    public FrameTimingSequence(int i, int i2, long j, long j2, byte[] bArr, long j3) {
        this.id = i;
        this.threadId = i2;
        this.beginTimestamp = j;
        this.endTimestamp = j2;
        this.screenshot = bArr;
        this.vsyncIntervalNanos = j3;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof FrameTimingSequence) {
                FrameTimingSequence frameTimingSequence = (FrameTimingSequence) obj;
                if (this.id != frameTimingSequence.id || this.threadId != frameTimingSequence.threadId || this.beginTimestamp != frameTimingSequence.beginTimestamp || this.endTimestamp != frameTimingSequence.endTimestamp || !C12060fs.areEqual(this.screenshot, frameTimingSequence.screenshot) || this.vsyncIntervalNanos != frameTimingSequence.vsyncIntervalNanos) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04(((this.id * 31) + this.threadId) * 31, this.beginTimestamp), this.endTimestamp);
        byte[] bArr = this.screenshot;
        int iHashCode = bArr == null ? 0 : Arrays.hashCode(bArr);
        long j = this.vsyncIntervalNanos;
        return ((iA04 + iHashCode) * 31) + ((int) (j ^ (j >>> 32)));
    }

    public String toString() {
        int i = this.id;
        int i2 = this.threadId;
        long j = this.beginTimestamp;
        long j2 = this.endTimestamp;
        String string = Arrays.toString(this.screenshot);
        long j3 = this.vsyncIntervalNanos;
        StringBuilder sbA0p = AnonymousClass001.A0p("FrameTimingSequence(id=", i);
        sbA0p.append(", threadId=");
        sbA0p.append(i2);
        sbA0p.append(", beginTimestamp=");
        sbA0p.append(j);
        sbA0p.append(", endTimestamp=");
        sbA0p.append(j2);
        sbA0p.append(", screenshot=");
        sbA0p.append(string);
        return AnonymousClass003.A0f(", vsyncIntervalNanos=", sbA0p, j3);
    }
}
