package kotlin.text;

import X.AnonymousClass000;
import java.util.List;
import java.util.regex.Matcher;
import kotlin.collections.AbstractList;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.text.MatchResult;

/* loaded from: classes.dex */
public final class MatcherMatchResult implements MatchResult {
    public List groupValues_;
    public final MatchGroupCollection groups;
    public final CharSequence input;
    public final Matcher matcher;

    @Override // kotlin.text.MatchResult
    public MatchResult.Destructured getDestructured() {
        return new MatchResult.Destructured(this);
    }

    @Override // kotlin.text.MatchResult
    public List getGroupValues() {
        List list = this.groupValues_;
        if (list != null) {
            return list;
        }
        AbstractList<String> abstractList = new AbstractList<String>() { // from class: kotlin.text.MatcherMatchResult$groupValues$1
            @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.util.List
            public final /* bridge */ boolean contains(Object obj) {
                if (obj instanceof String) {
                    return super.contains(obj);
                }
                return false;
            }

            @Override // kotlin.collections.AbstractList, java.util.List
            public String get(int i) {
                String group = MatcherMatchResult.this.matcher.group(i);
                return group == null ? "" : group;
            }

            @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
            public int getSize() {
                return MatcherMatchResult.this.matcher.groupCount() + 1;
            }

            @Override // kotlin.collections.AbstractList, java.util.List
            public final /* bridge */ int indexOf(Object obj) {
                if (obj instanceof String) {
                    return super.indexOf(obj);
                }
                return -1;
            }

            @Override // kotlin.collections.AbstractList, java.util.List
            public final /* bridge */ int lastIndexOf(Object obj) {
                if (obj instanceof String) {
                    return super.lastIndexOf(obj);
                }
                return -1;
            }

            public /* bridge */ boolean contains(String str) {
                return super.contains((Object) str);
            }

            public /* bridge */ int indexOf(String str) {
                return super.indexOf((Object) str);
            }

            public /* bridge */ int lastIndexOf(String str) {
                return super.lastIndexOf((Object) str);
            }
        };
        this.groupValues_ = abstractList;
        return abstractList;
    }

    @Override // kotlin.text.MatchResult
    public IntRange getRange() {
        return RegexKt.range(this.matcher);
    }

    @Override // kotlin.text.MatchResult
    public String getValue() {
        String group = this.matcher.group();
        Intrinsics.A01(group);
        return group;
    }

    @Override // kotlin.text.MatchResult
    public MatchResult next() {
        int end = this.matcher.end() + (AnonymousClass000.A1V(this.matcher.end(), this.matcher.start()) ? 1 : 0);
        if (end > this.input.length()) {
            return null;
        }
        Matcher matcher = this.matcher.pattern().matcher(this.input);
        Intrinsics.A01(matcher);
        return RegexKt.findNext(matcher, end, this.input);
    }

    public MatcherMatchResult(Matcher matcher, CharSequence charSequence) {
        AnonymousClass000.A1N(matcher, charSequence);
        this.matcher = matcher;
        this.input = charSequence;
        this.groups = new MatcherMatchResult$groups$1(this);
    }

    private final java.util.regex.MatchResult getMatchResult() {
        return this.matcher;
    }

    @Override // kotlin.text.MatchResult
    public MatchGroupCollection getGroups() {
        return this.groups;
    }
}
