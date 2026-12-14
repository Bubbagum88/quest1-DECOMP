package kotlin.text.jdk8;

import X.AnonymousClass000;
import X.AnonymousClass003;
import kotlin.text.MatchGroup;
import kotlin.text.MatchGroupCollection;
import kotlin.text.MatchNamedGroupCollection;

/* loaded from: classes2.dex */
public final class RegexExtensionsJDK8Kt {
    public static final MatchGroup get(MatchGroupCollection matchGroupCollection, String str) {
        MatchNamedGroupCollection matchNamedGroupCollection;
        AnonymousClass000.A1L(matchGroupCollection, str);
        if (!(matchGroupCollection instanceof MatchNamedGroupCollection) || (matchNamedGroupCollection = (MatchNamedGroupCollection) matchGroupCollection) == null) {
            throw AnonymousClass003.A0W("Retrieving groups by name is not supported on this platform.");
        }
        return matchNamedGroupCollection.get(str);
    }
}
