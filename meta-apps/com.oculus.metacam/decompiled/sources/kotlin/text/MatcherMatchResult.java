package kotlin.text;

import java.util.regex.Matcher;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class MatcherMatchResult {

    @NotNull
    public final MatcherMatchResult$groups$1 groups;

    @NotNull
    public final CharSequence input;

    @NotNull
    public final Matcher matcher;

    public MatcherMatchResult(@NotNull Matcher matcher, @NotNull CharSequence charSequence) {
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 2);
        this.matcher = matcher;
        this.input = charSequence;
        this.groups = new MatcherMatchResult$groups$1(this);
    }

    @NotNull
    public IntRange getRange() {
        Matcher matcher = this.matcher;
        return RangesKt___RangesKt.until(matcher.start(), matcher.end());
    }

    @NotNull
    public String getValue() {
        String group = this.matcher.group();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(group);
        return group;
    }
}
