package X;

import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0c7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09910c7 extends AbstractC10570dK {
    public static final Pattern A01 = Pattern.compile("\\s*((?:(\\d+):)?(\\d+):(\\d+),(\\d+))\\s*-->\\s*((?:(\\d+):)?(\\d+):(\\d+),(\\d+))?\\s*");
    public final StringBuilder A00 = AnonymousClass000.A0l();

    public static long A00(Matcher matcher, int i) {
        return ((AnonymousClass002.A0W(matcher, i + 1) * 3600000) + (AnonymousClass002.A0W(matcher, i + 2) * 60000) + (AnonymousClass002.A0W(matcher, i + 3) * 1000) + AnonymousClass002.A0W(matcher, i + 4)) * 1000;
    }
}
