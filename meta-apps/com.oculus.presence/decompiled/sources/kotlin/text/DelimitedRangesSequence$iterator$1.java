package kotlin.text;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;

/* loaded from: classes.dex */
public final class DelimitedRangesSequence$iterator$1 implements Iterator, KMappedMarker {
    public int counter;
    public int currentStartIndex;
    public IntRange nextItem;
    public int nextSearchIndex;
    public int nextState = -1;
    public final /* synthetic */ DelimitedRangesSequence this$0;

    public DelimitedRangesSequence$iterator$1(DelimitedRangesSequence delimitedRangesSequence) {
        this.this$0 = delimitedRangesSequence;
        int coerceIn = RangesKt___RangesKt.coerceIn(delimitedRangesSequence.startIndex, 0, delimitedRangesSequence.input.length());
        this.currentStartIndex = coerceIn;
        this.nextSearchIndex = coerceIn;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0019, code lost:
    
        if (r0 < r1) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void calcNext() {
        /*
            r7 = this;
            int r6 = r7.nextSearchIndex
            r5 = 0
            if (r6 >= 0) goto Lb
            r7.nextState = r5
            r0 = 0
            r7.nextItem = r0
            return
        Lb:
            kotlin.text.DelimitedRangesSequence r3 = r7.this$0
            int r1 = r3.limit
            r2 = -1
            r4 = 1
            if (r1 <= 0) goto L1b
            int r0 = r7.counter
            int r0 = r0 + 1
            r7.counter = r0
            if (r0 >= r1) goto L57
        L1b:
            java.lang.CharSequence r0 = r3.input
            int r0 = r0.length()
            if (r6 > r0) goto L57
            kotlin.text.DelimitedRangesSequence r0 = r7.this$0
            kotlin.jvm.functions.Function2 r3 = r0.getNextMatch
            java.lang.CharSequence r1 = r0.input
            int r0 = r7.nextSearchIndex
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            java.lang.Object r1 = r3.invoke(r1, r0)
            kotlin.Pair r1 = (kotlin.Pair) r1
            if (r1 == 0) goto L57
            java.lang.Object r0 = r1.first
            int r2 = X.AnonymousClass001.A07(r0)
            java.lang.Object r0 = r1.second
            int r1 = X.AnonymousClass001.A07(r0)
            int r0 = r7.currentStartIndex
            kotlin.ranges.IntRange r0 = kotlin.ranges.RangesKt___RangesKt.until(r0, r2)
            r7.nextItem = r0
            int r2 = r2 + r1
            r7.currentStartIndex = r2
            if (r1 != 0) goto L51
            r5 = 1
        L51:
            int r2 = r2 + r5
        L52:
            r7.nextSearchIndex = r2
            r7.nextState = r4
            return
        L57:
            int r3 = r7.currentStartIndex
            kotlin.text.DelimitedRangesSequence r0 = r7.this$0
            java.lang.CharSequence r0 = r0.input
            int r0 = X.AnonymousClass001.A03(r0)
            int r1 = r0 + (-1)
            kotlin.ranges.IntRange r0 = new kotlin.ranges.IntRange
            r0.<init>(r3, r1)
            r7.nextItem = r0
            goto L52
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.DelimitedRangesSequence$iterator$1.calcNext():void");
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        if (this.nextState == -1) {
            calcNext();
        }
        return this.nextState == 1;
    }

    @Override // java.util.Iterator
    public IntRange next() {
        if (this.nextState == -1) {
            calcNext();
        }
        if (this.nextState == 0) {
            throw AnonymousClass000.A18();
        }
        IntRange intRange = this.nextItem;
        Intrinsics.checkNotNull(intRange, "null cannot be cast to non-null type kotlin.ranges.IntRange");
        this.nextItem = null;
        this.nextState = -1;
        return intRange;
    }

    public final void setCounter(int i) {
        this.counter = i;
    }

    public final void setCurrentStartIndex(int i) {
        this.currentStartIndex = i;
    }

    public final void setNextItem(IntRange intRange) {
        this.nextItem = intRange;
    }

    public final void setNextSearchIndex(int i) {
        this.nextSearchIndex = i;
    }

    public final void setNextState(int i) {
        this.nextState = i;
    }

    public final int getCounter() {
        return this.counter;
    }

    public final int getCurrentStartIndex() {
        return this.currentStartIndex;
    }

    public final IntRange getNextItem() {
        return this.nextItem;
    }

    public final int getNextSearchIndex() {
        return this.nextSearchIndex;
    }

    public final int getNextState() {
        return this.nextState;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
