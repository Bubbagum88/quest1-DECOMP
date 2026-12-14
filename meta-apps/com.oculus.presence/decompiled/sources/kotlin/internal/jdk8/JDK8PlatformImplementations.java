package kotlin.internal.jdk8;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.regex.MatchResult;
import java.util.regex.Matcher;
import kotlin.internal.jdk7.JDK7PlatformImplementations;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.FallbackThreadLocalRandom;
import kotlin.random.Random;
import kotlin.random.jdk8.PlatformThreadLocalRandom;
import kotlin.ranges.IntRange;
import kotlin.text.MatchGroup;

/* loaded from: classes2.dex */
public class JDK8PlatformImplementations extends JDK7PlatformImplementations {

    public final class ReflectSdkVersion {
        public static final ReflectSdkVersion INSTANCE = new ReflectSdkVersion();
        public static final Integer sdkVersion;

        static {
            Integer num = null;
            try {
                Object obj = Class.forName("android.os.Build$VERSION").getField("SDK_INT").get(null);
                if (obj instanceof Integer) {
                    Integer num2 = (Integer) obj;
                    if (num2 != null && num2.intValue() > 0) {
                        num = num2;
                    }
                }
            } catch (Throwable unused) {
            }
            sdkVersion = num;
        }
    }

    private final boolean sdkIsNullOrAtLeast(int i) {
        Integer num = ReflectSdkVersion.sdkVersion;
        return num == null || num.intValue() >= i;
    }

    @Override // kotlin.internal.PlatformImplementations
    public Random defaultPlatformRandom() {
        return sdkIsNullOrAtLeast(34) ? new PlatformThreadLocalRandom() : new FallbackThreadLocalRandom();
    }

    @Override // kotlin.internal.PlatformImplementations
    public MatchGroup getMatchResultNamedGroup(MatchResult matchResult, String str) {
        Matcher matcher;
        AnonymousClass000.A1L(matchResult, str);
        if (!(matchResult instanceof Matcher) || (matcher = (Matcher) matchResult) == null) {
            throw AnonymousClass003.A0W("Retrieving groups by name is not supported on this platform.");
        }
        IntRange intRange = new IntRange(matcher.start(str), matcher.end(str) - 1);
        if (intRange.first < 0) {
            return null;
        }
        String group = matcher.group(str);
        Intrinsics.A01(group);
        return new MatchGroup(group, intRange);
    }
}
