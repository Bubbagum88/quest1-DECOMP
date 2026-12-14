package kotlin.text;

import java.util.Iterator;
import java.util.regex.Matcher;
import kotlin.Metadata;
import kotlin.collections.AbstractCollection;
import kotlin.collections.CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.sequences.SequencesKt___SequencesKt;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class MatcherMatchResult$groups$1 extends AbstractCollection<MatchGroup> implements MatchNamedGroupCollection {
    public final /* synthetic */ MatcherMatchResult this$0;

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public boolean isEmpty() {
        return false;
    }

    public MatcherMatchResult$groups$1(MatcherMatchResult matcherMatchResult) {
        this.this$0 = matcherMatchResult;
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (obj == null ? true : obj instanceof MatchGroup) {
            return super.contains((MatchGroup) obj);
        }
        return false;
    }

    @Override // kotlin.collections.AbstractCollection
    public int getSize() {
        return this.this$0.matcher.groupCount() + 1;
    }

    @Override // java.util.Collection, java.lang.Iterable
    @NotNull
    public Iterator<MatchGroup> iterator() {
        Intrinsics.$WrCheckParameter_V1_4(this, 0);
        IntRange intRange = new IntRange(0, r0.size() - 1);
        Intrinsics.$WrCheckParameter_V1_4(intRange, 0);
        return SequencesKt___SequencesKt.map(new CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1(intRange), new Function1<Integer, MatchGroup>() { // from class: kotlin.text.MatcherMatchResult$groups$1$iterator$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ MatchGroup invoke(Integer num) {
                int intValue = num.intValue();
                Matcher matcher = MatcherMatchResult$groups$1.this.this$0.matcher;
                IntRange until = RangesKt___RangesKt.until(matcher.start(intValue), matcher.end(intValue));
                if (until.getStart().intValue() >= 0) {
                    String group = matcher.group(intValue);
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(group);
                    return new MatchGroup(group, until);
                }
                return null;
            }
        }).iterator();
    }
}
