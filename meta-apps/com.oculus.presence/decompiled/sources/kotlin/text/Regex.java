package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;
import java.util.EnumSet;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.GeneratorSequence;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1;

/* loaded from: classes.dex */
public final class Regex implements Serializable {
    public static final Companion Companion = new Companion();
    public Set _options;
    public final Pattern nativePattern;

    public final class Companion {
        private final int ensureUnicodeCase(int i) {
            return (i & 2) != 0 ? i | 64 : i;
        }

        public final String escape(String str) {
            Intrinsics.A03(str, 0);
            String quote = Pattern.quote(str);
            Intrinsics.A01(quote);
            return quote;
        }

        public final String escapeReplacement(String str) {
            Intrinsics.A03(str, 0);
            String quoteReplacement = Matcher.quoteReplacement(str);
            Intrinsics.A01(quoteReplacement);
            return quoteReplacement;
        }

        public final Regex fromLiteral(String str) {
            Intrinsics.A03(str, 0);
            return new Regex(str, RegexOption.LITERAL);
        }

        public static final /* synthetic */ int access$ensureUnicodeCase(Companion companion, int i) {
            return (i & 2) != 0 ? i | 64 : i;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public final class Serialized implements Serializable {
        public static final Companion Companion = new Companion();
        public static final long serialVersionUID = 0;
        public final int flags;
        public final String pattern;

        public Serialized(String str, int i) {
            Intrinsics.A03(str, 1);
            this.pattern = str;
            this.flags = i;
        }

        private final Object readResolve() {
            Pattern compile = Pattern.compile(this.pattern, this.flags);
            Intrinsics.A01(compile);
            return new Regex(compile);
        }

        public final int getFlags() {
            return this.flags;
        }

        public final String getPattern() {
            return this.pattern;
        }

        public final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            }

            public Companion() {
            }
        }
    }

    public final boolean containsMatchIn(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return this.nativePattern.matcher(charSequence).find();
    }

    public final MatchResult find(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        Matcher matcher = this.nativePattern.matcher(charSequence);
        Intrinsics.A01(matcher);
        return RegexKt.findNext(matcher, i, charSequence);
    }

    public final Sequence findAll(final CharSequence charSequence, final int i) {
        Intrinsics.A03(charSequence, 0);
        if (i < 0 || i > charSequence.length()) {
            int length = charSequence.length();
            StringBuilder A0n = AnonymousClass000.A0n("Start index out of bounds: ");
            A0n.append(i);
            throw new IndexOutOfBoundsException(AnonymousClass001.A0x(", input length: ", A0n, length));
        }
        Function0 function0 = new Function0() { // from class: kotlin.text.Regex$findAll$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public final MatchResult invoke() {
                return Regex.this.find(charSequence, i);
            }
        };
        Regex$findAll$2 regex$findAll$2 = Regex$findAll$2.INSTANCE;
        AnonymousClass000.A1L(function0, regex$findAll$2);
        return new GeneratorSequence(function0, regex$findAll$2);
    }

    public final MatchResult matchAt(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        Matcher region = this.nativePattern.matcher(charSequence).useAnchoringBounds(false).useTransparentBounds(true).region(i, charSequence.length());
        if (region.lookingAt()) {
            return new MatcherMatchResult(region, charSequence);
        }
        return null;
    }

    public final MatchResult matchEntire(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        Matcher matcher = this.nativePattern.matcher(charSequence);
        Intrinsics.A01(matcher);
        return RegexKt.matchEntire(matcher, charSequence);
    }

    public final boolean matches(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return AnonymousClass003.A0x(charSequence, this.nativePattern);
    }

    public final boolean matchesAt(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        return this.nativePattern.matcher(charSequence).useAnchoringBounds(false).useTransparentBounds(true).region(i, charSequence.length()).lookingAt();
    }

    public final List split(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        StringsKt__StringsKt.requireNonNegativeLimit(i);
        Matcher matcher = this.nativePattern.matcher(charSequence);
        if (i == 1 || !matcher.find()) {
            return AnonymousClass000.A16(charSequence.toString());
        }
        int i2 = 10;
        if (i > 0) {
            int i3 = i;
            if (i > 10) {
                i3 = 10;
            }
            i2 = i3;
        }
        ArrayList A0w = AnonymousClass000.A0w(i2);
        int i4 = 0;
        int i5 = i - 1;
        do {
            A0w.add(charSequence.subSequence(i4, matcher.start()).toString());
            i4 = matcher.end();
            if (i5 >= 0 && A0w.size() == i5) {
                break;
            }
        } while (matcher.find());
        A0w.add(AnonymousClass002.A0f(charSequence, i4).toString());
        return A0w;
    }

    public final Sequence splitToSequence(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        StringsKt__StringsKt.requireNonNegativeLimit(i);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new Regex$splitToSequence$1(this, charSequence, i, null));
    }

    private final Object writeReplace() {
        String pattern = this.nativePattern.pattern();
        Intrinsics.A01(pattern);
        return new Serialized(pattern, this.nativePattern.flags());
    }

    public final Set getOptions() {
        Set set = this._options;
        if (set != null) {
            return set;
        }
        final int flags = this.nativePattern.flags();
        EnumSet allOf = EnumSet.allOf(RegexOption.class);
        Intrinsics.A01(allOf);
        CollectionsKt__MutableCollectionsKt.filterInPlace$CollectionsKt__MutableCollectionsKt((Iterable) allOf, new Function1() { // from class: kotlin.text.Regex$special$$inlined$fromInt$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(Enum r3) {
                FlagEnum flagEnum = (FlagEnum) r3;
                return Boolean.valueOf(AnonymousClass000.A1V(flags & flagEnum.getMask(), flagEnum.getValue()));
            }
        }, false);
        Set unmodifiableSet = Collections.unmodifiableSet(allOf);
        Intrinsics.A01(unmodifiableSet);
        this._options = unmodifiableSet;
        return unmodifiableSet;
    }

    public final String getPattern() {
        String pattern = this.nativePattern.pattern();
        Intrinsics.A01(pattern);
        return pattern;
    }

    public String toString() {
        return AnonymousClass001.A0u(this.nativePattern);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public Regex(java.lang.String r3, java.util.Set r4) {
        /*
            r2 = this;
            X.AnonymousClass000.A1N(r3, r4)
            int r1 = kotlin.text.RegexKt.toInt(r4)
            r0 = r1 & 2
            if (r0 == 0) goto Ld
            r1 = r1 | 64
        Ld:
            java.util.regex.Pattern r0 = java.util.regex.Pattern.compile(r3, r1)
            kotlin.jvm.internal.Intrinsics.A01(r0)
            r2.<init>(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.Regex.<init>(java.lang.String, java.util.Set):void");
    }

    public final String replace(CharSequence charSequence, Function1 function1) {
        int i = 0;
        MatchResult find = find(charSequence, AnonymousClass000.A1Y(charSequence, function1) ? 1 : 0);
        if (find == null) {
            return charSequence.toString();
        }
        int length = charSequence.length();
        StringBuilder A0V = AnonymousClass003.A0V(length);
        do {
            A0V.append(charSequence, i, find.getRange().first);
            A0V.append((CharSequence) function1.invoke(find));
            i = find.getRange().last + 1;
            find = find.next();
            if (i >= length) {
                break;
            }
        } while (find != null);
        if (i < length) {
            A0V.append(charSequence, i, length);
        }
        return AnonymousClass001.A0u(A0V);
    }

    public final String replaceFirst(CharSequence charSequence, String str) {
        AnonymousClass000.A1L(charSequence, str);
        String replaceFirst = this.nativePattern.matcher(charSequence).replaceFirst(str);
        Intrinsics.A01(replaceFirst);
        return replaceFirst;
    }

    public final Pattern toPattern() {
        return this.nativePattern;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public Regex(java.lang.String r2) {
        /*
            r1 = this;
            r0 = 1
            kotlin.jvm.internal.Intrinsics.A03(r2, r0)
            java.util.regex.Pattern r0 = java.util.regex.Pattern.compile(r2)
            kotlin.jvm.internal.Intrinsics.A01(r0)
            r1.<init>(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.Regex.<init>(java.lang.String):void");
    }

    public final String replace(CharSequence charSequence, String str) {
        AnonymousClass000.A1L(charSequence, str);
        String replaceAll = this.nativePattern.matcher(charSequence).replaceAll(str);
        Intrinsics.A01(replaceAll);
        return replaceAll;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public Regex(java.lang.String r3, kotlin.text.RegexOption r4) {
        /*
            r2 = this;
            X.AnonymousClass000.A1N(r3, r4)
            int r1 = r4.getValue()
            r0 = r1 & 2
            if (r0 == 0) goto Ld
            r1 = r1 | 64
        Ld:
            java.util.regex.Pattern r0 = java.util.regex.Pattern.compile(r3, r1)
            kotlin.jvm.internal.Intrinsics.A01(r0)
            r2.<init>(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.Regex.<init>(java.lang.String, kotlin.text.RegexOption):void");
    }

    public Regex(Pattern pattern) {
        Intrinsics.A03(pattern, 1);
        this.nativePattern = pattern;
    }
}
