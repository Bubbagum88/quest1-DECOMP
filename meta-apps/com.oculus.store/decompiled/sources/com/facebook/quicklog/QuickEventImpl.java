package com.facebook.quicklog;

import X.AbstractC28221Yf;
import X.C06150Pn;
import X.C12060fs;
import X.C18760tj;
import X.C1YN;
import X.C1Z8;
import X.C1ZC;
import X.C1ZK;
import X.C28241Yh;
import X.C28311Yq;
import X.C28371Yw;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class QuickEventImpl implements Runnable, C1ZC {
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public long A06;
    public long A07;
    public long A08;
    public C28311Yq A0A;
    public C06150Pn A0B;
    public C1Z8 A0C;
    public C18760tj A0D;
    public C1ZK<?> A0E;
    public Integer A0F;
    public String A0G;
    public String A0H;
    public String A0I;
    public short A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public final C28371Yw A0R;
    public int mMarkerId;
    public long mTimestampMs;
    public int A00 = 0;
    public final ArrayList<String> A0S = new ArrayList<>();
    public final AbstractC28221Yf A0Q = new C28241Yh();
    public long A09 = -1;

    public QuickEventImpl(AwakeTimeSinceBootClock awakeTimeSinceBootClock) {
        this.A0R = new C28371Yw(awakeTimeSinceBootClock);
    }

    public final int A00(C1YN c1yn, String str, TimeUnit timeUnit, int i, long j, boolean z) {
        C28311Yq c28311Yq = this.A0A;
        if (c28311Yq == null) {
            c28311Yq = new C28311Yq();
            this.A0A = c28311Yq;
        }
        int i2 = c28311Yq.A01;
        int i3 = c28311Yq.A00;
        if (i2 == i3) {
            int i4 = i3 + (i3 >> 1);
            long[] jArr = c28311Yq.A03;
            if (jArr.length < i4) {
                long[] jArrCopyOf = Arrays.copyOf(jArr, i4);
                C12060fs.A0L(jArrCopyOf);
                c28311Yq.A03 = jArrCopyOf;
            }
            boolean[] zArr = c28311Yq.A07;
            if (zArr.length < i4) {
                boolean[] zArrCopyOf = Arrays.copyOf(zArr, i4);
                C12060fs.A0L(zArrCopyOf);
                c28311Yq.A07 = zArrCopyOf;
            }
            String[] strArr = c28311Yq.A06;
            if (strArr.length < i4) {
                Object[] objArrCopyOf = Arrays.copyOf(strArr, i4);
                C12060fs.A0L(objArrCopyOf);
                c28311Yq.A06 = (String[]) objArrCopyOf;
            }
            C1YN[] c1ynArr = c28311Yq.A04;
            if (c1ynArr.length < i4) {
                Object[] objArrCopyOf2 = Arrays.copyOf(c1ynArr, i4);
                C12060fs.A0L(objArrCopyOf2);
                c28311Yq.A04 = (C1YN[]) objArrCopyOf2;
            }
            int[] iArr = c28311Yq.A02;
            if (iArr.length < i4) {
                int[] iArrCopyOf = Arrays.copyOf(iArr, i4);
                C12060fs.A0L(iArrCopyOf);
                c28311Yq.A02 = iArrCopyOf;
            }
            C1ZK<?>[] c1zkArr = c28311Yq.A05;
            if (c1zkArr.length < i4) {
                Object[] objArrCopyOf3 = Arrays.copyOf(c1zkArr, i4);
                C12060fs.A0L(objArrCopyOf3);
                c28311Yq.A05 = (C1ZK[]) objArrCopyOf3;
            }
            c28311Yq.A00 = i4;
        }
        if (c1yn != null && !c1yn.A03) {
            throw new IllegalStateException("PointData should be locked before passing to the storage");
        }
        c28311Yq.A03[c28311Yq.A01] = timeUnit.toNanos(j);
        boolean[] zArr2 = c28311Yq.A07;
        int i5 = c28311Yq.A01;
        zArr2[i5] = z;
        c28311Yq.A06[i5] = str;
        c28311Yq.A04[i5] = c1yn;
        c28311Yq.A02[i5] = i;
        c28311Yq.A05[i5] = null;
        c28311Yq.A01 = i5 + 1;
        return i5;
    }

    @Override // X.C1ZC
    public final String AA0() {
        StringBuilder sb = new StringBuilder();
        ArrayList<String> arrayList = this.A0S;
        int size = arrayList.size();
        Iterator<String> it = arrayList.iterator();
        while (it.hasNext()) {
            sb.append(it.next());
            if (size > 1) {
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            }
            size--;
        }
        return sb.toString();
    }

    @Override // X.C1ZC
    public final int getMarkerId() {
        return this.mMarkerId;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C18760tj c18760tj = this.A0D;
        if (c18760tj != null) {
            c18760tj.A02(this);
        }
    }
}
