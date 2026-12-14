package com.facebook.debug.tracer;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LongStack {
    int top = -1;
    private long[] vector = new long[20];

    public LongStack(int i) {
    }

    public final long pop() {
        long[] jArr = this.vector;
        int i = this.top;
        this.top = i - 1;
        return jArr[i];
    }

    public final void push(long j) {
        long[] jArr = this.vector;
        if (jArr.length == this.top + 1) {
            long[] jArr2 = new long[jArr.length * 2];
            System.arraycopy(jArr, 0, jArr2, 0, jArr.length);
            this.vector = jArr2;
        }
        long[] jArr3 = this.vector;
        int i = this.top + 1;
        this.top = i;
        jArr3[i] = j;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("<LongStack vector:[");
        for (int i = 0; i < this.vector.length; i++) {
            if (i != 0) {
                sb.append(" ");
            }
            if (i == this.top) {
                sb.append(">>");
            }
            sb.append(this.vector[i]);
            if (i == this.top) {
                sb.append("<<");
            }
        }
        sb.append("]>");
        return sb.toString();
    }
}
