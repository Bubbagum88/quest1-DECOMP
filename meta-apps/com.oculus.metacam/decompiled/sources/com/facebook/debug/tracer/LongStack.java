package com.facebook.debug.tracer;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LongStack {
    public int top = -1;
    public long[] vector;

    public LongStack(int i) {
        this.vector = new long[i];
    }

    public long pop() {
        long[] jArr = this.vector;
        int i = this.top;
        this.top = i - 1;
        return jArr[i];
    }

    public void push(long j) {
        long[] jArr = this.vector;
        int length = jArr.length;
        if (length == this.top + 1) {
            long[] jArr2 = new long[length * 2];
            System.arraycopy(jArr, 0, jArr2, 0, length);
            this.vector = jArr2;
            jArr = jArr2;
        }
        int i = this.top + 1;
        this.top = i;
        jArr[i] = j;
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("<LongStack vector:[");
        int i = 0;
        while (true) {
            long[] jArr = this.vector;
            if (i < jArr.length) {
                if (i != 0) {
                    sb.append(" ");
                }
                int i2 = this.top;
                if (i == i2) {
                    sb.append(">>");
                }
                sb.append(jArr[i]);
                if (i == i2) {
                    sb.append("<<");
                }
                i++;
            } else {
                sb.append("]>");
                return sb.toString();
            }
        }
    }
}
