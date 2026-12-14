package kotlin.text;

import X.AnonymousClass002;
import java.util.List;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;

/* loaded from: classes.dex */
public interface MatchResult {

    public final class DefaultImpls {
        public static Destructured getDestructured(MatchResult matchResult) {
            return new Destructured(matchResult);
        }
    }

    public final class Destructured {
        public final MatchResult match;

        public Destructured(MatchResult matchResult) {
            Intrinsics.A03(matchResult, 1);
            this.match = matchResult;
        }

        private final String component1() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 1);
        }

        private final String component10() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 10);
        }

        private final String component2() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 2);
        }

        private final String component3() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 3);
        }

        private final String component4() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 4);
        }

        private final String component5() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 5);
        }

        private final String component6() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 6);
        }

        private final String component7() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 7);
        }

        private final String component8() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 8);
        }

        private final String component9() {
            return AnonymousClass002.A0t(this.match.getGroupValues(), 9);
        }

        public final List toList() {
            return this.match.getGroupValues().subList(1, this.match.getGroupValues().size());
        }

        public final MatchResult getMatch() {
            return this.match;
        }
    }

    Destructured getDestructured();

    List getGroupValues();

    MatchGroupCollection getGroups();

    IntRange getRange();

    String getValue();

    MatchResult next();
}
