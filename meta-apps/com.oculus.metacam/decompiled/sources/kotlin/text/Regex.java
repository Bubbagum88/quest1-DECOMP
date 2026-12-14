package kotlin.text;

import java.io.Serializable;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class Regex implements Serializable {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public Set<? extends Object> _options;

    @NotNull
    public final Pattern nativePattern;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public static final class Serialized implements Serializable {

        @NotNull
        public static final Companion Companion = new Companion();
        public final int flags;

        @NotNull
        public final String pattern;

        @Metadata
        public static final class Companion {
        }

        public Serialized(@NotNull String str, int i) {
            this.pattern = str;
            this.flags = i;
        }

        private final Object readResolve() {
            Pattern compile = Pattern.compile(this.pattern, this.flags);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(compile);
            return new Regex(compile);
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public Regex(@org.jetbrains.annotations.NotNull java.lang.String r3) {
        /*
            r2 = this;
            java.util.regex.Pattern r1 = java.util.regex.Pattern.compile(r3)
            kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r1)
            r2.<init>(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.Regex.<init>(java.lang.String):void");
    }

    @PublishedApi
    public Regex(@NotNull Pattern pattern) {
        this.nativePattern = pattern;
    }

    public static final MatcherMatchResult findNext(Matcher matcher, int i, CharSequence charSequence) {
        if (matcher.find(i)) {
            return new MatcherMatchResult(matcher, charSequence);
        }
        return null;
    }

    @NotNull
    public final String replace(@NotNull CharSequence charSequence, @NotNull Function1<? super MatchResult, ? extends CharSequence> function1) {
        Intrinsics.$WrCheckParameter_V1_4(charSequence, 0);
        Intrinsics.$WrCheckParameter_V1_4(function1, 1);
        int i = 0;
        Matcher matcher = this.nativePattern.matcher(charSequence);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(matcher);
        MatcherMatchResult findNext = findNext(matcher, 0, charSequence);
        MatcherMatchResult matcherMatchResult = findNext;
        if (findNext == null) {
            return charSequence.toString();
        }
        int length = charSequence.length();
        StringBuilder sb = new StringBuilder(length);
        do {
            sb.append(charSequence, i, findNext.getRange().getStart().intValue());
            sb.append(function1.invoke(findNext));
            i = findNext.getRange().getEndInclusive().intValue() + 1;
            Matcher matcher2 = findNext.matcher;
            int end = matcher2.end() + (matcher2.end() == matcher2.start() ? 1 : 0);
            CharSequence charSequence2 = matcherMatchResult.input;
            if (end <= charSequence2.length()) {
                Matcher matcher3 = matcherMatchResult.matcher.pattern().matcher(charSequence2);
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(matcher3);
                findNext = findNext(matcher3, end, charSequence2);
            } else {
                findNext = null;
            }
            matcherMatchResult = findNext;
            if (i >= length) {
                break;
            }
        } while (findNext != null);
        if (i < length) {
            sb.append(charSequence, i, length);
        }
        String sb2 = sb.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(sb2);
        return sb2;
    }

    @NotNull
    public String toString() {
        String pattern = this.nativePattern.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(pattern);
        return pattern;
    }

    private final Object writeReplace() {
        String pattern = this.nativePattern.pattern();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(pattern);
        return new Serialized(pattern, this.nativePattern.flags());
    }
}
