package kotlin.text;

import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.sequences.Sequence;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class DelimitedRangesSequence implements Sequence<IntRange> {

    @NotNull
    public final Function2<CharSequence, Integer, Pair<Integer, Integer>> getNextMatch;

    @NotNull
    public final CharSequence input;
    public final int limit;
    public final int startIndex;

    /* JADX WARN: Multi-variable type inference failed */
    public DelimitedRangesSequence(@NotNull CharSequence charSequence, int i, int i2, @NotNull Function2<? super CharSequence, ? super Integer, Pair<Integer, Integer>> function2) {
        Intrinsics.$WrCheckParameter_V1_4(function2, 4);
        this.input = charSequence;
        this.startIndex = i;
        this.limit = i2;
        this.getNextMatch = function2;
    }

    @Override // kotlin.sequences.Sequence
    @NotNull
    public Iterator<IntRange> iterator() {
        return new Iterator<IntRange>() { // from class: kotlin.text.DelimitedRangesSequence$iterator$1
            public int counter;
            public int currentStartIndex;

            @Nullable
            public IntRange nextItem;
            public int nextSearchIndex;
            public int nextState = -1;

            @Override // java.util.Iterator
            public void remove() {
                throw new UnsupportedOperationException("Operation is not supported for read-only collection");
            }

            {
                int coerceIn = RangesKt___RangesKt.coerceIn(DelimitedRangesSequence.this.startIndex, 0, DelimitedRangesSequence.this.input.length());
                this.currentStartIndex = coerceIn;
                this.nextSearchIndex = coerceIn;
            }

            /* JADX WARN: Code restructure failed: missing block: B:9:0x0018, code lost:
            
                if (r0 < r1) goto L10;
             */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            private final void calcNext() {
                /*
                    r8 = this;
                    int r2 = r8.nextSearchIndex
                    r6 = 0
                    if (r2 >= 0) goto Lb
                    r8.nextState = r6
                    r0 = 0
                    r8.nextItem = r0
                    return
                Lb:
                    kotlin.text.DelimitedRangesSequence r7 = kotlin.text.DelimitedRangesSequence.this
                    int r1 = r7.limit
                    r5 = -1
                    r3 = 1
                    if (r1 <= 0) goto L1a
                    int r0 = r8.counter
                    int r0 = r0 + r3
                    r8.counter = r0
                    if (r0 >= r1) goto L66
                L1a:
                    java.lang.CharSequence r4 = r7.input
                    int r0 = r4.length()
                    if (r2 > r0) goto L66
                    kotlin.jvm.functions.Function2<java.lang.CharSequence, java.lang.Integer, kotlin.Pair<java.lang.Integer, java.lang.Integer>> r1 = r7.getNextMatch
                    int r0 = r8.nextSearchIndex
                    java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
                    java.lang.Object r1 = r1.invoke(r4, r0)
                    kotlin.Pair r1 = (kotlin.Pair) r1
                    if (r1 != 0) goto L44
                    int r2 = r8.currentStartIndex
                    int r1 = kotlin.text.StringsKt__StringsKt.getLastIndex(r4)
                    kotlin.ranges.IntRange r0 = new kotlin.ranges.IntRange
                    r0.<init>(r2, r1)
                    r8.nextItem = r0
                    r8.nextSearchIndex = r5
                L41:
                    r8.nextState = r3
                    return
                L44:
                    A r0 = r1.first
                    java.lang.Number r0 = (java.lang.Number) r0
                    int r2 = r0.intValue()
                    B r0 = r1.second
                    java.lang.Number r0 = (java.lang.Number) r0
                    int r1 = r0.intValue()
                    int r0 = r8.currentStartIndex
                    kotlin.ranges.IntRange r0 = kotlin.ranges.RangesKt___RangesKt.until(r0, r2)
                    r8.nextItem = r0
                    int r2 = r2 + r1
                    r8.currentStartIndex = r2
                    if (r1 != 0) goto L62
                    r6 = 1
                L62:
                    int r2 = r2 + r6
                    r8.nextSearchIndex = r2
                    goto L41
                L66:
                    int r2 = r8.currentStartIndex
                    java.lang.CharSequence r0 = r7.input
                    int r1 = kotlin.text.StringsKt__StringsKt.getLastIndex(r0)
                    kotlin.ranges.IntRange r0 = new kotlin.ranges.IntRange
                    r0.<init>(r2, r1)
                    r8.nextItem = r0
                    r8.nextSearchIndex = r5
                    goto L41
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
            @NotNull
            public IntRange next() {
                if (this.nextState == -1) {
                    calcNext();
                }
                if (this.nextState != 0) {
                    IntRange intRange = this.nextItem;
                    Intrinsics.checkNotNull(intRange, "null cannot be cast to non-null type kotlin.ranges.IntRange");
                    this.nextItem = null;
                    this.nextState = -1;
                    return intRange;
                }
                throw new NoSuchElementException();
            }
        };
    }
}
